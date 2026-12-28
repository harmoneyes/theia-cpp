#ifndef THEIA_EXPORT_H
#define THEIA_EXPORT_H

/* HarmonEyes Theia native library: the C interface used by the C++ SDK headers. */

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct theia_sdk_t theia_sdk_t;

typedef struct {
    int level;
    const char* label;
    double composite_score;
    int total_observations;
    double level_duration_sec;
    const char* level_label;
    int64_t timestamp_ns;
    int user_present;
} attention_result_t;

typedef struct {
    int previous_level;
    int new_level;
    int reason;
    int64_t timestamp_ns;
    double previous_level_duration_sec;
    const char* previous_level_label;
    const char* new_level_label;
} attention_transition_event_t;

typedef struct {
    int level;
    float confidence;
    float prob_high;
    float prob_low;
    int batch_number;
    int64_t timestamp_ns;
    const char* model_label;
    double level_duration_sec;
    const char* level_label;
    int user_present;
} cog_load_result_t;

typedef struct {
    int previous_level;
    int new_level;
    int reason;
    int64_t timestamp_ns;
    double previous_level_duration_sec;
    const char* previous_level_label;
    const char* new_level_label;
} cog_load_transition_event_t;

typedef struct {
    int sample_rate;
    float window_size;
    int screen_x;
    int screen_y;
    int dpi;
    float centimeters_from_screen;
} config_t;

typedef struct {
    double score;
    int64_t on_seconds_since_break;
    int in_break;
    int64_t on_seconds;
    int64_t extra_screen_seconds;
    int64_t on_seconds_at_max;
    int break_count;
    int max_reached_count;
    int64_t longest_on_seconds;
    double ramp_seconds;
    int break_seconds;
} eye_strain_result_t;

typedef struct {
    int level;
    float confidence;
    int batch_number;
    int ttt_level;
    int ttt_minutes;
    double level_duration_sec;
    const char* level_label;
    int user_present;
} fatigue_result_t;

typedef struct {
    int previous_level;
    int new_level;
    int reason;
    int64_t timestamp_ns;
    double previous_level_duration_sec;
    const char* previous_level_label;
    const char* new_level_label;
} fatigue_transition_event_t;

typedef struct {
    int64_t timestamp_ns;
    float left_eye_x;
    float left_eye_y;
    float right_eye_x;
    float right_eye_y;
    double pupil_diameter_left;
    double pupil_diameter_right;
    double pupil_diameter;
    float depth;
    int8_t left_eye_validity;
    int8_t right_eye_validity;
    int8_t left_eye_status;
    int8_t right_eye_status;
    float left_eye_confidence;
    float right_eye_confidence;
    int32_t blink_id;
    float eyeball_center_left_x;
    float eyeball_center_left_y;
    float eyeball_center_left_z;
    float optical_axis_left_x;
    float optical_axis_left_y;
    float optical_axis_left_z;
    float eyeball_center_right_x;
    float eyeball_center_right_y;
    float eyeball_center_right_z;
    float optical_axis_right_x;
    float optical_axis_right_y;
    float optical_axis_right_z;
    float eyelid_angle_top_left;
    float eyelid_angle_bottom_left;
    float eyelid_angle_top_right;
    float eyelid_angle_bottom_right;
    float eyelid_aperture_left_mm;
    float eyelid_aperture_right_mm;
    float accel_x;
    float accel_y;
    float accel_z;
    float gyro_x;
    float gyro_y;
    float gyro_z;
    float quat_w;
    float quat_x;
    float quat_y;
    float quat_z;
    float gaze_x_norm;
    float gaze_y_norm;
    float screen_width_mm;
    float screen_height_mm;
    int32_t screen_res_width_px;
    int32_t screen_res_height_px;
    double head_pose_depth_cm;
    double head_pose_tz;
    double gaze_yaw_deg;
    double gaze_pitch_deg;
    int8_t eyes_closed;
    double eyelid_gap_left_px;
    double eyelid_gap_right_px;
    double iris_width_left_px;
    double iris_width_right_px;
    double eye_width_left_px;
    double eye_width_right_px;
    double head_pose_R00;
    double head_pose_R10;
    double head_pose_R20;
    double head_pose_R01;
    double head_pose_R11;
    double head_pose_R21;
    double head_pose_R02;
    double head_pose_R12;
    double head_pose_R22;
    double head_pose_tx;
    double head_pose_ty;
    double face_present;
    double blink_detected;
} gaze_sample_t;

