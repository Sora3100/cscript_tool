enum Chara {
	CHARA_SHING = 0,
	CHARA_KOHAKU = 1,
	CHARA_HISUI = 2,
	CHARA_INNES = 3,
	CHARA_BERYL = 4,
	CHARA_KUNZITE = 5,
	CHARA_LITHIA = 6,
	CHARA_CHALCEDONY = 7,
};

struct Vec3 {
	float x;
	float y;
	float z;
};

struct Message {
	int type;
	int chara;
	char *name;
	char *text;
};

struct Shake {
	float x;
	float y;
	int m_8;
	int m_c;
	int frames;
};

struct VoiceData {
	int chara;
	u32 voice;
};

host void wait(u32 frames) = 2; // 170 scripts
host void fade_main_screen(u32 frames, int brightness) = 3; // 26 scripts
host void fade_in_main_screen(u32 frames) = 4; // 26 scripts
host void set_flag(int flag, int value) = 5; // 189 scripts
host int get_flag(int flag) = 6; // 189 scripts
host void set_chat_seen(int chat, int seen) = 7; // 5 scripts
host void set_global(int global, int value) = 9; // 189 scripts
host int get_global(int global) = 11; // 189 scripts
host void disable_skip(int disable) = 27; // 26 scripts
host void finish_chat(void) = 28; // 189 scripts
host void add_friendship(u8 chara, u8 target_chara, short value) = 29; // 72 scripts
host void is_replay(void) = 30; // 72 scripts
host char *get_chara_name(enum_t chara) = 31; // 72 scripts
host int rand(int max) = 200; // 1 scripts
host float sinf(float angle) = 202; // 2 scripts
host float cosf(float angle) = 203; // 2 scripts
host float fabs(float value) = 207; // 38 scripts
host void vec_sub(Vec3 *a, Vec3 *b, Vec3 *out) = 209; // 16 scripts
host float vec_length(Vec3 *vec) = 211; // 16 scripts
host int set_person(int chara, enum_t model_chara, int face) = 400; // 189 scripts
host int get_face(int chara) = 402; // 189 scripts
host void delete_person(int chara) = 403; // 24 scripts
host void show_person(int chara, int show) = 404; // 189 scripts
host int is_show_person(int chara) = 405; // 2 scripts
host void set_pos(int chara, float x, float y) = 406; // 189 scripts
host void get_pos(int chara, float *out_x, float *out_y) = 407; // 180 scripts
host void set_depth(int chara, u8 depth) = 412; // 189 scripts
host u8 get_depth(int chara) = 413; // 1 scripts
host void move_pos(int chara, float x, float y, u32 frames) = 414; // 180 scripts
host void move_pos_accel(int chara, float x, float y, float speed, float accel) = 415; // 3 scripts
host void rotate(int chara, float angle, u32 frames) = 416; // 9 scripts
host void set_scale(int chara, float x, float y, u32 frames) = 418; // 1 scripts
host void wait_move(int chara) = 420; // 180 scripts
host void set_eye(int chara, enum_t eye) = 421; // 189 scripts
host void set_mouth(int chara, enum_t mouth) = 423; // 30 scripts
host void set_talk(int chara, int talk) = 425; // 189 scripts
host void set_talk_frames(int chara, u32 frames) = 426; // 189 scripts
host int is_message(void) = 427; // 50 scripts
host void talk_window(Message *message) = 601; // 189 scripts
host void wait_message(void) = 603; // 189 scripts
host void lock_message(int lock) = 604; // 176 scripts
host void select_window(char *text, char *choices) = 605; // 50 scripts
host int get_select(void) = 606; // 50 scripts
host void hold_message(int hold) = 607; // 189 scripts
host u32 voice(char *voice_name) = 700; // 16 scripts
host int voice_is_play(u32 voice) = 701; // 18 scripts
host void stop_voice(u32 voice) = 702; // 15 scripts
host void play_se(u32 se, int volume, int pan) = 703; // 85 scripts
host int is_load_se_group(u32 group) = 704; // 40 scripts

library int get_length(char *text) = 0x80bf0f6c;
library char *put_text(char *out, char *text) = 0x9b1e4375;
library void init_chat(int auto_play) = 0x196ad941;
library void close_chat(int unused) = 0x15c12dff;
library int set_person_at(int chara, float x, float y) = 0x4016e50b;
library int set_face(int chara, int face) = 0xedfcda12;
library int get_message_length(Message *message) = 0xb7795176;
library void talk(int chara, Message *message) = 0xfd078948;
library void wait_talk(void) = 0x7c018825;
library void shake_person(int chara, Shake *shake, int count) = 0x2fb70495;
library float wrap_angle(float angle) = 0x1a27c6bf;
library int select_window_message(Message *message) = 0x2b98ec63;
library void wait_voice(VoiceData *voice_data) = 0x043c039b;
library void finish_voice(VoiceData *voice_data) = 0x9f344579;
library void start_voice(int chara, char *voice_name, VoiceData *voice_data) = 0xd95f15d5;
library void change_voice_chara(int chara, VoiceData *voice_data) = 0xb40d0367;
library void play_voice(char *voice_name, VoiceData *voice_data) = 0x739dc17e;
library void wait_voice_stop(VoiceData *voice_data) = 0x23af61d0;
library void shake_person_loop(int chara, Shake *shake, int *shaking) = 0xad198800;
