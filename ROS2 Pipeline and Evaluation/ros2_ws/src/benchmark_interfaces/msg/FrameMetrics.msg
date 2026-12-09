# Experiment identification
string run_id
string model_name

# Frame identification
uint64 sequence_id
uint64 image_id

# Pipeline timestamps
uint64 t0_ns
uint64 t1_ns
uint64 t2_ns
uint64 t3_ns
uint64 t4_ns

# Model latency
float64 encoder_ms
float64 decoder_total_ms

# ROS 2 latency
float64 input_latency_ms
float64 inference_latency_ms
float64 output_latency_ms
float64 end_to_end_latency_ms
float64 evaluation_latency_ms

# Prediction counts
uint32 expected_prompts
uint32 successful_prompts
uint32 failed_prompts

# Frame outcome
string status