typedef struct {
    double time_unix_seconds;
    int ground_truth_value;
} ground_truth_point_t;

typedef struct {
    const char* intervention_id;
    const char* prompt;
    int is_test;
} intervention_event_t;

typedef struct {
    int has_lease;
    const char* device_id;
    const char* tenant_id;
    const char* lease_id;
    int64_t issued_at;
    int64_t refresh_after;
    int64_t warn_after;
    int64_t expires_at;
    int auto_renew;
    int can_activate;
    const char* lease_file;
    int64_t last_renewal_attempt_unix_ms;
    const char* last_renewal_error;
} lease_info_t;

typedef struct {
    double low_percentage;
    double moderate_percentage;
    double high_percentage;
    int total_predictions;
} mental_readiness_result_t;

typedef struct {
    double nominal_window_seconds;
    double actual_window_length_seconds;
    int previous_level;
    int new_level;
    int reason;
    double mental_readiness_percentage;
    int64_t timestamp_ns;
    double previous_level_duration_sec;
    const char* previous_level_label;
    const char* new_level_label;
} mental_readiness_transition_event_t;

typedef struct {
    double nominal_window_seconds;
    int64_t window_start_timestamp_ns;
    int64_t window_end_timestamp_ns;
    double low_cog_load_percentage;
    double moderate_cog_load_percentage;
    double high_cog_load_percentage;
    double mental_readiness_percentage;
    int level;
    int predictions_in_window;
    double level_duration_sec;
    const char* level_label;
} mental_readiness_window_measurement_t;

typedef struct {
    const char* name;
    uint32_t version;
    const char* commit;
} model_info_t;

typedef struct {
    int is_refined;
    int refinement_count;
    int total_training_samples;
    const char* base_model;
    float low_confidence_threshold;
    float high_confidence_threshold;
    int consensus_window_size;
    float consensus_threshold;
} refinement_info_t;

typedef struct {
    const char* id;
    const char* name;
    const char* summary;
    const char* input;
    const char* input_name;
    const char* levels;
    int on_increase;
    int on_decrease;
    int min_duration_sec;
    int level_share_percent;
    int level_share_window_sec;
    int cooldown_sec;
    int readiness_window_sec;
    const char* source;
    int64_t last_fired_at_unix_ms;
} rule_info_t;

typedef struct {
    const char* source;
    int rule_count;
    int skipped_rule_count;
    const char* skipped_detail;
    const char* etag;
    const char* generated_at;
    const char* tenant_id;
    const char* subject;
    int64_t loaded_at_unix_ms;
    const char* last_error;
    const char* sync_state;
    const char* sync_url;
    int64_t last_sync_attempt_unix_ms;
    int64_t last_sync_success_unix_ms;
    const char* sync_error;
} rules_status_t;

typedef struct {
    const char* filter;
    const char* webhook_url;
    const char* webhook_headers;
} subscription_options_t;

typedef struct {
    const uint8_t* bgr_data;
    size_t bgr_data_len;
    int width;
    int height;
    double timestamp_unix_seconds;
    const uint8_t* encoded_data;
    size_t encoded_data_len;
    const uint8_t* extradata;
    size_t extradata_len;
    int is_keyframe;
} video_frame_t;

typedef struct {
    const mental_readiness_window_measurement_t* windows;
    size_t windows_count;
    int64_t timestamp_ns;
} mental_readiness_ace_result_t;

typedef enum theia_error_code_t {
    THEIA_ERROR_NONE = 0,
    THEIA_ERROR_UNKNOWN = 1,
    THEIA_ERROR_MODEL_UNAVAILABLE = 2,
    THEIA_ERROR_INVALID_ARGUMENT = 3,
    THEIA_ERROR_LEASE_MALFORMED = 10,
    THEIA_ERROR_LEASE_UNKNOWN_KEY = 11,
    THEIA_ERROR_LEASE_BAD_SIGNATURE = 12,
    THEIA_ERROR_LEASE_EXPIRED = 13,
    THEIA_ERROR_LEASE_DEVICE_MISMATCH = 14,
    THEIA_ERROR_LEASE_TENANT_MISMATCH = 15,
    THEIA_ERROR_LEASE_RENEWAL = 16,
   
} theia_error_code_t;

