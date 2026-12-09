#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to benchmark_interfaces__msg__SegmentationPrompt
/// Object identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SegmentationPrompt {

    // This member is not documented.
    #[allow(missing_docs)]
    pub annotation_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub category_id: u32,

    /// Prompt type: box or point
    pub prompt_type: std::string::String,

    /// Bounding box in XYXY format
    pub box_xyxy: [f32; 4],

    /// Flattened point coordinates
    pub point_coords: Vec<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub point_labels: Vec<i32>,

}



impl Default for SegmentationPrompt {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SegmentationPrompt::default())
  }
}

impl rosidl_runtime_rs::Message for SegmentationPrompt {
  type RmwMsg = super::msg::rmw::SegmentationPrompt;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        annotation_id: msg.annotation_id,
        category_id: msg.category_id,
        prompt_type: msg.prompt_type.as_str().into(),
        box_xyxy: msg.box_xyxy,
        point_coords: msg.point_coords.as_slice().into(),
        point_labels: msg.point_labels.as_slice().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      annotation_id: msg.annotation_id,
      category_id: msg.category_id,
        prompt_type: msg.prompt_type.as_str().into(),
        box_xyxy: msg.box_xyxy,
        point_coords: msg.point_coords.as_slice().into(),
        point_labels: msg.point_labels.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      annotation_id: msg.annotation_id,
      category_id: msg.category_id,
      prompt_type: msg.prompt_type.to_string(),
      box_xyxy: msg.box_xyxy,
      point_coords: msg.point_coords.into(),
      point_labels: msg.point_labels.into(),
    }
  }
}


// Corresponds to benchmark_interfaces__msg__BenchmarkInput
/// Experiment identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BenchmarkInput {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: std::string::String,

    /// Frame identification
    pub sequence_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub image_id: u64,

    /// Publisher timestamp
    pub t0_ns: u64,

    /// Original RGB image
    pub image: sensor_msgs::msg::Image,

    /// All prompts associated with this image
    pub prompts: Vec<super::msg::SegmentationPrompt>,

}



impl Default for BenchmarkInput {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::BenchmarkInput::default())
  }
}

impl rosidl_runtime_rs::Message for BenchmarkInput {
  type RmwMsg = super::msg::rmw::BenchmarkInput;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
        sequence_id: msg.sequence_id,
        image_id: msg.image_id,
        t0_ns: msg.t0_ns,
        image: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(msg.image)).into_owned(),
        prompts: msg.prompts
          .into_iter()
          .map(|elem| super::msg::SegmentationPrompt::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      t0_ns: msg.t0_ns,
        image: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(&msg.image)).into_owned(),
        prompts: msg.prompts
          .iter()
          .map(|elem| super::msg::SegmentationPrompt::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      run_id: msg.run_id.to_string(),
      model_name: msg.model_name.to_string(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      t0_ns: msg.t0_ns,
      image: sensor_msgs::msg::Image::from_rmw_message(msg.image),
      prompts: msg.prompts
          .into_iter()
          .map(super::msg::SegmentationPrompt::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to benchmark_interfaces__msg__MaskPrediction
/// Object identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    pub prompt_type: std::string::String,

    /// Prediction status
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: std::string::String,

    /// Prediction selection
    pub confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub selected_candidate: i32,

    /// Prompt processing latency
    pub decoder_ms: f64,

    /// Binary segmentation mask
    pub mask: sensor_msgs::msg::Image,

}



impl Default for MaskPrediction {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MaskPrediction::default())
  }
}

