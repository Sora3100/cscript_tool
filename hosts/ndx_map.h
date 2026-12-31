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
	PERSON_CAMERA = 251,
	PERSON_PLAYER = 999999,
};

enum Chara {
	CHARA_DIO = 1,
	CHARA_MEL = 2,
	CHARA_KUL = 3,
	CHARA_CRESS = 4,
	CHARA_MINT = 5,
	CHARA_CHESTER = 6,
	CHARA_ARCHE = 7,
	CHARA_KLARTH = 8,
	CHARA_SUZU = 9,
	CHARA_RONDOLINE = 10,
	CHARA_MONSTER = 11,
};

enum PersonParam {
	PERSON_PARAM_VISIBLE = 1,
	PERSON_PARAM_FIX_DIR = 4,
	PERSON_PARAM_MOVE_IN_DEMO = 9,
	PERSON_PARAM_RED = 11,
	PERSON_PARAM_GREEN = 12,
	PERSON_PARAM_BLUE = 13,
	PERSON_PARAM_ALPHA = 14,
	PERSON_PARAM_LAST_FRAME = 15,
	PERSON_PARAM_FRAME = 16,
	PERSON_PARAM_FRAME_TIME = 17,
};

enum PersonValue {
	PERSON_VALUE_SCALE_X = 2,
	PERSON_VALUE_SCALE_Y = 3,
};

enum GadgetParam {
	GADGET_PARAM_FRAME = 1,
	GADGET_PARAM_SPEED = 2,
	GADGET_PARAM_SCALE = 4,
	GADGET_PARAM_SCALE_X = 5,
	GADGET_PARAM_SCALE_Y = 6,
	GADGET_PARAM_SCALE_Z = 7,
	GADGET_PARAM_POS_X = 8,
	GADGET_PARAM_POS_Y = 9,
	GADGET_PARAM_POS_Z = 10,
	GADGET_PARAM_DIR_X = 11,
	GADGET_PARAM_DIR_Y = 12,
	GADGET_PARAM_DIR_Z = 13,
	GADGET_PARAM_RED = 14,
	GADGET_PARAM_GREEN = 15,
	GADGET_PARAM_BLUE = 16,
	GADGET_PARAM_ALPHA = 17,
};

enum CameraParam {
	CAMERA_PARAM_EYE_DELAY = 3,
	CAMERA_PARAM_AT_DELAY = 4,
	CAMERA_PARAM_EYE_FOLLOW_X = 5,
	CAMERA_PARAM_EYE_FOLLOW_Y = 6,
	CAMERA_PARAM_EYE_FOLLOW_Z = 7,
	CAMERA_PARAM_EYE_MIN_X = 8,
	CAMERA_PARAM_EYE_MAX_X = 9,
	CAMERA_PARAM_EYE_MIN_Y = 10,
	CAMERA_PARAM_EYE_MAX_Y = 11,
	CAMERA_PARAM_EYE_MIN_Z = 12,
	CAMERA_PARAM_EYE_MAX_Z = 13,
	CAMERA_PARAM_AT_MIN_X = 14,
	CAMERA_PARAM_AT_MAX_X = 15,
	CAMERA_PARAM_AT_MIN_Y = 16,
	CAMERA_PARAM_AT_MAX_Y = 17,
	CAMERA_PARAM_AT_MIN_Z = 18,
	CAMERA_PARAM_AT_MAX_Z = 19,
};

enum Action {
	ACTION_NONE = 0,
	ACTION_ENTER = 1,
	ACTION_TALK = 2,
	ACTION_WORLD_MAP = 3,
	ACTION_SHOP = 4,
	ACTION_EXAMINE = 5,
	ACTION_OPEN = 6,
	ACTION_PUSH = 7,
	ACTION_PULL = 8,
	ACTION_OPERATE = 9,
	ACTION_SWITCH = 10,
	ACTION_CLIMB = 11,
	ACTION_GO_DOWN = 12,
	ACTION_JUMP = 13,
	ACTION_HIT = 14,
	ACTION_READ = 15,
	ACTION_REST = 16,
	ACTION_EAT = 17,
	ACTION_GO_OUT = 18,
	ACTION_MOVE = 19,
	ACTION_GRAB = 20,
	ACTION_UNKNOWN = 21,
	ACTION_SURPRISE = 22,
	ACTION_SAVE = 23,
	ACTION_WARP = 24,
	ACTION_FISH = 25,
	ACTION_LOOK = 26,
};

enum Fade {
	FADE_IN_BLACK = 0,
	FADE_OUT_BLACK = 1,
	FADE_IN_WHITE = 2,
	FADE_OUT_WHITE = 3,
	FADE_CROSS = 4,
	FADE_NONE = 5,
};

enum Button {
	BUTTON_SELECT = 0x1,
	BUTTON_START = 0x8,
	BUTTON_UP = 0x10,
	BUTTON_RIGHT = 0x20,
	BUTTON_DOWN = 0x40,
	BUTTON_LEFT = 0x80,
	BUTTON_L = 0x100,
	BUTTON_R = 0x200,
	BUTTON_TRIANGLE = 0x1000,
	BUTTON_CIRCLE = 0x2000,
	BUTTON_CROSS = 0x4000,
	BUTTON_SQUARE = 0x8000,
};