typedef void (*theia_log_callback_t)(const char* message, void* user_data);
typedef void (*theia_cog_load_callback_t)(cog_load_result_t result, void* user_data);
typedef void (*theia_fatigue_callback_t)(fatigue_result_t result, void* user_data);
typedef void (*theia_intervention_callback_t)(intervention_event_t event, void* user_data);
typedef void (*theia_lease_renewed_callback_t)(const char* lease_token, void* user_data);
typedef void (*theia_attention_ace_callback_t)(attention_result_t result, void* user_data);
typedef void (*theia_mental_readiness_ace_callback_t)(mental_readiness_ace_result_t result, void* user_data);
typedef void (*theia_cog_load_transition_ace_callback_t)(cog_load_transition_event_t event, void* user_data);
typedef void (*theia_fatigue_transition_ace_callback_t)(fatigue_transition_event_t event, void* user_data);
typedef void (*theia_attention_transition_ace_callback_t)(attention_transition_event_t event, void* user_data);
typedef void (*theia_mental_readiness_transition_ace_callback_t)(mental_readiness_transition_event_t event, void* user_data);
typedef void (*theia_eye_strain_callback_t)(eye_strain_result_t result, void* user_data);

typedef struct {
    const void* reserved_0;
    const char* platform;
    config_t config;
    theia_cog_load_callback_t cog_load_ace_callback;
    void* cog_load_ace_callback_user_data;
    void (*reserved_1)(void);
    void* reserved_2;
    void (*reserved_3)(void);
    void* reserved_4;
    void (*reserved_5)(void);
    void* reserved_6;
    theia_fatigue_callback_t fatigue_callback;
    void* fatigue_callback_user_data;
    theia_attention_ace_callback_t attention_ace_callback;
    void* attention_ace_callback_user_data;
    theia_mental_readiness_ace_callback_t mental_readiness_ace_callback;
    void* mental_readiness_ace_callback_user_data;
    theia_cog_load_transition_ace_callback_t cog_load_transition_ace_callback;
    void* cog_load_transition_ace_callback_user_data;
    theia_fatigue_transition_ace_callback_t fatigue_transition_ace_callback;
    void* fatigue_transition_ace_callback_user_data;
    theia_attention_transition_ace_callback_t attention_transition_ace_callback;
    void* attention_transition_ace_callback_user_data;
    theia_mental_readiness_transition_ace_callback_t mental_readiness_transition_ace_callback;
    void* mental_readiness_transition_ace_callback_user_data;
    theia_log_callback_t log_callback;
    void* log_callback_user_data;
    void (*reserved_7)(void);
    void* reserved_8;
    void (*reserved_9)(void);
    void* reserved_10;
    const void* reserved_11;
    const void* reserved_12;
    int disable_cog_load_model;
    int reserved_13;
    const void* reserved_14;
    int reserved_15;
    const void* reserved_16;
    int reserved_17;
    const void* reserved_18;
    int reserved_19;
    const void* reserved_20;
    int disable_fatigue_model;
    const void* reserved_21;
    const char* model_cache_dir;
    const void* reserved_22;
    const char* refined_model_id;
    const char* lease_token;
    const char* lease_expected_device_id;
    const char* lease_expected_tenant_id;
    const char* rpc_config_path;
    void (*reserved_23)(void);
    void* reserved_24;
    void (*reserved_25)(void);
    void* reserved_26;
    void (*reserved_27)(void);
    void* reserved_28;
    const void* reserved_29;
    const char* lease_file;
    const char* lease_api_key_id;
    const char* lease_api_key_secret;
    const char* lease_identity_url;
    const char* lease_device_identifier;
    int disable_lease_auto_renew;
    theia_lease_renewed_callback_t lease_renewed_callback;
    void* lease_renewed_callback_user_data;
    int disable_rpc_server;
    const char* session_timezone;
    theia_eye_strain_callback_t eye_strain_callback;
    void* eye_strain_callback_user_data;
    const char* environment_id;
    const char* subject;
    int enable_theia_server_sync;
    int theia_server_sync_interval_seconds;
    uint64_t theia_server_sync_spool_max_bytes;
    void (*reserved_30)(void);
    void* reserved_31;
    int reserved_32;
    int reserved_33;
    const char* default_group_ids;
} options_t;

typedef struct {
    theia_cog_load_callback_t callback;
    void* user_data;
} theia_cog_load_handler_t;

typedef struct {
    theia_fatigue_callback_t callback;
    void* user_data;
} theia_fatigue_handler_t;

