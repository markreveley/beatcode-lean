/* ------------------------------------------------------------
name: "swing"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang rust -ct 1 -cn swing_f64 -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */


#[cfg_attr(feature = "default-boxed", derive(default_boxed::DefaultBoxed))]
#[repr(C)]
pub struct swing_f64 {
	iVec0: [i32;2],
	fEntry0: F64,
	fEntry1: F64,
	fSampleRate: i32,
	fConst0: F64,
	fRec0: [F64;2],
	fEntry2: F64,
	fVec1: [F64;2],
}

impl FaustDsp for swing_f64 {
	type T = F64;
		
	fn new() -> swing_f64 { 
		swing_f64 {
			iVec0: [0;2],
			fEntry0: 0.0,
			fEntry1: 0.0,
			fSampleRate: 0,
			fConst0: 0.0,
			fRec0: [0.0;2],
			fEntry2: 0.0,
			fVec1: [0.0;2],
		}
	}
	fn metadata(&self, m: &mut dyn Meta) { 
		m.declare("compile_options", r"-lang rust -ct 1 -cn swing_f64 -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m.declare("filename", r"swing.dsp");
		m.declare("name", r"swing");
	}

	fn get_sample_rate(&self) -> i32 {
		return self.fSampleRate;
	}
	fn get_num_inputs(&self) -> i32 {
		return 0;
	}
	fn get_num_outputs(&self) -> i32 {
		return 4;
	}
	
	fn class_init(sample_rate: i32) {
	}
	fn instance_reset_params(&mut self) {
		self.fEntry0 = 0.25;
		self.fEntry1 = 1.2e+02;
		self.fEntry2 = 0.5;
	}
	fn instance_clear(&mut self) {
		for l0 in 0..2 {
			self.iVec0[l0 as usize] = 0;
		}
		for l1 in 0..2 {
			self.fRec0[l1 as usize] = 0.0;
		}
		for l2 in 0..2 {
			self.fVec1[l2 as usize] = 0.0;
		}
	}
	fn instance_constants(&mut self, sample_rate: i32) {
		self.fSampleRate = sample_rate;
		self.fConst0 = 0.008333333333333333 / F64::min(1.92e+05, F64::max(1.0, (self.fSampleRate) as F64));
	}
	fn instance_init(&mut self, sample_rate: i32) {
		self.instance_constants(sample_rate);
		self.instance_reset_params();
		self.instance_clear();
	}
	fn init(&mut self, sample_rate: i32) {
		swing_f64::class_init(sample_rate);
		self.instance_init(sample_rate);
	}
	
	fn build_user_interface(&self, ui_interface: &mut dyn UI<Self::T>) {
		Self::build_user_interface_static(ui_interface);
	}
	
	fn build_user_interface_static(ui_interface: &mut dyn UI<Self::T>) {
		ui_interface.open_vertical_box("swing");
		ui_interface.add_num_entry("bpm", ParamIndex(0), 1.2e+02, 2e+01, 4e+02, 0.001);
		ui_interface.add_num_entry("sub_beats", ParamIndex(1), 0.25, 0.03125, 4.0, 0.03125);
		ui_interface.add_num_entry("swing", ParamIndex(2), 0.5, 0.5, 0.8, 0.0001);
		ui_interface.close_box();
	}
	
	fn get_param(&self, param: ParamIndex) -> Option<Self::T> {
		match param.0 {
			1 => Some(self.fEntry0),
			0 => Some(self.fEntry1),
			2 => Some(self.fEntry2),
			_ => None,
		}
	}
	
	fn set_param(&mut self, param: ParamIndex, value: Self::T) {
		match param.0 {
			1 => { self.fEntry0 = value }
			0 => { self.fEntry1 = value }
			2 => { self.fEntry2 = value }
			_ => {}
		}
	}
	
	fn compute(&mut self, count: i32, inputs: &[&[Self::T]], outputs: &mut[&mut[Self::T]]) {
		let (outputs0, outputs1, outputs2, outputs3) = if let [outputs0, outputs1, outputs2, outputs3, ..] = outputs {
			let outputs0 = outputs0[..count as usize].iter_mut();
			let outputs1 = outputs1[..count as usize].iter_mut();
			let outputs2 = outputs2[..count as usize].iter_mut();
			let outputs3 = outputs3[..count as usize].iter_mut();
			(outputs0, outputs1, outputs2, outputs3)
		} else {
			panic!("wrong number of outputs");
		};
		let mut fSlow0: F64 = self.fConst0 * (self.fEntry1 / self.fEntry0);
		let mut fSlow1: F64 = self.fEntry2;
		let mut fSlow2: F64 = 1.0 / (1.0 - fSlow1);
		let mut fSlow3: F64 = 0.5 / fSlow1;
		let zipped_iterators = outputs0.zip(outputs1).zip(outputs2).zip(outputs3);
		for (((output0, output1), output2), output3) in zipped_iterators {
			self.iVec0[0] = 1;
			self.fRec0[0] = fSlow0 + (self.fRec0[1] - F64::floor(fSlow0 + self.fRec0[1]));
			*output0 = self.fRec0[1];
			let mut fTemp0: F64 = if (self.fRec0[1] < fSlow1) as i32 != 0 {fSlow3 * self.fRec0[1]} else {0.5 * (fSlow2 * (self.fRec0[1] - fSlow1) + 1.0)};
			*output1 = fTemp0;
			let mut fTemp1: F64 = 2.0 * fTemp0;
			let mut fTemp2: F64 = fTemp1 - F64::floor(fTemp1);
			self.fVec1[0] = fTemp2;
			*output2 = fTemp2;
			*output3 = ((fTemp2 < if self.iVec0[1] != 0 {self.fVec1[1]} else {1.0}) as i32) as u64 as F64;
			self.iVec0[1] = self.iVec0[0];
			self.fRec0[1] = self.fRec0[0];
			self.fVec1[1] = self.fVec1[0];
		}
	}

}

