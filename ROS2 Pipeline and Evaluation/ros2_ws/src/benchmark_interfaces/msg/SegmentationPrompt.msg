# Object identification
uint64 annotation_id
uint32 category_id

# Prompt type: box or point
string prompt_type

# Bounding box in XYXY format
float32[4] box_xyxy

# Flattened point coordinates
float32[] point_coords
int32[] point_labels