struct Message {
	int flags;
	int person;
	char *title;
	char *text;
	char *unused;
	char *unused2;
};

struct Vec3 {
	float x;
	float y;
	float z;
};

struct Global {
	int scenario;
	char pad_4[4];
	int era;
	int camera_limit;
	int puzzle_step;
	int songs[5];
	char save_points[68];
	int sub_event;
	int leader;
	float warp_x;
	float warp_y;
	float warp_z;
	int area_count;
	int battle_count;
	int klarth_title_count;
	int battle_count2;
	int battle_count3;
	int map;
	int map_mark;
	int map_mark_era;
	int recipe_era;
	int rest_member;
};

struct Sprite {
	int slot;
	char pad_4[2];
	short draw_type;
	int x;
	int y;
	int w;
	int h;
	char pad_18[12];
	float scale;
	u32 color[4];
};

struct CameraTrap {
	short id;
	Vec3 min;
	Vec3 max;
};

struct SavePoint {
	u32 gadget;
	int is_heal;
	int is_far;
	short index;
	char pad_e[2];
	int pad_10[3];
};

struct SavePointPos {
	u32 gadget;
	int is_heal;
	int is_far;
	short index;
	char pad_e[2];
	float x;
	float y;
	float z;
};

struct MapExit {
	u32 id;
	u32 scenario_start;
	u32 scenario_end;
	float x1;
	float x2;
	float x3;
	float x4;
	float y1;
	float y2;
	float y3;
	float y4;
	float z1;
	float z2;
	float z3;
	float z4;
	short shape;
	short action;
	int map;
	float x;
	float y;
	float z;
	float dir;
	float scope_dir;
	float angle;
	float height;
	float radius;
	int pad_64[7];
};

struct EnemyData {
	u32 person;
	u32 enemy;
	u32 scenario_start;
	u32 scenario_end;
	float x;
	float y;
	float z;
	float dir;
	float scale;
	u32 encount;
	u32 battle_map;
	float speed;
	short sight_range;
	short sight_angle;
	short respawn_maps;
	short respawn_type;
	int unused;
	int respawn_range;
	short notice_action;
	short range;
	int pad_44;
	int chase_range;
	int pad_4c[13];
};

struct TreasureData {
	u32 gadget;
	u32 scenario_start;
	u32 scenario_end;
	u8 model[24];
	float x;
	float y;
	float z;
	float dir;
	int item;
	int num;
	int pad_3c;
};

struct NpcData {
	u32 person;
	u32 scenario_start;
	u32 scenario_end;
	u32 era;
	float x;
	float y;
	float z;
	float dir;
	float talk_range;
	float talk_height;
	u32 shop;
	int pad_2c;
	float range;
	float speed;
	short talk_start;
	short talk_end;
	u8 model[68];
};

struct TalkData {
	u32 scenario_start;
	u32 scenario_end;
	int pad_8[2];
	u8 title[48];
};

struct MapWarp {
	float x;
	float y;
	float z;
	float to_x;
	float to_y;
	float to_z;
	float dir;
	int map;
};