typedef struct {
    theia_attention_ace_callback_t callback;
    void* user_data;
} theia_attention_ace_handler_t;

typedef struct {
    theia_mental_readiness_ace_callback_t callback;
    void* user_data;
} theia_mental_readiness_ace_handler_t;

typedef struct {
    theia_cog_load_transition_ace_callback_t callback;
    void* user_data;
} theia_cog_load_transition_ace_handler_t;

typedef struct {
    theia_fatigue_transition_ace_callback_t callback;
    void* user_data;
} theia_fatigue_transition_ace_handler_t;

typedef struct {
    theia_attention_transition_ace_callback_t callback;
    void* user_data;
} theia_attention_transition_ace_handler_t;

typedef struct {
    theia_mental_readiness_transition_ace_callback_t callback;
    void* user_data;
} theia_mental_readiness_transition_ace_handler_t;

typedef struct {
    theia_intervention_callback_t callback;
    void* user_data;
} theia_intervention_handler_t;

theia_error_code_t theia_get_last_error_code(void);
const char* theia_get_last_error_message(void);
theia_sdk_t* theia_sdk_create(options_t options);
void theia_sdk_destroy(theia_sdk_t* sdk);
const char* theia_sdk_version(void);
int theia_sdk_start_session(theia_sdk_t* sdk, const char* session_uuid, const char* task_type);
int theia_sdk_stop_session(theia_sdk_t* sdk);
int theia_sdk_add_gaze_samples(theia_sdk_t* sdk, gaze_sample_t* samples, size_t samples_count);
int theia_sdk_start_data_streaming(theia_sdk_t* sdk);
int theia_sdk_stop_data_streaming(theia_sdk_t* sdk);
int theia_sdk_is_tracker_connected(const theia_sdk_t* sdk);
int theia_sdk_has_connection_timeout(const theia_sdk_t* sdk);
int theia_sdk_get_cog_load_ace(const theia_sdk_t* sdk, cog_load_result_t* out);
int theia_sdk_get_fatigue(const theia_sdk_t* sdk, fatigue_result_t* out);
int theia_sdk_get_eye_strain(const theia_sdk_t* sdk, eye_strain_result_t* out);
const char* theia_sdk_get_fatigue_state(const theia_sdk_t* sdk);
int theia_sdk_set_fatigue_state(theia_sdk_t* sdk, const char* state_json);
refinement_info_t theia_sdk_get_refinement_info(const theia_sdk_t* sdk);
int theia_sdk_set_refine_settings(theia_sdk_t* sdk, float growth_rate, double lookback_seconds, float refine_eta);
int theia_sdk_batch_count(const theia_sdk_t* sdk);
int theia_sdk_analysis_timestamp(const theia_sdk_t* sdk);
int theia_sdk_set_tobii_g3_connection(theia_sdk_t* sdk, const char* ip, int port, int rtsp_port);
int theia_sdk_set_tobii_g3_gaze_frequency(theia_sdk_t* sdk, int hz);
int theia_sdk_calibrate_tobii_g3(theia_sdk_t* sdk);
int theia_sdk_start_eye_video(theia_sdk_t* sdk);
int theia_sdk_stop_eye_video(theia_sdk_t* sdk);
int theia_sdk_is_eye_video_streaming(const theia_sdk_t* sdk);
int theia_sdk_get_eye_video_frame(const theia_sdk_t* sdk, video_frame_t* out);
int theia_sdk_get_attention_ace(const theia_sdk_t* sdk, attention_result_t* out);
int theia_sdk_get_mental_readiness_ace(const theia_sdk_t* sdk, double elapsed_seconds, mental_readiness_result_t* out);
int theia_sdk_get_cog_load_prediction_history(const theia_sdk_t* sdk, const cog_load_result_t** out, size_t* out_count);
int theia_sdk_start_video(theia_sdk_t* sdk);
int theia_sdk_stop_video(theia_sdk_t* sdk);
int theia_sdk_is_video_streaming(const theia_sdk_t* sdk);
int theia_sdk_get_video_frame(const theia_sdk_t* sdk, video_frame_t* out);
int theia_sdk_set_ganzin_connection(theia_sdk_t* sdk, const char* ip, int port, int rtsp_port);
int theia_sdk_set_fatigue_time_offset_seconds(theia_sdk_t* sdk, double seconds);
int theia_sdk_set_session_timezone(theia_sdk_t* sdk, const char* timezone);
int theia_sdk_set_mental_readiness_min_session_seconds(theia_sdk_t* sdk, double seconds);
int theia_sdk_set_mental_readiness_low_high_threshold(theia_sdk_t* sdk, double threshold);
int theia_sdk_set_mental_readiness_report_windows(theia_sdk_t* sdk, double* nominal_window_seconds_list, size_t nominal_window_seconds_list_count);
int theia_sdk_get_mental_readiness_report_windows(theia_sdk_t* sdk, const double** out, size_t* out_count);
int theia_sdk_set_cog_load_model_settings(theia_sdk_t* sdk, int consensus_window_size, float consensus_threshold, float low_confidence_threshold, float high_confidence_threshold);
int theia_sdk_set_graph_start_time(theia_sdk_t* sdk, double unix_seconds);
int theia_sdk_get_model_info(const theia_sdk_t* sdk, const model_info_t** out, size_t* out_count);
int theia_sdk_process_baselining_data(theia_sdk_t* sdk, double start_time_sec, double end_time_sec, ground_truth_point_t* ground_truth_values, size_t ground_truth_values_count);
int theia_sdk_process_general_model_baseline(theia_sdk_t* sdk, double easy_start, double easy_end, double hard_start, double hard_end, int easy_gt, int hard_gt);
int theia_sdk_process_refining_data(theia_sdk_t* sdk, ground_truth_point_t* ground_truth_values, size_t ground_truth_values_count, double baselining_end_time, const char* refining_model);
int theia_sdk_save_refined_model(const theia_sdk_t* sdk, const char* path);
int theia_sdk_load_refined_model(theia_sdk_t* sdk, const char* path);
int theia_sdk_reset_to_base_model(theia_sdk_t* sdk);
int theia_sdk_list_rules(const theia_sdk_t* sdk, const rule_info_t** out, size_t* out_count);
rules_status_t theia_sdk_get_rules_status(const theia_sdk_t* sdk);
const char* theia_sdk_get_rules_json(const theia_sdk_t* sdk);
int theia_sdk_set_subject(theia_sdk_t* sdk, const char* subject);
int theia_sdk_set_default_group_ids(theia_sdk_t* sdk, const char* group_ids);
int theia_sdk_stop_device_link(theia_sdk_t* sdk);
int theia_sdk_set_device_api(theia_sdk_t* sdk, const char* url, const char* const* header_names, const char* const* header_values, size_t header_count, const char* tenant_id);
int theia_sdk_set_environment_id(theia_sdk_t* sdk, const char* environment_id);
const char* theia_sdk_get_environment_id(const theia_sdk_t* sdk);
int theia_sdk_set_lease_token(theia_sdk_t* sdk, const char* lease_token);
int theia_sdk_renew_lease(theia_sdk_t* sdk);
lease_info_t theia_sdk_get_lease_info(const theia_sdk_t* sdk);
const char* theia_sdk_get_lease_token(const theia_sdk_t* sdk);
const char* theia_machine_device_identifier(void);
const char* theia_sdk_get_tobii_license(const theia_sdk_t* sdk, const char* platform);
const char* theia_sdk_get_device_name(const theia_sdk_t* sdk);
uint64_t theia_sdk_subscribe_cog_load_ace(theia_sdk_t* sdk, const theia_cog_load_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_fatigue(theia_sdk_t* sdk, const theia_fatigue_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_attention_ace(theia_sdk_t* sdk, const theia_attention_ace_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_mental_readiness_ace(theia_sdk_t* sdk, const theia_mental_readiness_ace_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_cog_load_transition_ace(theia_sdk_t* sdk, const theia_cog_load_transition_ace_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_fatigue_transition_ace(theia_sdk_t* sdk, const theia_fatigue_transition_ace_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_attention_transition_ace(theia_sdk_t* sdk, const theia_attention_transition_ace_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_mental_readiness_transition_ace(theia_sdk_t* sdk, const theia_mental_readiness_transition_ace_handler_t* handlers, size_t handlers_count, subscription_options_t options);
uint64_t theia_sdk_subscribe_intervention_events(theia_sdk_t* sdk, const theia_intervention_handler_t* handlers, size_t handlers_count, subscription_options_t options);
int theia_sdk_unsubscribe(theia_sdk_t* sdk, uint64_t subscription_id);

#ifdef __cplusplus
}
#endif

#endif /* THEIA_EXPORT_H */
