enum ChatAttr {
	CHAT_ATTR_BLINK = 1,
	CHAT_ATTR_TALK = 2,
};

enum ChatParam {
	CHAT_PARAM_SCALE = 0,
	CHAT_PARAM_ROTATION = 1,
};

enum Fade {
	FADE_BLACK_IN = 0,
	FADE_BLACK_OUT = 1,
	FADE_WHITE_IN = 2,
	FADE_WHITE_OUT = 3,
};

struct ChatMove {
	float x;
	float y;
	float x2;
	float y2;
	int frames;
};

struct ChatZoom {
	float x;
	float y;
	float scale;
	float scale_step;
	float rotation;
	float rotation_step;
	int frames;
};

struct ChatMessage {
	int m_0;
	int chara;
	char *name_jp;
	char *text_jp;
	char *name;
	char *text;
};

struct VoiceTimes {
	int index;
	int *times;
	int frames;
	int part_frames;
	int total_frames;
};

host void set_person(int chara, int face, float x, float y, int chat_attr) = 100; // 1795 scripts
host void delete_person(int chara) = 101; // 6 scripts
host void get_pos(int chara, float *x, float *y) = 103; // 1795 scripts
host void move_pos(int chara, float x, float y, int frames) = 104; // 1795 scripts
host void wait_move(int chara) = 105; // 1795 scripts
host void wait_move_smooth(int chara) = 106; // 1795 scripts
host void set_attr(int chara, int chat_attr) = 107; // 1795 scripts
host int get_attr(int chara) = 108; // 1795 scripts
host void set_param(int chara, int chat_param, float value) = 109; // 1795 scripts
host float get_param(int chara, int chat_param) = 110; // 1795 scripts
host void set_eye(int chara, int eye) = 111; // 1795 scripts
host void set_mouth(int chara, int mouth) = 112; // 1795 scripts
host void set_face(int chara, int face, int frames) = 114; // 1795 scripts
host int get_eye(int chara) = 115; // 1795 scripts
host void message(char *name, char *text) = 118; // 1795 scripts
host void set_balloon(int chara, int balloon, int frames, int x, int y) = 119; // 1795 scripts
host void voice(char *name) = 121; // 1771 scripts
host void wait_load_voice(void) = 122; // 1795 scripts
host void wait_voice_time(int frames) = 123; // 1795 scripts
host void wait_voice(void) = 124; // 1795 scripts
host void fade(int fade, int frames) = 126; // 24 scripts
host void voice_ex(char *name, int start_frame) = 127; // 24 scripts
host int host_080(void) = 128; // 1493 scripts
library thread void move_pos_30(int chara, float x, float y) = 0xa99d87c1;
library void set_speaker_scale(int speaker_chara, int *charas) = 0x1922b0cb;
library void set_speaker_scale2(int speaker_chara, int speaker2_chara, int *charas) = 0x69c4de7f;
library void set_speaker_scale3(int speaker_chara, int speaker2_chara, int speaker3_chara, int *charas) = 0xe2c208a7;
library void set_speaker_scale4(int speaker_chara, int speaker2_chara, int speaker3_chara, int speaker4_chara, int *charas) = 0x98937dbf;
library thread void pulse_scale(int chara, float scale, float next_scale, int frames, int count) = 0xd6b3818f;
library thread void pulse_scale_flag(int chara, float scale, int frames, int *busy) = 0xceb44e4b;
library thread void change_scale(int chara, float scale, int frames) = 0x16f82170;
library thread void swing_rotation(int chara, float rotation, float speed, int frames, int count) = 0x36d02f72;
library thread void tilt_person(int chara, int rotation, int frames) = 0x068fe0e7;
library thread void rotate_from(int chara, float rotation, float speed, int frames) = 0xb768de37;
library thread void rotate_person(int chara, float speed, int frames) = 0xea259672;
library thread void move_scale(int chara, float x, float y, float scale, int frames) = 0xddece81e;
library void start_talk(int chara) = 0x7fd9af7a;
library void start_blink(int chara) = 0xd10da520;
library void set_speaker(int speaker_chara, int *charas) = 0x6006488a;
library void set_speaker2(int speaker_chara, int speaker2_chara, int *charas) = 0xb32572ef;
library void set_speaker3(int speaker_chara, int speaker2_chara, int speaker3_chara, int *charas) = 0xa59eed9e;
library void set_speaker4(int speaker_chara, int speaker2_chara, int speaker3_chara, int speaker4_chara, int *charas) = 0x5f1710a2;
library void move_pos_wait(int chara, float x, float y, int frames) = 0x0ebc6e9a;
library void move_near(int chara, int target_chara, float rate, int frames) = 0x34593fee;
library void move_near_x(int chara, int target_chara, float rate, int frames) = 0x1704182d;
library void move_near_wait(int chara, int target_chara, float rate, int frames) = 0x947670ba;
library void move_near_x_wait(int chara, int target_chara, float rate, int frames) = 0xefff8dfd;
library void change_place(int chara, int new_chara, int frames) = 0x2efbe1e9;
library void start_change_place(int chara, int new_chara, int frames) = 0x5a219dc2;
library void wait_move_two(int chara, int new_chara) = 0x1c839ef5;
library void get_face_scale(int *charas, float *scale, float *small_scale) = 0xba7a490d;
library void set_balloon_others(int chara, int *charas, int balloon, int frames, float x, float y) = 0xa8265ae8;
library thread void set_balloon_repeat(int chara, int balloon, int frames, int x, int y, int step_frames) = 0x3a4bfbfd;
library thread void set_balloon_late(int chara, int balloon, int frames, int x, int y, int delay) = 0xca2d76c3;
library thread void set_face_late(int chara, int face, int frames, int delay) = 0x7181844b;
library int get_next_voice_time(int frames) = 0xbc32b7bf;
library void set_voice_times(int *times) = 0xee5195db;
library void set_voice_times_at(int *times, int index) = 0x905ac28e;
library void wait_voice_end(void) = 0x24663608;
library void wait_voice_part(int frames) = 0x03698469;
library void add_wait_frames(int frames) = 0x4e12b3c6;
library void sleep_count(int frames) = 0x5b762c5d;
library thread void shake_while(int chara, ChatMove *move, int *flag) = 0xd937cd6f;
library thread void shake_times(int chara, ChatMove *move, int count) = 0x44430864;
library thread void move_between_while(int chara, ChatMove *move, int *flag) = 0xaeed8dd4;
library thread void move_corners_while(int chara, ChatMove *move, int wait_frames, int *flag) = 0xef6813a5;
library thread void move_rotated(int chara, ChatZoom *zoom) = 0xf791370b;
library thread void move_zoom(int chara, ChatZoom *zoom) = 0x0168304c;
library thread void move_zoom_by(int chara, ChatZoom *zoom) = 0xe6988300;
library thread void move_zoom_rotate(int chara, ChatZoom *zoom) = 0x824626ef;
library void show_message(ChatMessage *message, int unused, int unused2) = 0x9308ae4a;
