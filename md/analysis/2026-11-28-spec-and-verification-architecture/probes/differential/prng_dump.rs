//! Reads the probe's line protocol on standard input and answers with `bc`'s own
//! PRNG. Copied into a scratch checkout of beatcode as `examples/prng_dump.rs`.
use bc::prng::{Part, flt, flt_key, fnv, mask_seed, noise};
use std::io::{self, BufRead, Write};

fn main() {
    let stdin = io::stdin();
    let mut out = io::BufWriter::new(io::stdout());
    for line in stdin.lock().lines() {
        let line = line.expect("utf-8 line");
        let f: Vec<&str> = line.split('\t').collect();
        match f[0] {
            "fnv" if f.len() == 2 => writeln!(out, "{}", fnv(f[1])).unwrap(),
            "flt" if f.len() >= 2 => {
                let seed = mask_seed(f[1].parse::<i128>().expect("seed"));
                let parts: Vec<Part> = f[2..]
                    .iter()
                    .map(|p| match p.strip_prefix("i:") {
                        Some(i) => Part::Int(i.parse().expect("int part")),
                        None => Part::Str(&p[2..]),
                    })
                    .collect();
                writeln!(out, "{}\t{}", flt_key(seed, &parts), flt(seed, &parts).to_bits()).unwrap();
            }
            "noise" if f.len() == 3 => {
                let v: Vec<String> = noise(f[1], f[2].parse().expect("n"))
                    .iter()
                    .map(|x| x.to_bits().to_string())
                    .collect();
                writeln!(out, "{}", v.join(" ")).unwrap();
            }
            _ => writeln!(out, "?").unwrap(),
        }
    }
}