impl rosidl_runtime_rs::Message for MaskPrediction {
  type RmwMsg = super::msg::rmw::MaskPrediction;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        annotation_id: msg.annotation_id,
        category_id: msg.category_id,
        prompt_type: msg.prompt_type.as_str().into(),
        success: msg.success,
        error_message: msg.error_message.as_str().into(),
        confidence: msg.confidence,
        selected_candidate: msg.selected_candidate,
        decoder_ms: msg.decoder_ms,
        mask: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Owned(msg.mask)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      annotation_id: msg.annotation_id,
      category_id: msg.category_id,
        prompt_type: msg.prompt_type.as_str().into(),
      success: msg.success,
        error_message: msg.error_message.as_str().into(),
      confidence: msg.confidence,
      selected_candidate: msg.selected_candidate,
      decoder_ms: msg.decoder_ms,
        mask: sensor_msgs::msg::Image::into_rmw_message(std::borrow::Cow::Borrowed(&msg.mask)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      annotation_id: msg.annotation_id,
      category_id: msg.category_id,
      prompt_type: msg.prompt_type.to_string(),
      success: msg.success,
      error_message: msg.error_message.to_string(),
      confidence: msg.confidence,
      selected_candidate: msg.selected_candidate,
      decoder_ms: msg.decoder_ms,
      mask: sensor_msgs::msg::Image::from_rmw_message(msg.mask),
    }
  }
}


// Corresponds to benchmark_interfaces__msg__SegmentationResult
/// Experiment identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SegmentationResult {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: std::string::String,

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
    pub error_message: std::string::String,

    /// All predictions associated with the image
    pub predictions: Vec<super::msg::MaskPrediction>,

}



impl Default for SegmentationResult {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SegmentationResult::default())
  }
}

impl rosidl_runtime_rs::Message for SegmentationResult {
  type RmwMsg = super::msg::rmw::SegmentationResult;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
        sequence_id: msg.sequence_id,
        image_id: msg.image_id,
        t0_ns: msg.t0_ns,
        t1_ns: msg.t1_ns,
        t2_ns: msg.t2_ns,
        encoder_ms: msg.encoder_ms,
        encoder_success: msg.encoder_success,
        error_message: msg.error_message.as_str().into(),
        predictions: msg.predictions
          .into_iter()
          .map(|elem| super::msg::MaskPrediction::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      t0_ns: msg.t0_ns,
      t1_ns: msg.t1_ns,
      t2_ns: msg.t2_ns,
      encoder_ms: msg.encoder_ms,
      encoder_success: msg.encoder_success,
        error_message: msg.error_message.as_str().into(),
        predictions: msg.predictions
          .iter()
          .map(|elem| super::msg::MaskPrediction::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      run_id: msg.run_id.to_string(),
      model_name: msg.model_name.to_string(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      t0_ns: msg.t0_ns,
      t1_ns: msg.t1_ns,
      t2_ns: msg.t2_ns,
      encoder_ms: msg.encoder_ms,
      encoder_success: msg.encoder_success,
      error_message: msg.error_message.to_string(),
      predictions: msg.predictions
          .into_iter()
          .map(super::msg::MaskPrediction::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to benchmark_interfaces__msg__FrameDone
/// Experiment identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FrameDone {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: std::string::String,

    /// Frame identification
    pub sequence_id: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub image_id: u64,

    /// Terminal frame outcome
    pub status: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_message: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::FrameDone::default())
  }
}

impl rosidl_runtime_rs::Message for FrameDone {
  type RmwMsg = super::msg::rmw::FrameDone;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
        sequence_id: msg.sequence_id,
        image_id: msg.image_id,
        status: msg.status.as_str().into(),
        error_message: msg.error_message.as_str().into(),
        expected_prompts: msg.expected_prompts,
        successful_prompts: msg.successful_prompts,
        failed_prompts: msg.failed_prompts,
        t4_ns: msg.t4_ns,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
        status: msg.status.as_str().into(),
        error_message: msg.error_message.as_str().into(),
      expected_prompts: msg.expected_prompts,
      successful_prompts: msg.successful_prompts,
      failed_prompts: msg.failed_prompts,
      t4_ns: msg.t4_ns,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      run_id: msg.run_id.to_string(),
      model_name: msg.model_name.to_string(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      status: msg.status.to_string(),
      error_message: msg.error_message.to_string(),
      expected_prompts: msg.expected_prompts,
      successful_prompts: msg.successful_prompts,
      failed_prompts: msg.failed_prompts,
      t4_ns: msg.t4_ns,
    }
  }
}


// Corresponds to benchmark_interfaces__msg__FrameMetrics
/// Experiment identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FrameMetrics {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: std::string::String,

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
    pub status: std::string::String,

}



impl Default for FrameMetrics {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::FrameMetrics::default())
  }
}

