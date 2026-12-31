struct Vec3 {
	float x;
	float y;
	float z;
};

struct MoveData {
	float x;
	float y;
	float x2;
	float y2;
	int frames;
};

struct MoveParam {
	float x;
	float y;
	float scale;
	float step;
	float angle;
	float angle_step;
	int frames;
};

struct Message {
	int pad_0;
	int person;
	char *name;
	char *text;
	char *text_10;
	char *text_14;
};

enum Person {
	PERSON_DIO = 12,
	PERSON_MEL = 13,
	PERSON_KUL = 14,
	PERSON_ARCHE = 15,
	PERSON_CHESTER = 16,
	PERSON_MINT = 17,
	PERSON_KLARTH = 18,
	PERSON_CRESS = 19,
	PERSON_SUZU = 20,
	PERSON_DHAOS = 21,
	PERSON_RONDOLINE = 22,
	PERSON_ETOS = 24,
	PERSON_ALBERT = 25,
};

enum PersonParam {
	PERSON_PARAM_SCALE = 0,
	PERSON_PARAM_ANGLE = 1,
};

enum Fade {
	FADE_IN_BLACK = 0,
	FADE_OUT_BLACK = 1,
	FADE_IN_WHITE = 2,
	FADE_OUT_WHITE = 3,
	FADE_CROSS = 4,
	FADE_NONE = 5,
};

struct VoiceTimer {
	int index;
	int *times;
	int slept;
	int time;
	int total;
};

host void set_person(int person, int face, float x, float y, int flags) = 100; // 201 scripts
host void delete_person(int person) = 101; // 6 scripts
host void get_pos(int person, float *x, float *y) = 103; // 201 scripts
host void move_pos(int person, float x, float y, int frames) = 104; // 201 scripts
host void wait_move(int person) = 105; // 201 scripts
host void wait_move_delete(int person) = 106; // 201 scripts
host void set_person_flags(int person, int flags) = 107; // 201 scripts
host int get_person_flags(int person) = 108; // 201 scripts
host void set_person_param(int person, int person_param, float value) = 109; // 201 scripts
host float get_person_param(int person, int person_param) = 110; // 201 scripts
host void set_eye_frame(int person, int frame) = 111; // 201 scripts
host void set_mouth_frame(int person, int frame) = 112; // 201 scripts
host void set_face(int person, int face, int frames) = 114; // 201 scripts
host void open_message(char *name, char *text) = 118; // 201 scripts
host void set_balloon(int person, int balloon, int frames, int x, int y) = 120; // 201 scripts
host void delete_balloon(int person) = 121; // 74 scripts
host void load_voice(char *file) = 122; // 201 scripts
host void start_voice(void) = 123; // 201 scripts
host void wait_voice(int frames) = 124; // 201 scripts
host void wait_voice_end(void) = 125; // 201 scripts
host void fade(int fade, int frames) = 127; // 201 scripts
host float sinf(float angle) = 129; // 201 scripts
host float cosf(float angle) = 130; // 201 scripts
host float sqrtf(float value) = 131; // 201 scripts

