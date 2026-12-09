# Experiment identification
string run_id
string model_name

# Frame identification
uint64 sequence_id
uint64 image_id

# Monotonic timestamps
uint64 t0_ns
uint64 t1_ns
uint64 t2_ns

# Shared image encoder latency
float64 encoder_ms

# Encoder status
bool encoder_success
string error_message

# All predictions associated with the image
MaskPrediction[] predictions