host int is_debug(void) = 1; // 771 scripts
host void close_window(int window) = 100; // 4 scripts
host void open_map_name(char *text) = 101; // 201 scripts
host void open_window(int window, int flags, int x, int y, int w, int h, char *title, char *text) = 102; // 771 scripts
host void select_window(int window, int first, int last, int timeout) = 104; // 771 scripts
host void wait_window(int window) = 105; // 771 scripts
host void wait_window_page(int window) = 106; // 771 scripts
host void open_message(int window, int flags, int x, int y, Message *message) = 107; // 771 scripts
host void select_window_at(int window, int first, int last, int timeout, int cursor) = 108; // 771 scripts
host void set_person(int person, float x, float y, float z, float dir, char *model, int move_type, float speed) = 200; // 771 scripts
host void delete_person(int person) = 201; // 243 scripts
host float get_dir(int person) = 202; // 771 scripts
host void set_dir(int person, float dir) = 203; // 771 scripts
host int get_dir8(int person) = 204; // 42 scripts
host void set_dir8(int person, int dir8) = 205; // 771 scripts
host void set_pos(int person, float x, float y, float z) = 206; // 771 scripts
host int is_move(int person) = 207; // 771 scripts
host void turn_dir(int person, float dir) = 208; // 771 scripts
host void move_dir(int person, float dir, float distance, float speed, int unused) = 210; // 35 scripts
host void move_pos(int person, float x, float y, float z, float speed) = 211; // 771 scripts
host void move_path(int person, Vec3 *points, int num, float speed, int reverse) = 212; // 2 scripts
host float get_pos_x(int person) = 213; // 771 scripts
host float get_pos_y(int person) = 214; // 771 scripts
host float get_pos_z(int person) = 215; // 771 scripts
host void set_offset(int person, float x, float y, float z) = 216; // 5 scripts
host void set_move_random(int person, float range) = 217; // 254 scripts
host void set_talk_height(int person, float height) = 218; // 42 scripts
host void set_talk_range(int person, float range) = 219; // 47 scripts
host void set_scale(int person, float scale) = 220; // 771 scripts
host void set_person_param(int person, enum_t person_param, int value) = 222; // 771 scripts
host int get_person_param(int person, enum_t person_param) = 223; // 771 scripts
host void set_person_encount(int person, int battle_map, int encount) = 224; // 217 scripts
host void set_motion(int person, char *motion) = 225; // 771 scripts
host char *get_encount_model(int encount) = 226; // 213 scripts
host void set_person_action(int person, int action) = 227; // 217 scripts
host void host_0e4(char *unused) = 228; // 398 scripts
host void host_0e5(void) = 229; // 771 scripts
host void load_effect(int effect) = 230; // 771 scripts
host int is_effect_load(int effect) = 231; // 771 scripts
host void set_effect(int id, int index, int effect, float x, float y, float z) = 232; // 771 scripts
host void delete_effect(int id) = 233; // 771 scripts
host void delete_effect_all(void) = 234; // 771 scripts
host void stop_effect_all(void) = 235; // 771 scripts
host void resume_effect_all(void) = 236; // 771 scripts
host void set_person_enemy(int person, int enemy, float speed, int sight_range, int sight_angle, int respawn_maps, int respawn_type, int unused, int respawn_range, int notice_action, int chase_range) = 237; // 217 scripts
host void set_effect_pos(int id, float x, float y, float z) = 238; // 771 scripts
host void set_motion_speed(int person, float speed) = 239; // 771 scripts
host char *get_chara_name(int chara_index) = 241; // 771 scripts
host void set_person_value(int person, enum_t person_value, float value) = 243; // 169 scripts
host void reset_motion(int person) = 244; // 771 scripts
host void get_effect_pos(int id, Vec3 *pos) = 245; // 771 scripts
host void get_pos_camera(int person, Vec3 *pos) = 247; // 771 scripts
host void set_scope_line(int id, int action, int unused, int unused2, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 300; // 306 scripts
host void set_scope_triangle(int id, int action, int unused, int unused2, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height) = 301; // 306 scripts
host void set_scope_quad(int id, int action, int unused, int unused2, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 302; // 306 scripts
host void set_scope_circle(int id, int action, int unused, int unused2, float x, float y, float z, float radius, float height) = 303; // 344 scripts
host void delete_scope(int id) = 304; // 88 scripts
host void set_touch_line(int id, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 305; // 9 scripts
host void set_touch_circle(int id, float x, float y, float z, float radius, float height) = 306; // 8 scripts
host void delete_touch(int id) = 307; // 59 scripts
host void set_area_line(int id, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 308; // 771 scripts
host void set_area_circle(int id, float x, float y, float z, float radius, float height) = 311; // 42 scripts
host void delete_area(int id) = 312; // 39 scripts
host void set_wall_line(int id, int wall_type, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 315; // 98 scripts
host void set_wall_triangle(int id, int wall_type, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height) = 316; // 16 scripts
host void set_wall_quad(int id, int wall_type, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 317; // 8 scripts
host void set_wall_circle(int id, int wall_type, float x, float y, float z, float radius, float height) = 318; // 110 scripts
host void delete_wall(int id) = 319; // 86 scripts
host int set_ring_target(int id, float x, float y, float z, float radius) = 322; // 57 scripts
host int delete_ring_target(int id) = 323; // 52 scripts
host int battle(int encount, int battle_map, int can_lose, int unused) = 324; // 771 scripts
host void delete_ring_shot(void) = 327; // 56 scripts
host void set_scope_dir(int id, float dir, float angle) = 330; // 306 scripts
host void set_scope_face(int id, int enable) = 331; // 141 scripts
host void set_scope_name(int id, char *name) = 332; // 26 scripts
host void set_encount(float steps, float rate, float scale, int step_range, int encount, int battle_map) = 333; // 214 scripts
host void select_camera(int camera) = 400; // 771 scripts
host void set_camera_param(int camera_param, int value) = 401; // 771 scripts
host int get_camera_param(int camera_param) = 402; // 1 scripts
host void set_camera_pos(int mode, float x, float y, float z) = 403; // 2 scripts
host void set_camera_angle(float x, float y, float z, float distance) = 404; // 771 scripts
host void set_camera_target(int person) = 406; // 771 scripts
host void set_camera_offset(float x, float y, float z) = 407; // 771 scripts
host void set_camera_limit(float x1, float y1, float z1, float x2, float y2, float z2, float eye_delay, float at_delay) = 408; // 1 scripts
host void wait_camera(void) = 413; // 771 scripts
host void get_camera_offset(Vec3 *offset) = 419; // 771 scripts
host void get_camera_pos(Vec3 *pos) = 420; // 771 scripts
host void start_demo(void) = 500; // 771 scripts
host void finish_demo(void) = 501; // 771 scripts
host void fade(int fade, int frames) = 503; // 771 scripts
host int get_pad(int pad_type) = 504; // 771 scripts
host float sinf(float angle) = 505; // 771 scripts
host float cosf(float angle) = 506; // 771 scripts
host float sqrtf(float value) = 507; // 771 scripts
host float atan2f(float y, float x) = 508; // 771 scripts
host int rand(int max) = 509; // 201 scripts
host Global *get_global(void) = 510; // 771 scripts
host int add_gald(int num) = 511; // 771 scripts
host void set_flag(int flag) = 512; // 771 scripts
host void clear_flag(int flag) = 513; // 771 scripts
host int get_flag(int flag) = 514; // 771 scripts
host void start_event(char *script) = 515; // 141 scripts
host void finish_event(void) = 516; // 3 scripts
host int open_shop(int shop) = 517; // 45 scripts
host void set_menu_enable(int menu, int enable) = 518; // 771 scripts
host int is_menu_enable(int menu) = 519; // 1 scripts
host int open_menu(int menu) = 520; // 771 scripts
host void update_next_chat(void) = 521; // 1 scripts
host int get_clear_count(void) = 522; // 771 scripts
host int add_clear_count(void) = 523; // 2 scripts
host int add_grade(int num) = 525; // 2 scripts
host int strcmp(char *text1, char *text2) = 526; // 42 scripts
host int start_phantasia_x(void) = 527; // 1 scripts
host void start_chat(int chat) = 528; // 4 scripts
host int is_chat_seen(int chat) = 529; // 2 scripts
host int get_item_num(int item) = 530; // 4 scripts
host void set_map_mark(int mark) = 531; // 771 scripts
host void add_medal(int medal) = 532; // 771 scripts
host int get_total_play_time(void) = 534; // 771 scripts
host int get_total_gald(void) = 535; // 771 scripts
host int is_save_data(void) = 536; // 1 scripts
host void start_menu_demo(void) = 537; // 4 scripts
host void finish_menu_demo(void) = 538; // 4 scripts
host void push_menu_button(u32 button) = 539; // 3 scripts
host void set_map_mark_era(int era) = 543; // 771 scripts
host int get_play_time(void) = 544; // 1 scripts
host void change_map(int map, float x, float y, float z, float dir) = 600; // 771 scripts
host int get_current_map(void) = 601; // 771 scripts
host int set_gadget(int gadget, char *model, float x, float y, float z, float dir) = 602; // 342 scripts
host void delete_gadget(int gadget) = 603; // 250 scripts
host int is_gadget(int gadget) = 604; // 7 scripts
host void set_gadget_param(int gadget, enum_t gadget_param, float value) = 605; // 771 scripts
host float get_gadget_param(int gadget, enum_t gadget_param) = 606; // 771 scripts
host void set_gadget_motion_range(int gadget, float start_frame, float end_frame) = 611; // 15 scripts
host void set_balloon(int id, int person, int balloon, int frames, int loop, float scale) = 613; // 771 scripts
host void delete_balloon(int id) = 614; // 25 scripts
host void set_balloon_pos(int id, int balloon, int frames, int loop, float scale, float x, float y, float z) = 615; // 1 scripts
host void set_treasure(int gadget, char *model, float x, float y, float z, float dir, int total, int item, int unused, int unused2, int num, int unused3, int unused4) = 616; // 193 scripts
host void quake(float power, int decay_frames, int frames) = 617; // 189 scripts
host void start_quake(float power) = 618; // 255 scripts
host void stop_quake(void) = 619; // 18 scripts
host void change_world_map(int point) = 620; // 771 scripts
host void set_world_map_point(int point, int enable) = 621; // 1 scripts
host void set_map_color(int r, int g, int b) = 623; // 166 scripts
host void set_gadget_color(int gadget, int r, int g, int b) = 624; // 2 scripts
host void set_camera_distance(float distance) = 625; // 771 scripts
host void show_site_name(int unused, int unused2) = 626; // 26 scripts
host void load_image(int slot, char *file) = 630; // 771 scripts
host void delete_image(int slot) = 631; // 771 scripts
host Sprite *set_image(int slot, int index, int x, int y, int w, int h) = 632; // 771 scripts
host void set_darkness(float inner_radius, float outer_radius, short alpha, int unused) = 641; // 771 scripts
host void delete_darkness(void) = 642; // 2 scripts
host void set_light(float r, float g, float b, float intensity, int light) = 643; // 35 scripts
host void set_exit_mark(float x, float y, float unused, int unused2) = 645; // 306 scripts
host void set_darkness_white(int enable) = 646; // 771 scripts
host void set_player_lock(int lock) = 647; // 2 scripts
host void save_map_mark(int mark) = 648; // 771 scripts
host void load_site_name(int name, int sub_name) = 649; // 26 scripts
host void stop_sound_all(void) = 700; // 771 scripts
host void resume_sound_all(void) = 701; // 771 scripts
host void fade_out_se(u32 ms) = 702; // 771 scripts
host void fade_in_se(u32 ms) = 703; // 771 scripts
host void play_bgm(u32 bgm, float volume, u32 frames) = 704; // 771 scripts
host void set_bgm_volume(float volume, u32 frames) = 705; // 771 scripts
host void load_map_sound(u32 sound_map) = 706; // 771 scripts
host void load_sound(char *file, int sound_type) = 707; // 771 scripts
host void wait_sound_load(int sound_type) = 709; // 771 scripts
host void set_next_battle_bgm(u32 bgm_type, u32 bgm) = 710; // 771 scripts
host void set_battle_bgm(u32 bgm_type, u32 bgm) = 711; // 771 scripts
host void play_se(u32 se, float volume, float pan, u32 fade_type, u32 delay_ms) = 712; // 771 scripts
host void play_se_handle(u32 handle, u32 se, float volume, float pan, u32 fade_type, u32 unused) = 713; // 256 scripts
host void play_se_pos(u32 handle, u32 se, float volume, float x, float y, float z, u32 range_type, u32 fade_type, u32 delay_ms) = 715; // 69 scripts
host void stop_se(u32 handle, u32 ms) = 716; // 72 scripts
host void play_voice(u32 handle, u32 voice, u32 flags) = 717; // 771 scripts
host int wait_voice(u32 handle) = 719; // 39 scripts
host void play_se_gadget(u32 handle, char *se, float volume, int gadget, u32 range_type, u32 fade_type, float x, float y, float z, float frame, u32 count) = 723; // 26 scripts
host void set_se_volume(u32 handle, float volume, u32 ms) = 724; // 177 scripts
host void set_se_pan(u32 handle, float pan, u32 ms, u32 clockwise) = 725; // 1 scripts
host void load_sound_bank(void) = 727; // 771 scripts
host void wait_sound_bank(void) = 728; // 771 scripts
host int sound_command(int command) = 729; // 771 scripts
host void add_item(int item, int num) = 800; // 771 scripts
host int get_item_count(int item) = 801; // 771 scripts
host char *get_item_name(int item) = 802; // 771 scripts
host void equip_item(int chara, int item) = 805; // 771 scripts
host void remove_equip(int chara, int equip_slot) = 806; // 771 scripts
host int get_equip(int chara, int equip_slot) = 807; // 771 scripts
host int party_in(int chara, int monster) = 808; // 771 scripts
host int party_out(int chara, int monster) = 809; // 771 scripts
host int get_party_index(int chara, int monster) = 810; // 771 scripts
host void recover_party(void) = 811; // 771 scripts
host int get_leader(void) = 812; // 771 scripts
host int set_leader(int chara) = 813; // 771 scripts
host void add_title(int chara, int title) = 816; // 771 scripts
host int is_title(int chara, int title) = 817; // 771 scripts
host void delete_title(int chara, int title) = 818; // 1 scripts
host void get_title_name(int chara, int title) = 820; // 771 scripts
host void add_costume(int chara, int costume) = 823; // 2 scripts
host int is_costume(int chara, int costume) = 824; // 771 scripts
host void set_synopsis(int synopsis) = 825; // 771 scripts
host void clear_synopsis(int synopsis) = 827; // 1 scripts
host void set_medal(int medal) = 828; // 771 scripts
host int is_medal(int medal) = 829; // 771 scripts
host void clear_medal(int medal) = 830; // 771 scripts
host void add_recipe(int recipe) = 832; // 771 scripts
host void delete_recipe(int recipe) = 833; // 1 scripts
host void set_battle_memo(int battle_memo) = 835; // 771 scripts
host void clear_battle_memo(int battle_memo) = 837; // 1 scripts
host void play_movie(int movie) = 838; // 5 scripts
host int set_level(int chara, int level) = 839; // 1 scripts
host int get_level(int chara) = 840; // 1 scripts
host int is_arts(int chara, int arts) = 841; // 771 scripts
host void add_arts(int chara, int arts) = 842; // 771 scripts
host void change_chara_data(int chara, int data) = 844; // 771 scripts
host int set_costume(int chara, int costume) = 845; // 771 scripts
host int get_costume(int chara) = 846; // 771 scripts
host char *get_costume_name(int costume) = 847; // 1 scripts
host void recover_party_hp(void) = 848; // 771 scripts
host void add_skill(int chara, int skill) = 849; // 771 scripts
host char *get_skill_name(int skill) = 851; // 771 scripts
host char *get_arts_name(int arts) = 852; // 771 scripts
host int get_battle_count(void) = 853; // 771 scripts
host void set_recipe_exp(int recipe, int exp) = 855; // 1 scripts
host void complete_monster_book(void) = 857; // 1 scripts
host void complete_item_book(void) = 858; // 1 scripts
host void save_party(void) = 859; // 771 scripts
host void clear_party(void) = 860; // 771 scripts
host void restore_party(void) = 861; // 771 scripts
host int set_party_front(int chara) = 862; // 771 scripts
host void reset_game(void) = 863; // 1 scripts
host char *get_battle_chara_name(int index) = 865; // 771 scripts
host int get_costume_level(int chara, int costume) = 867; // 11 scripts
host int is_grade_bonus(int grade_bonus) = 869; // 771 scripts
host int get_difficulty(void) = 870; // 2 scripts
host int get_battle_member_max(void) = 871; // 771 scripts
host int get_ebg(int chara) = 872; // 771 scripts
host void set_ebg(int chara, int value) = 873; // 771 scripts

library void resume_sound(void) = 0xa6e44195; // 771 scripts
library void play_map_bgm(void) = 0xe1d63aa2; // 771 scripts
library void play_map_bgm_fade(u32 frames) = 0xbbae53c3; // 771 scripts
library void load_scenario_sound(void) = 0xaf7c843b; // 771 scripts
library void load_map_sound_wait(u32 sound_map) = 0x4507d181; // 771 scripts
library void on_interrupt_map(int kind, int *args) = 0x04bf18d2; // 771 scripts
library void finish_event_all(void) = 0xbb243b06; // 771 scripts
library void finish_event_no_demo(void) = 0x62baa393; // 771 scripts
library void open_message_at(int window, int flags, int x, int y, Message *message) = 0x6f354e67; // 771 scripts
library void fade_in_wait(int fade, int frames) = 0x58370a87; // 771 scripts
library void fade_in(int fade, int frames) = 0xc6d4f1fa; // 771 scripts
library void fade_out_wait(int fade, int frames) = 0xff305d3e; // 771 scripts
library void shake_scale(int person) = 0xd6e45a46; // 771 scripts
library void set_camera_person_pos(float x, float y, float z) = 0x9a2a315b; // 771 scripts
library void set_motion_dir(int person, char *motion, float dir) = 0x27fce8a6; // 771 scripts
library void set_motion_start(int person, char *motion) = 0xd915b032; // 771 scripts
library void set_motion_keep_dir(int person, char *motion) = 0x4af7da3e; // 771 scripts
library void set_motion_only_dir(int person, char *motion, float dir) = 0x2485da84; // 771 scripts
library void wait_event(int wait_type, int value, int value2) = 0x64627e8b; // 771 scripts
library void wait_button_or_time(int frames) = 0x08424e49; // 771 scripts
library void set_person_at(int person, float x, float y, float z, float dir, char *model, int move_type, float speed) = 0xa9624281; // 771 scripts
library void set_dir_at(int person, float dir) = 0x73ed6435; // 771 scripts
library void set_dir_both(int person, float dir) = 0xf26c10c4; // 771 scripts
library void set_pos_dir(int person, float x, float y, float z, float dir) = 0x0730853e; // 771 scripts
library int get_flag_at(int flag) = 0xb61c13b4; // 771 scripts
library void set_flag_value(int flag, int value) = 0x5f5f6411; // 771 scripts
library void set_camera_limits(Vec3 *eye_min, Vec3 *eye_max, Vec3 *at_min, Vec3 *at_max) = 0x4ae1b705; // 771 scripts
library void set_camera_limits_auto(int set_distance, Vec3 *limit_min, Vec3 *limit_max) = 0xb5b6ea08; // 771 scripts
library void get_camera_limits(int unused, Vec3 *eye_min, Vec3 *eye_max, Vec3 *at_min, Vec3 *at_max) = 0x84f8b0f9; // 771 scripts
library void apply_camera_limits(void) = 0xc107fd1c; // 771 scripts
library void set_camera_limit_id(int id) = 0xd8f38287; // 771 scripts
library int get_camera_limit_id(void) = 0x8f64165e; // 771 scripts
library int get_camera_axis(int axis, float distance) = 0xc6b38e69; // 771 scripts
library float get_camera_axis_offset(int axis, int unused) = 0x2262c399; // 771 scripts
library void set_camera_eye_pos(float x, float y, float z) = 0x328c0441; // 771 scripts
library void set_camera_far(float distance) = 0xba40c047; // 771 scripts
library void clear_camera_limits(void) = 0xa0706857; // 771 scripts
library void set_cam_limit_trap(short id, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 0xceb592a8; // 771 scripts
library void set_cam_limit_var(short id, int unused, int camera_param, float value) = 0x9253794b; // 771 scripts
library void change_camera_limit(short id) = 0x3efef1d9; // 771 scripts
library float get_camera_dir(float offset) = 0x262560c1; // 771 scripts
library void move_camera_person(float x, float y, float z, float speed, int wait) = 0x18bb7c28; // 771 scripts
library float get_person_dir(int person, int target_person) = 0xd10fcb47; // 771 scripts
library float get_person_dir_camera(int person, int target_person) = 0xdf300176; // 771 scripts
library int is_in_range(float x, float y, float range, int person) = 0x1bda45ac; // 771 scripts
library void set_camera_wait(float x, float y, float z, float angle_x, float angle_y, float angle_z, float distance) = 0xc48c7d66; // 771 scripts
library void move_pos_offset(int person, float x, float y, float z, float speed) = 0xb84aa797; // 771 scripts
library void move_pos_at(int person, float x, float y, float z, float speed) = 0xfc136d47; // 771 scripts
library void move_pos_dir(int person, float x, float y, float z, float speed, float dir) = 0x614e00ff; // 771 scripts
library void move_pos_motion(int person, float x, float y, float z, float speed, char *motion, float dir) = 0x29ca443c; // 771 scripts
library void set_jump(int person, Vec3 *end_pos, float height, float up_frames, float frames) = 0x6b0a6287; // 771 scripts
library void set_jump_th(int person, Vec3 *end_pos, float height, float up_frames, float frames) = 0xecf6ada0; // 771 scripts
library void float_motion(int person, float range, float frames, float z) = 0x1f5d1fc3; // 771 scripts
library void stop_float_motion(int person) = 0xe299d97b; // 771 scripts
library void float_landing_motion(int person, float z, float range, float frames) = 0xd9bb7ee8; // 771 scripts
library int is_float_landing_end(int person) = 0x512092bd; // 771 scripts
library void set_dir_after_move(int person, float dir) = 0xd30304de; // 771 scripts
library void wait_move(int person) = 0xe518bbf6; // 771 scripts
library void set_turn_after_move(int person, float dir, int frames, int turn_type, int per_step) = 0x994d77be; // 771 scripts
library void move_pos_fix_dir(int person, float x, float y, float z, float speed) = 0x35cecdff; // 771 scripts
library float get_abs_angle(float angle) = 0x5e3dec54; // 771 scripts
library int get_dir8_of_angle(float angle) = 0x4be0ad74; // 771 scripts
library int compare_float(float a, int compare, float b) = 0x8e2fe3af; // 771 scripts
library void set_turn(int person, float dir, int frames, int turn_type, int per_step) = 0x6b333db4; // 771 scripts
library void set_turn_th(int person, float dir, int frames, int turn_type, int per_step) = 0x0d5b37d2; // 771 scripts
library void set_turn_person(int person, int target_person, int frames, int turn_type, int per_step) = 0xf41b192e; // 771 scripts
library void set_turn_person_th(int person, int target_person, int frames, int turn_type, int per_step) = 0x96a75fbb; // 771 scripts
library void wait_id_end_all(void) = 0x67dac95f; // 771 scripts
library void stop_turn(int person) = 0x303f4724; // 771 scripts
library void set_watch_c2c_th(int person, int target_person) = 0x9c13f661; // 771 scripts
library void set_around_look_th(int person, int count, int frames, int wait_frames, float angle, float end_dir) = 0xeb293655; // 771 scripts
library void stop_around_look(int person) = 0xc41f22d8; // 771 scripts
library void set_alpha(int person, int alpha, int frames) = 0x7cc5cd5a; // 771 scripts
library void set_alpha_th(int person, int alpha, int frames) = 0xe5c0c9d2; // 771 scripts
library void set_gadget_alpha(int gadget, float start_alpha, float end_alpha, int frames) = 0x96458603; // 771 scripts
library void set_gadget_alpha_th(int gadget, float start_alpha, float end_alpha, int frames) = 0xd22a5a39; // 771 scripts
library void stop_move(int person) = 0x6374c246; // 771 scripts
library void wait_motion(int person, int unused) = 0x274cefcf; // 771 scripts
library void init_motion_detail(int index) = 0x4153f475; // 771 scripts
library void stop_motion_detail(int person) = 0x47baea47; // 771 scripts
library int is_motion_detail(int person) = 0xe6dea38c; // 771 scripts
library void set_motion_detail_th(int person, char *motion, int start_frame, int end_frame, int loop) = 0xd724df48; // 771 scripts
library void wait_effect_load(int effect) = 0x9126135b; // 771 scripts
library int get_effect_frames(int effect, int index) = 0x00dfcb58; // 771 scripts
library void disp_ef(int id, int effect, int index, float x, float y, float z) = 0x2ccb7692; // 771 scripts
library void disp_ef_loop(int id, int effect, int index, float x, float y, float z) = 0x0b0b365d; // 771 scripts
library void delete_effect_at(int id) = 0x97570c7d; // 771 scripts
library int move_pos_ef(int id, float x, float y, float z, float speed) = 0x5f5c1147; // 771 scripts
library int move_pos_ef_th(int id, float x, float y, float z, float speed) = 0xf97237a4; // 771 scripts
library int is_id_end(int id) = 0xbb161f88; // 771 scripts
library int move_pos_spline_ef_th(int id, Vec3 *start_pos, Vec3 *middle_pos, Vec3 *end_pos, u16 frames) = 0x7cb4a5f8; // 771 scripts
library void pause_ef_all(void) = 0xca9c7c71; // 771 scripts
library void resume_ef_all(void) = 0x12c322eb; // 771 scripts
library void delete_ef_all(void) = 0x675e0cc5; // 771 scripts
library void set_return_pos(float x, float y, float z, float dir, int map) = 0x28d8cac2; // 771 scripts
library void save_return_pos(void) = 0x88314831; // 771 scripts
library void change_map_return(void) = 0xdc3d6cf0; // 771 scripts
library void event_skip_th(void) = 0xd16a077e; // 771 scripts
library void skip_event(void) = 0xf8bd0f95; // 771 scripts
library int return_zero(void) = 0x3797b2fd; // 771 scripts
library int get_skip_state(void) = 0x67918637; // 771 scripts
library int select_yes_no(u32 se, int unused, int unused2) = 0x7e946925; // 771 scripts
library void get_pos(int person, Vec3 *pos) = 0x903ebc29; // 771 scripts
library void set_vec3(Vec3 *vec, float x, float y, float z) = 0xace78ffa; // 771 scripts
library void get_circle_pos(Vec3 *pos, Vec3 *center, float radius, float angle) = 0xca75bb48; // 771 scripts
library int set_balloon_auto(int person, int balloon) = 0xd2b78602; // 771 scripts
library void set_balloon_wait(int person, int balloon) = 0x703ae2cf; // 771 scripts
library float get_angle_by_sin(float y, float radius) = 0x73a83ab0; // 771 scripts
library float get_angle_by_cos(float x, float radius) = 0x28ff0308; // 771 scripts
library float fabsf(float value) = 0x1b64c944; // 771 scripts
library int abs(int value) = 0x710b30a6; // 771 scripts
library float powi(float value, int exponent) = 0x3c442f22; // 771 scripts
library void set_player_to_camera(void) = 0xac5fb4c9; // 771 scripts
library void init_save_points(void) = 0x944e040f; // 771 scripts
library void check_save_point(int index) = 0xaae2ca96; // 771 scripts
library void on_interrupt_save_point(int kind, int *args) = 0x824c9ea7; // 771 scripts
library void party_in_message(int chara) = 0x10b79c96; // 771 scripts
library void party_in_message2(int chara1, int chara2) = 0x3505290a; // 771 scripts
library void party_in_message3(int chara1, int chara2, int chara3) = 0xbda0bafe; // 771 scripts
library void party_out_message(int chara) = 0x9bfcc21b; // 771 scripts
library void party_out_message2(int chara1, int chara2) = 0x122025e8; // 771 scripts
library void party_out_message3(int chara1, int chara2, int chara3) = 0xfc955ffa; // 771 scripts
library void party_out_message4(int chara1, int chara2, int chara3, int chara4) = 0xb1ba716b; // 771 scripts
library void add_item_jingle(int item, int num) = 0x8509f921; // 771 scripts
library void add_item_message(int item, int num) = 0x6bf4ec9d; // 771 scripts
library void remove_item_message(int item, int num) = 0x4d8314ff; // 771 scripts
library void add_gald_message(int num) = 0xc8ef82b3; // 771 scripts
library void add_title_message(int chara, int title) = 0xd199331f; // 771 scripts
library void add_costume_message(int chara, int item) = 0x04d244a4; // 771 scripts
library void add_arts_message(int chara, int arts) = 0xf64440f9; // 771 scripts
library void add_skill_message(int chara, int skill) = 0x6d649dd1; // 771 scripts
library void set_map_mark_all(int mark, int era) = 0x462adac8; // 771 scripts
library void is_title_complete(void) = 0x0988de65; // 771 scripts
library void add_klarth_title_count(void) = 0x433c0aee; // 771 scripts
library void check_klarth_title(void) = 0xb968ebfc; // 771 scripts
library void start_demo_fade_out(void) = 0xa6fe4bde; // 771 scripts
library void is_party_complete(void) = 0x280a3478; // 771 scripts
library void set_warp_point(float x, float y, float z) = 0xf96fc954; // 771 scripts
library void set_dir_to_player(int person) = 0x4e84f639; // 771 scripts
library void set_etos_flag(void) = 0xcd12fdbc; // 771 scripts
library void has_equip(int item) = 0x722d6f1c; // 771 scripts
library void select_warp_map(int warp) = 0x12499f31; // 771 scripts
library int cnv_pt_no_to_ev_no(int pt_no) = 0xdf68fc2a; // 771 scripts
library void set_person_color(int person, int r, int g, int b) = 0x33b2392d; // 771 scripts
library void set_person_color_sepia(int person) = 0x4b7d1a63; // 771 scripts
library void set_darkness_camera(float z) = 0xd027d55a; // 771 scripts
library void set_darkness_camera_th(int *loop, int *running, float z) = 0x6f87f224; // 771 scripts
library void add_prize_items(void) = 0x511f89a2; // 771 scripts
library void start_main_event(void) = 0xedc0091f; // 770 scripts
library void start_sub_event(void) = 0x45152cdc; // 770 scripts
library void party_in_message_all(void) = 0x74116016; // 769 scripts
library void init_map_sound(void) = 0x6f9cb732; // 762 scripts
library void party_out_message_equip(int chara) = 0xc25432f3; // 720 scripts
library void is_far_from_player(float x, float y, float range) = 0xa9fba6d6; // 651 scripts
library void finish_sub_event_proc(void) = 0xb7ccde9c; // 648 scripts
library void party_out_message_equip2(int chara1, int chara2) = 0xcb5842c6; // 638 scripts
library void party_out_message_equip3(int chara1, int chara2, int chara3) = 0x9001bc05; // 638 scripts
library void party_out_message_equip4(int chara1, int chara2, int chara3, int chara4) = 0x3a51c85b; // 638 scripts
library void party_out_message_all(void) = 0x83d8c01d; // 638 scripts
library void is_medal_complete(void) = 0xd95c55b8; // 638 scripts
library void load_event_bgm(void) = 0xbb94f127; // 631 scripts
library void finish_main_event_proc(void) = 0xd10f610d; // 631 scripts
library void clear_event_flags(void) = 0xe550f002; // 631 scripts
library void start_warp(void) = 0xba4b1723; // 226 scripts
library void appear_stretch(int person, u32 se) = 0xee5cd4d3; // 165 scripts
library void vanish_stretch(int person, u32 se) = 0xdcfe5169; // 165 scripts
library void stretch_th(int person, u32 se) = 0xb560ad01; // 165 scripts
library void appear_thunder(int person, int id, float x, float y, float z, u32 se) = 0x2b04bf6e; // 165 scripts
library void vanish_thunder(int person, int id, float x, float y, float z, u32 se) = 0x41c37ff1; // 165 scripts
library void thunder_th(int person, int id, float x, float y, float z, u32 se) = 0x591a464f; // 165 scripts
library void appear_warp(int person, int gadget, float x, float y, float z, float dir, float unused, u32 se) = 0xeb3e3248; // 165 scripts
library void vanish_warp(int person, int gadget, float x, float y, float z, float dir, float unused, u32 se) = 0x12fb828f; // 165 scripts
library void warp_th(int person, int gadget, float x, float y, float z, float dir, float unused, u32 se) = 0x7197704d; // 165 scripts
library void reset_map_color(void) = 0x40f4e5f0; // 51 scripts
