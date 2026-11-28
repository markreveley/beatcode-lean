
/*
Code generated with Faust version 2.70.3
Compilation options: -lang wasm -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0 
*/

function getJSONenvelope() {
	return '{"name": "envelope","filename": "envelope.dsp","version": "2.70.3","compile_options": "-lang wasm -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0","include_pathnames": ["/usr/share/faust","/usr/local/share/faust","/usr/share/faust","dsp","/home/claude/spikes/2026-11-27-faust-printer/dsp"],"size": 40,"inputs": 1,"outputs": 3,"meta": [ { "compile_options": "-lang wasm -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0" },{ "filename": "envelope.dsp" },{ "name": "envelope" }],"ui": [ {"type": "vgroup","label": "envelope","items": [ {"type": "nentry","label": "attack_s","shortname": "attack_s","address": "/envelope/attack_s","index": 8,"init": 0.01,"min": 0.0001,"max": 10,"step": 0.0001}]}]}';
}
