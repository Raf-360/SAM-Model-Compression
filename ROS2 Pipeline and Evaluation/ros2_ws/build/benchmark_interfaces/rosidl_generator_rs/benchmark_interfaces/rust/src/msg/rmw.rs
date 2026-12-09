#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__SegmentationPrompt() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__SegmentationPrompt__init(msg: *mut SegmentationPrompt) -> bool;
    fn benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SegmentationPrompt>, size: usize) -> bool;
    fn benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SegmentationPrompt>);
    fn benchmark_interfaces__msg__SegmentationPrompt__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SegmentationPrompt>, out_seq: *mut rosidl_runtime_rs::Sequence<SegmentationPrompt>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__SegmentationPrompt
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Object identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SegmentationPrompt {

    // This member is not documented.
    #[allow(missing_docs)]
    pub annotation_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub category_id: u32,

    /// Prompt type: box or point
    pub prompt_type: rosidl_runtime_rs::String,

    /// Bounding box in XYXY format
    pub box_xyxy: [f32; 4],

    /// Flattened point coordinates
    pub point_coords: rosidl_runtime_rs::Sequence<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub point_labels: rosidl_runtime_rs::Sequence<i32>,

}



impl Default for SegmentationPrompt {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__SegmentationPrompt__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__SegmentationPrompt__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SegmentationPrompt {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__SegmentationPrompt__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__SegmentationPrompt__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__SegmentationPrompt__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SegmentationPrompt {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SegmentationPrompt where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/SegmentationPrompt";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__SegmentationPrompt() }
  }
}


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__BenchmarkInput() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__BenchmarkInput__init(msg: *mut BenchmarkInput) -> bool;
    fn benchmark_interfaces__msg__BenchmarkInput__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BenchmarkInput>, size: usize) -> bool;
    fn benchmark_interfaces__msg__BenchmarkInput__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BenchmarkInput>);
    fn benchmark_interfaces__msg__BenchmarkInput__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BenchmarkInput>, out_seq: *mut rosidl_runtime_rs::Sequence<BenchmarkInput>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__BenchmarkInput
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Experiment identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BenchmarkInput {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: rosidl_runtime_rs::String,

    /// Frame identification
    pub sequence_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub image_id: u64,

    /// Publisher timestamp
    pub t0_ns: u64,

    /// Original RGB image
    pub image: sensor_msgs::msg::rmw::Image,

    /// All prompts associated with this image
    pub prompts: rosidl_runtime_rs::Sequence<super::super::msg::rmw::SegmentationPrompt>,

}



impl Default for BenchmarkInput {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__BenchmarkInput__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__BenchmarkInput__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BenchmarkInput {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__BenchmarkInput__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__BenchmarkInput__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__BenchmarkInput__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BenchmarkInput {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BenchmarkInput where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/BenchmarkInput";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__BenchmarkInput() }
  }
}


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__MaskPrediction() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__MaskPrediction__init(msg: *mut MaskPrediction) -> bool;
    fn benchmark_interfaces__msg__MaskPrediction__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MaskPrediction>, size: usize) -> bool;
    fn benchmark_interfaces__msg__MaskPrediction__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MaskPrediction>);
    fn benchmark_interfaces__msg__MaskPrediction__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MaskPrediction>, out_seq: *mut rosidl_runtime_rs::Sequence<MaskPrediction>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__MaskPrediction
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Object identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MaskPrediction {

    // This member is not documented.
    #[allow(missing_docs)]
    pub annotation_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub category_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub prompt_type: rosidl_runtime_rs::String,

    /// Prediction status
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: rosidl_runtime_rs::String,

    /// Prediction selection
    pub confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub selected_candidate: i32,

    /// Prompt processing latency
    pub decoder_ms: f64,

    /// Binary segmentation mask
    pub mask: sensor_msgs::msg::rmw::Image,

}



impl Default for MaskPrediction {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__MaskPrediction__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__MaskPrediction__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MaskPrediction {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__MaskPrediction__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__MaskPrediction__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__MaskPrediction__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MaskPrediction {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MaskPrediction where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/MaskPrediction";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__MaskPrediction() }
  }
}


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__SegmentationResult() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__SegmentationResult__init(msg: *mut SegmentationResult) -> bool;
    fn benchmark_interfaces__msg__SegmentationResult__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SegmentationResult>, size: usize) -> bool;
    fn benchmark_interfaces__msg__SegmentationResult__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SegmentationResult>);
    fn benchmark_interfaces__msg__SegmentationResult__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SegmentationResult>, out_seq: *mut rosidl_runtime_rs::Sequence<SegmentationResult>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__SegmentationResult
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Experiment identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SegmentationResult {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: rosidl_runtime_rs::String,

    /// Frame identification
    pub sequence_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub image_id: u64,

    /// Monotonic timestamps
    pub t0_ns: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub t1_ns: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub t2_ns: u64,

    /// Shared image encoder latency
    pub encoder_ms: f64,

    /// Encoder status
    pub encoder_success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: rosidl_runtime_rs::String,

    /// All predictions associated with the image
    pub predictions: rosidl_runtime_rs::Sequence<super::super::msg::rmw::MaskPrediction>,

}



