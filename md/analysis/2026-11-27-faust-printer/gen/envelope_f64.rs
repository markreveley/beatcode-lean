/* ------------------------------------------------------------
name: "envelope"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang rust -ct 1 -cn envelope_f64 -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */


#[cfg_attr(feature = "default-boxed", derive(default_boxed::DefaultBoxed))]
#[repr(C)]
pub struct envelope_f64 {
	iRec0: [i32;2],
	fEntry0: F64,
	fSampleRate: i32,
	fConst1: F64,
	fRec1: [F64;2],
	fConst2: F64,
	fRec2: [F64;2],
}

impl FaustDsp for envelope_f64 {
	type T = F64;
		
	fn new() -> envelope_f64 { 
		envelope_f64 {
			iRec0: [0;2],
			fEntry0: 0.0,
			fSampleRate: 0,
			fConst1: 0.0,
			fRec1: [0.0;2],
			fConst2: 0.0,
			fRec2: [0.0;2],
		}
	}
	fn metadata(&self, m: &mut dyn Meta) { 
		m.declare("compile_options", r"-lang rust -ct 1 -cn envelope_f64 -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m.declare("filename", r"envelope.dsp");
		m.declare("name", r"envelope");
	}

	fn get_sample_rate(&self) -> i32 {
		return self.fSampleRate;
	}
	fn get_num_inputs(&self) -> i32 {
		return 1;
	}
	fn get_num_outputs(&self) -> i32 {
		return 3;
	}
	
	fn class_init(sample_rate: i32) {
	}
	fn instance_reset_params(&mut self) {
		self.fEntry0 = 0.01;
	}
	fn instance_clear(&mut self) {
		for l0 in 0..2 {
			self.iRec0[l0 as usize] = 0;
		}
		for l1 in 0..2 {
			self.fRec1[l1 as usize] = 0.0;
		}
		for l2 in 0..2 {
			self.fRec2[l2 as usize] = 0.0;
		}
	}
	fn instance_constants(&mut self, sample_rate: i32) {
		self.fSampleRate = sample_rate;
		let mut fConst0: F64 = F64::min(1.92e+05, F64::max(1.0, (self.fSampleRate) as F64));
		self.fConst1 = 1.0 / fConst0;
		self.fConst2 = 5.0 / fConst0;
	}
	fn instance_init(&mut self, sample_rate: i32) {
		self.instance_constants(sample_rate);
		self.instance_reset_params();
		self.instance_clear();
	}
	fn init(&mut self, sample_rate: i32) {
		envelope_f64::class_init(sample_rate);
		self.instance_init(sample_rate);
	}
	
	fn build_user_interface(&self, ui_interface: &mut dyn UI<Self::T>) {
		Self::build_user_interface_static(ui_interface);
	}
	
	fn build_user_interface_static(ui_interface: &mut dyn UI<Self::T>) {
		ui_interface.open_vertical_box("envelope");
		ui_interface.add_num_entry("attack_s", ParamIndex(0), 0.01, 0.0001, 1e+01, 0.0001);
		ui_interface.close_box();
	}
	
	fn get_param(&self, param: ParamIndex) -> Option<Self::T> {
		match param.0 {
			0 => Some(self.fEntry0),
			_ => None,
		}
	}
	
	fn set_param(&mut self, param: ParamIndex, value: Self::T) {
		match param.0 {
			0 => { self.fEntry0 = value }
			_ => {}
		}
	}
	
	fn compute(&mut self, count: i32, inputs: &[&[Self::T]], outputs: &mut[&mut[Self::T]]) {
		let (inputs0) = if let [inputs0, ..] = inputs {
			let inputs0 = inputs0[..count as usize].iter();
			(inputs0)
		} else {
			panic!("wrong number of inputs");
		};
		let (outputs0, outputs1, outputs2) = if let [outputs0, outputs1, outputs2, ..] = outputs {
			let outputs0 = outputs0[..count as usize].iter_mut();
			let outputs1 = outputs1[..count as usize].iter_mut();
			let outputs2 = outputs2[..count as usize].iter_mut();
			(outputs0, outputs1, outputs2)
		} else {
			panic!("wrong number of outputs");
		};
		let mut fSlow0: F64 = self.fEntry0;
		let mut fSlow1: F64 = self.fConst1 / fSlow0;
		let mut fSlow2: F64 = 1.0 - F64::exp(-(self.fConst2 / fSlow0));
		let zipped_iterators = inputs0.zip(outputs0).zip(outputs1).zip(outputs2);
		for (((input0, output0), output1), output2) in zipped_iterators {
			let mut iTemp0: i32 = (*input0 > 0.0) as i32;
			self.iRec0[0] = std::cmp::max(iTemp0, self.iRec0[1]);
			let mut fTemp1: F64 = (self.iRec0[0]) as F64;
			self.fRec1[0] = if iTemp0 != 0 {0.0} else {F64::min(1.0, fSlow1 + self.fRec1[1])};
			*output0 = self.fRec1[0] * fTemp1;
			*output1 = 1.0067836549063043 * fTemp1 * (1.0 - F64::exp(-5.0 * self.fRec1[0]));
			self.fRec2[0] = if iTemp0 != 0 {0.0} else {self.fRec2[1] + fSlow2 * (1.0 - self.fRec2[1])};
			*output2 = self.fRec2[0] * fTemp1;
			self.iRec0[1] = self.iRec0[0];
			self.fRec1[1] = self.fRec1[0];
			self.fRec2[1] = self.fRec2[0];
		}
	}

}