library void set_person_scale(int person, int face, float x, float y, float scale) = 0xe46ad875; // 201 scripts
library void set_person_auto(int person, int face, float x, float y) = 0xba990b6b; // 201 scripts
library int wait_frames(int frames) = 0x3b8a96fa; // 201 scripts
library void set_face_eye(int person, int face) = 0x7e329c08; // 201 scripts
library void set_face_eye_th(int person, int face, int wait_frames) = 0x9797b184; // 201 scripts
library int set_talk(int person, int talk) = 0x181b77e0; // 201 scripts
library void open_mouth_eye2(int person) = 0x865b3d85; // 201 scripts
library void open_mouth_eye1(int person) = 0x7fd9af7a; // 201 scripts
library void close_mouth(int person) = 0x39039f07; // 201 scripts
library void close_mouth_eye(int person) = 0x8f706574; // 201 scripts
library void set_eye_only(int person) = 0xc9a045e9; // 201 scripts
library void stop_eye_mouth(int person) = 0xdb9ee3fa; // 201 scripts
library void fade_th(int fade, int frames, int unused) = 0x1ed21234; // 201 scripts
library void get_pos_vec(int person, Vec3 *pos) = 0x5def79ec; // 201 scripts
library void set_vec3(Vec3 *vec, float x, float y) = 0x7bfa304c; // 201 scripts
library float get_distance(float x1, float y1, float x2, float y2) = 0xc7a3528a; // 201 scripts
library float get_distance_vec(Vec3 *pos1, Vec3 *pos2) = 0xa6779e82; // 201 scripts
library float get_distance_person(int person1, int person2) = 0x3b4dba09; // 201 scripts
library void set_vec3_offset_x(Vec3 *vec, Vec3 *base, float offset) = 0x81a8c298; // 201 scripts
library void get_side_pos(Vec3 *pos, int person, int target_person, float offset) = 0xe8b7ec1a; // 201 scripts
library void get_middle_pos(Vec3 *pos, Vec3 *pos1, Vec3 *pos2, float tenths) = 0xfe85182b; // 201 scripts
library void get_middle_pos_person(Vec3 *pos, int person1, int person2, float tenths) = 0xa1324a1e; // 201 scripts
library void get_circle_pos(Vec3 *pos, Vec3 *center, float radius, float angle) = 0xc3f8bffa; // 201 scripts
library void get_ellipse_pos(Vec3 *pos, Vec3 *center, float radius_x, float radius_y, float angle) = 0xdb16cce3; // 201 scripts
library float get_abs_angle(float angle) = 0x1a27c6bf; // 201 scripts
library int move_pos_wait(int person, float x, float y, int frames, int wait) = 0x0a0eb88f; // 201 scripts
library int move_pos_vec(int person, Vec3 *pos, int frames, int wait) = 0x438b11a4; // 201 scripts
library int move_pos_x(int person, float offset, int frames, int wait) = 0xde5e9a81; // 201 scripts
library void wait_move_start(int person) = 0x0d1d1e33; // 201 scripts
library int move_to_person(int person, int target_person, int frames, int wait) = 0x0886fbad; // 201 scripts
library void move_to_person_th(int person, int target_person, int frames, int wait, int wait_frames) = 0x32a58dc9; // 201 scripts
library int move_to_side(int person, int target_person, int frames, float offset, int wait) = 0x63be7915; // 201 scripts
library int move_pos_pair(int person1, int person2, float x, float y, int frames, int wait) = 0x35a971b3; // 201 scripts
library int move_pos_pair_vec(int person1, int person2, Vec3 *pos, int frames, int wait) = 0x99471124; // 201 scripts
library int move_jump(int person, Vec3 *pos, int frames, float height) = 0x3ac3a8f1; // 201 scripts
library void move_jump_th(int person, Vec3 *pos, int frames, float height) = 0x7dfbbbb7; // 201 scripts
library int move_jump_fall(int person, Vec3 *pos, int frames, float height, float fall) = 0x160995c8; // 201 scripts
library void shake_loop_th(int person, MoveData *shake, int *loop) = 0xd937cd6f; // 201 scripts
library int shake(int person, MoveData *shake, int count) = 0xebb227f9; // 201 scripts
library int move_until_near(int person, int target_person, float distance, int frames) = 0x8200e616; // 201 scripts
library void move_until_near_th(int person, int target_person, float distance, int frames) = 0xc2d486fd; // 201 scripts
library int shake_plus(int person, MoveData *shake, int count) = 0x01b197c9; // 201 scripts
library void shake_one_side_th(int person, MoveData *shake, int count) = 0xd5888319; // 201 scripts
library int shake_minus(int person, MoveData *shake, int count) = 0xadc4df81; // 201 scripts
library void move_between_loop_th(int person, MoveData *, int *loop) = 0xaeed8dd4; // 201 scripts
library void blink_scale_th(int person, float scale1, float scale2, int wait_frames, int count) = 0xd6b3818f; // 201 scripts
library void pulse_scale_loop_th(int person, float scale_add, int wait_frames, int *loop) = 0xceb44e4b; // 201 scripts
library int change_scale(int person, float scale, int frames) = 0xe4f3b0ae; // 201 scripts
library void change_param_th(int person, float value, int frames) = 0xd2065999; // 201 scripts
library int change_angle_from(int person, float angle, float start_angle, int frames, int is_relative) = 0x06eb11e6; // 201 scripts
library int add_angle(int person, float angle, int frames) = 0xcb7d233a; // 201 scripts
library int change_angle(int person, float angle, int frames) = 0x9ae606b9; // 201 scripts
library int swing_angle(int person, float angle, int frames, int count) = 0x9438a4e0; // 201 scripts
library void swing_angle_th(int person, float angle, int frames, int count) = 0x78e741d9; // 201 scripts
library void swing_angle_from_th(int person, float start_angle, float angle_step, int frames, int count) = 0xf51c1096; // 201 scripts
library void tilt_angle_th(int person, int angle, int frames) = 0x068fe0e7; // 201 scripts
library void rotate_from_th(int person, float start_angle, float angle_step, int frames) = 0xb768de37; // 201 scripts
library void rotate_th(int person, float angle_step, int frames) = 0xea259672; // 201 scripts
library int move_pos_angle(int person, MoveParam *) = 0xa5c22203; // 201 scripts
library int move_pos_change_angle(int person, MoveParam *) = 0xef7fac31; // 201 scripts
library void move_pos_angle_th(int person, MoveParam *) = 0x147000b3; // 201 scripts
library void move_pos_rotate_th(int person, MoveParam *) = 0xcec7df60; // 201 scripts
library void move_pos_scale_th(int person, MoveParam *) = 0x0168304c; // 201 scripts
library void move_offset_scale_th(int person, MoveParam *) = 0xe6988300; // 201 scripts
library void move_scale_th(int person, float x, float y, float scale, int frames) = 0xddece81e; // 201 scripts
library void move_scale_angle_th(int person, MoveParam *) = 0x824626ef; // 201 scripts
library void move_pos_sync(int person, float x, float y, int frames) = 0x0ebc6e9a; // 201 scripts
library void move_zigzag_loop_th(int person, MoveData *, int wait_frames, int *loop) = 0xef6813a5; // 201 scripts
library void change_person(int person, int new_person, int frames) = 0x2efbe1e9; // 201 scripts
library void change_person_no_wait(int person, int new_person, int frames) = 0x5a219dc2; // 201 scripts
library void wait_move_pair(int person1, int person2) = 0x1c839ef5; // 201 scripts
library void get_person_scales(int *person_num, float *talk_scale, float *listen_scale) = 0xba7a490d; // 201 scripts
library void set_balloon_auto(int person, int balloon, int frames) = 0x3652ace4; // 201 scripts
library void set_balloon_scale(int person, int balloon, int frames, float scale) = 0x972ddba0; // 201 scripts
library void set_balloon_delay_th(int person, int balloon, int frames, int wait_frames) = 0x6f616136; // 201 scripts
library void set_balloon_delay_within_th(int person, int balloon, int frames, int wait_frames) = 0xe2c5df5e; // 201 scripts
library void test_balloon_th(int person, int frames) = 0x55cc296b; // 201 scripts
library void set_balloon_repeat_th(int person, int balloon, int all_frames, int x, int y, int frames) = 0xa6833dfe; // 201 scripts
library void set_balloon_pos_delay_th(int person, int balloon, int frames, int x, int y, int wait_frames) = 0x63a09d17; // 201 scripts
library void set_face_delay_th(int person, int face, int frames, int wait_frames) = 0x7181844b; // 201 scripts
library int get_voice_time(int time) = 0x4c44f844; // 201 scripts
library void set_voice_times(int *times) = 0xee5195db; // 201 scripts
library void set_voice_times_from(int *times, int index) = 0x905ac28e; // 201 scripts
library void play_voice(void) = 0x76eedd66; // 201 scripts
library void play_voice_from(int index, int unused) = 0x5591e354; // 201 scripts
library void finish_voice(int unused) = 0xd19121ab; // 201 scripts
library void open_message_talk(Message *message, int person, int mode) = 0x52f5460a; // 201 scripts
library void chat_wait_voice(int time) = 0x377c9a58; // 201 scripts
library void add_voice_sleep(int frames) = 0x4e12b3c6; // 201 scripts
library void sleep_voice(int frames) = 0x5b762c5d; // 201 scripts