impl Default for SegmentationResult {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__SegmentationResult__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__SegmentationResult__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SegmentationResult {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__SegmentationResult__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__SegmentationResult__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__SegmentationResult__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SegmentationResult {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SegmentationResult where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/SegmentationResult";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__SegmentationResult() }
  }
}


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__FrameDone() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__FrameDone__init(msg: *mut FrameDone) -> bool;
    fn benchmark_interfaces__msg__FrameDone__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FrameDone>, size: usize) -> bool;
    fn benchmark_interfaces__msg__FrameDone__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FrameDone>);
    fn benchmark_interfaces__msg__FrameDone__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FrameDone>, out_seq: *mut rosidl_runtime_rs::Sequence<FrameDone>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__FrameDone
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Experiment identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FrameDone {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: rosidl_runtime_rs::String,

    /// Frame identification
    pub sequence_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub image_id: u64,

    /// Terminal frame outcome
    pub status: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: rosidl_runtime_rs::String,

    /// Prediction counts
    pub expected_prompts: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub successful_prompts: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub failed_prompts: u32,

    /// Evaluation completion timestamp
    pub t4_ns: u64,

}



impl Default for FrameDone {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__FrameDone__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__FrameDone__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FrameDone {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__FrameDone__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__FrameDone__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__FrameDone__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FrameDone {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FrameDone where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/FrameDone";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__FrameDone() }
  }
}


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__FrameMetrics() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__FrameMetrics__init(msg: *mut FrameMetrics) -> bool;
    fn benchmark_interfaces__msg__FrameMetrics__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FrameMetrics>, size: usize) -> bool;
    fn benchmark_interfaces__msg__FrameMetrics__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FrameMetrics>);
    fn benchmark_interfaces__msg__FrameMetrics__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FrameMetrics>, out_seq: *mut rosidl_runtime_rs::Sequence<FrameMetrics>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__FrameMetrics
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Experiment identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FrameMetrics {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: rosidl_runtime_rs::String,

    /// Frame identification
    pub sequence_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub image_id: u64,

    /// Pipeline timestamps
    pub t0_ns: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub t1_ns: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub t2_ns: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub t3_ns: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub t4_ns: u64,

    /// Model latency
    pub encoder_ms: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub decoder_total_ms: f64,

    /// ROS 2 latency
    pub input_latency_ms: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub inference_latency_ms: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub output_latency_ms: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub end_to_end_latency_ms: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub evaluation_latency_ms: f64,

    /// Prediction counts
    pub expected_prompts: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub successful_prompts: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub failed_prompts: u32,

    /// Frame outcome
    pub status: rosidl_runtime_rs::String,

}



impl Default for FrameMetrics {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__FrameMetrics__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__FrameMetrics__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FrameMetrics {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__FrameMetrics__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__FrameMetrics__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__FrameMetrics__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FrameMetrics {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FrameMetrics where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/FrameMetrics";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__FrameMetrics() }
  }
}


#[link(name = "benchmark_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__BenchmarkStatus() -> *const std::ffi::c_void;
}

#[link(name = "benchmark_interfaces__rosidl_generator_c")]
extern "C" {
    fn benchmark_interfaces__msg__BenchmarkStatus__init(msg: *mut BenchmarkStatus) -> bool;
    fn benchmark_interfaces__msg__BenchmarkStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BenchmarkStatus>, size: usize) -> bool;
    fn benchmark_interfaces__msg__BenchmarkStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BenchmarkStatus>);
    fn benchmark_interfaces__msg__BenchmarkStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BenchmarkStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<BenchmarkStatus>) -> bool;
}

// Corresponds to benchmark_interfaces__msg__BenchmarkStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Experiment identification

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BenchmarkStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: rosidl_runtime_rs::String,

    /// Node or component reporting status
    pub component: rosidl_runtime_rs::String,

    /// Experiment state
    pub state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

    /// Experiment progress
    pub total_frames: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub completed_frames: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub failed_frames: u32,

}



impl Default for BenchmarkStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !benchmark_interfaces__msg__BenchmarkStatus__init(&mut msg as *mut _) {
        panic!("Call to benchmark_interfaces__msg__BenchmarkStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BenchmarkStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__BenchmarkStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__BenchmarkStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { benchmark_interfaces__msg__BenchmarkStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BenchmarkStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BenchmarkStatus where Self: Sized {
  const TYPE_NAME: &'static str = "benchmark_interfaces/msg/BenchmarkStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__benchmark_interfaces__msg__BenchmarkStatus() }
  }
}