impl rosidl_runtime_rs::Message for FrameMetrics {
  type RmwMsg = super::msg::rmw::FrameMetrics;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
        sequence_id: msg.sequence_id,
        image_id: msg.image_id,
        t0_ns: msg.t0_ns,
        t1_ns: msg.t1_ns,
        t2_ns: msg.t2_ns,
        t3_ns: msg.t3_ns,
        t4_ns: msg.t4_ns,
        encoder_ms: msg.encoder_ms,
        decoder_total_ms: msg.decoder_total_ms,
        input_latency_ms: msg.input_latency_ms,
        inference_latency_ms: msg.inference_latency_ms,
        output_latency_ms: msg.output_latency_ms,
        end_to_end_latency_ms: msg.end_to_end_latency_ms,
        evaluation_latency_ms: msg.evaluation_latency_ms,
        expected_prompts: msg.expected_prompts,
        successful_prompts: msg.successful_prompts,
        failed_prompts: msg.failed_prompts,
        status: msg.status.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      t0_ns: msg.t0_ns,
      t1_ns: msg.t1_ns,
      t2_ns: msg.t2_ns,
      t3_ns: msg.t3_ns,
      t4_ns: msg.t4_ns,
      encoder_ms: msg.encoder_ms,
      decoder_total_ms: msg.decoder_total_ms,
      input_latency_ms: msg.input_latency_ms,
      inference_latency_ms: msg.inference_latency_ms,
      output_latency_ms: msg.output_latency_ms,
      end_to_end_latency_ms: msg.end_to_end_latency_ms,
      evaluation_latency_ms: msg.evaluation_latency_ms,
      expected_prompts: msg.expected_prompts,
      successful_prompts: msg.successful_prompts,
      failed_prompts: msg.failed_prompts,
        status: msg.status.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      run_id: msg.run_id.to_string(),
      model_name: msg.model_name.to_string(),
      sequence_id: msg.sequence_id,
      image_id: msg.image_id,
      t0_ns: msg.t0_ns,
      t1_ns: msg.t1_ns,
      t2_ns: msg.t2_ns,
      t3_ns: msg.t3_ns,
      t4_ns: msg.t4_ns,
      encoder_ms: msg.encoder_ms,
      decoder_total_ms: msg.decoder_total_ms,
      input_latency_ms: msg.input_latency_ms,
      inference_latency_ms: msg.inference_latency_ms,
      output_latency_ms: msg.output_latency_ms,
      end_to_end_latency_ms: msg.end_to_end_latency_ms,
      evaluation_latency_ms: msg.evaluation_latency_ms,
      expected_prompts: msg.expected_prompts,
      successful_prompts: msg.successful_prompts,
      failed_prompts: msg.failed_prompts,
      status: msg.status.to_string(),
    }
  }
}


// Corresponds to benchmark_interfaces__msg__BenchmarkStatus
/// Experiment identification

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BenchmarkStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub run_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub model_name: std::string::String,

    /// Node or component reporting status
    pub component: std::string::String,

    /// Experiment state
    pub state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::BenchmarkStatus::default())
  }
}

impl rosidl_runtime_rs::Message for BenchmarkStatus {
  type RmwMsg = super::msg::rmw::BenchmarkStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
        component: msg.component.as_str().into(),
        state: msg.state.as_str().into(),
        message: msg.message.as_str().into(),
        total_frames: msg.total_frames,
        completed_frames: msg.completed_frames,
        failed_frames: msg.failed_frames,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        run_id: msg.run_id.as_str().into(),
        model_name: msg.model_name.as_str().into(),
        component: msg.component.as_str().into(),
        state: msg.state.as_str().into(),
        message: msg.message.as_str().into(),
      total_frames: msg.total_frames,
      completed_frames: msg.completed_frames,
      failed_frames: msg.failed_frames,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      run_id: msg.run_id.to_string(),
      model_name: msg.model_name.to_string(),
      component: msg.component.to_string(),
      state: msg.state.to_string(),
      message: msg.message.to_string(),
      total_frames: msg.total_frames,
      completed_frames: msg.completed_frames,
      failed_frames: msg.failed_frames,
    }
  }
}


