enum Chara {
	CHARA_SHING = 0,
	CHARA_KOHAKU = 1,
	CHARA_HISUI = 2,
	CHARA_INNES = 3,
	CHARA_BERYL = 4,
	CHARA_KUNZITE = 5,
};

enum DirType {
	DIR_TYPE_WORLD = 0,
	DIR_TYPE_SCREEN = 1,
};

enum CameraLimit {
	CAMERA_LIMIT_FROM_MIN_X = 1,
	CAMERA_LIMIT_FROM_MAX_X = 2,
	CAMERA_LIMIT_FROM_MIN_Y = 4,
	CAMERA_LIMIT_FROM_MAX_Y = 8,
	CAMERA_LIMIT_FROM_MIN_Z = 16,
	CAMERA_LIMIT_FROM_MAX_Z = 32,
	CAMERA_LIMIT_AT_MIN_X = 64,
	CAMERA_LIMIT_AT_MAX_X = 128,
	CAMERA_LIMIT_AT_MIN_Y = 256,
	CAMERA_LIMIT_AT_MAX_Y = 512,
	CAMERA_LIMIT_AT_MIN_Z = 1024,
	CAMERA_LIMIT_AT_MAX_Z = 2048,
};

struct BattleRecord {
	u16 max_combo[6];
	u16 first_battle[6];
	u16 battles[6];
	u16 kills[6];
	u16 items_used[6];
	u32 damage_taken[6];
	u16 deaths[6];
	u16 guards[6];
	u32 air_frames[6];
	u16 m_84[14];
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

struct TalkData {
	int chara;
	int look;
	int count;
	int scenario1;
	int scenario2;
	int scenario3;
	char *name;
	char *text1;
	char *text1_again;
	char *text2;
	char *text2_again;
	char *text3;
	char *text3_again;
	char *text4;
	char *text4_again;
	int talked;
};

struct Quake {
	u32 frames;
	int enabled;
	int active;
	int duration;
	int interval;
};

struct RockFall {
	u32 frames;
	int enabled;
	int active;
	int duration;
	int interval;
	int drop_interval;
	int index;
};

struct FallingRock {
	int state;
	int gadget;
	int slot;
};

struct RockPillar {
	int gadget;
	int area;
	float camera_x;
	float camera_y;
	float camera_z;
	int object;
	float m_18;
	float m_1c;
	float x;
	float z;
	int flag;
};

struct Shooter {
	int gadget;
	float m_4;
	int timer;
	int interval;
	u32 motion_frames;
	int state;
	int shot_gadget;
	int shot_frames;
	int group;
};

struct DesertTreasure {
	float x;
	float y;
	float z;
	float angle;
	float width;
	int gadget;
	int area;
	int chara;
	int m_20;
	int knock_back_type;
	int treasure;
	int global;
};

struct Panel {
	int area;
	int gadget;
	int object;
	int on;
};

struct PanelPuzzle {
	int area;
	int last_area;
	int flag;
	int wall_area1;
	int wall_area2;
	int wall_area3;
	int wall_area4;
};

struct AreaOffset {
	int area;
	float x;
	float y;
	float z;
};

struct EnemyTrap {
	float x;
	float y;
	float z;
	int gadget;
	int area;
	int enemy;
	int rotated;
	float distance;
	int dir;
	int global;
};

struct GadgetSlot {
	float x;
	float y;
	float z;
	int enemy;
	int area;
	int state;
	u32 frames;
	int gadget;
	int gadget2;
};

struct GadgetTreasure {
	float x;
	float y;
	float z;
	float offset_y;
	int gadget;
	int chara;
	int global;
};

struct TurnObject {
	int area1;
	int area2;
	int area3;
	int area4;
	int area5;
	int area6;
	int global;
};

struct ChaseEnemy {
	float x;
	float y;
	float z;
	float x1;
	float z1;
	float x2;
	float z2;
	float x3;
	float z3;
	int count;
	int enemy;
	int label;
	int gadget;
	int area;
	int active;
};

struct TimerSwitch {
	float x;
	float y;
	float z;
	int chara;
	int gadget;
	int label;
	int enemy1;
	int enemy2;
};

struct LockedDoor {
	float x;
	float z;
	int chara;
	float area_x;
	float area_z;
	float angle;
	int area;
	float y;
	int object;
	int object2;
	char block_x;
	char block_y;
	char block_x2;
	char block_y2;
	int pan;
	int flag;
};

struct IconTreasure {
	float x;
	float y;
	float z;
	float angle;
	int model;
	int gadget;
	int chara;
	int treasure;
	int icon;
	int icon_type;
	u16 group;
	char m_2a[2];
	int m_2c;
	int flags;
	int flag;
};

struct Lift {
	float x;
	float z;
	float chara_x;
	float chara_z;
	float y1;
	float y2;
	float depth;
	float width;
	int area;
	int chara;
	int object;
	int global;
	int icon;
	int icon_type;
};

struct PushBox {
	float switch_x;
	float switch_y;
	float switch_z;
	float x;
	float y;
	float z;
	float goal_x;
	float goal_z;
	float angle;
	int switch_gadget;
	int gadget;
	float speed;
	int flag;
};

struct MapPos {
	char *map_name;
	float x;
	float y;
	float z;
	int dir;
};

struct PlacePoint {
	float x;
	float y;
	float z;
	int id;
	int m_10;
};

struct Ladder {
	float x;
	float y;
	float z;
	int area;
	float x2;
	float y2;
	float z2;
	int area2;
	float angle;
	int object;
	int global;
};

struct GadgetItem {
	float x;
	float z;
	float angle;
	int gadget;
	int chara;
	int type;
	int item;
	int flag;
};

struct PatrolEnemy {
	int gadget;
	int enemy;
	int label;
	int model;
	int group;
	int type;
	int count;
	int index;
	int hit_count;
};

host void set_map_ready(void) = 2; // 832 scripts
host void start_demo(void) = 3; // 1154 scripts
host void finish_demo(void) = 4; // 1114 scripts
host void wait(u32 frames) = 5; // 1120 scripts
host void fade_main_screen(u32 frames, int brightness) = 6; // 704 scripts
host void fade_in_main_screen(u32 frames) = 7; // 982 scripts
host void set_flag(int flag, int value) = 8; // 1020 scripts
host int get_flag(int flag) = 9; // 1198 scripts
host void set_treasure_flag(int treasure, int value) = 10; // 14 scripts
host int get_treasure_flag(int treasure) = 11; // 16 scripts
host void set_global(int global, int value) = 14; // 1178 scripts
host int get_global(int global) = 16; // 1198 scripts
host u32 get_global_u(int global) = 19; // 786 scripts
host void set_global_f(int global, float value) = 20; // 564 scripts
host float get_global_f(int global) = 22; // 948 scripts
host u32 get_pad(void) = 23; // 18 scripts
host u32 get_pad_new(void) = 24; // 18 scripts
host void clear_pad(void) = 30; // 6 scripts
host void fade_color(u32 frames, u8 r, u8 g, u8 b, u8 alpha) = 31; // 194 scripts
host void fade_color_out(u32 frames) = 32; // 176 scripts
host void set_timer(u8 minutes, u8 seconds) = 33; // 24 scripts
host void set_timer_end(u8 minutes, u8 seconds) = 34; // 20 scripts
host void start_timer(int label, int) = 35; // 24 scripts
host int get_timer_minutes(void) = 36; // 4 scripts
host int get_timer_seconds(void) = 37; // 8 scripts
host void stop_timer(void) = 38; // 4 scripts
host int is_timer(void) = 39; // 14 scripts
host int is_timer_stop(void) = 40; // 2 scripts
host void delete_timer(void) = 41; // 26 scripts
host int strcmp(char *text1, char *text2) = 42; // 202 scripts
host void show_timer(int show) = 43; // 18 scripts
host void damage_party_ex(int speed, int repeat, int percent, int damage, u8 r, u8 g, u8 b) = 45; // 4 scripts
host void damage_party(int speed, int percent, int damage, u8 r, u8 g, u8 b) = 46; // 102 scripts
host void set_maze_entered(int maze, int value) = 47; // 112 scripts
host void set_maze_cleared(int maze, int value) = 49; // 12 scripts
host void movie(u8 movie) = 51; // 14 scripts
host void fade_sub_screen(u32 frames, int brightness) = 52; // 1198 scripts
host void fade_in_sub_screen(u32 frames) = 53; // 1198 scripts
host void open_clear_save(void) = 54; // 2 scripts
host void return_to_title(void) = 55; // 2 scripts
host int get_item_book_rate(void) = 56; // 2 scripts
host int get_enemy_book_rate(void) = 57; // 2 scripts
host void add_friendship(u8 chara, u8 target_chara, short value) = 58; // 92 scripts
host BattleRecord *get_battle_record(void) = 59; // 4 scripts
host u32 get_play_time(void) = 60; // 4 scripts
host u32 get_battle_count(void) = 62; // 2 scripts
host void load_map_script(void) = 63; // 410 scripts
host int is_clear(void) = 66; // 4 scripts
host int get_clear_count(void) = 67; // 2 scripts
host void show_tutorial(void) = 68; // 2 scripts
host int get_difficulty(void) = 69; // 2 scripts
host void change_map(char *map_name, float x, float y, float z, int dir) = 200; // 886 scripts
host void set_area_line(int area, int label, int soma_hit, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 201; // 780 scripts
host void set_area_quad(int area, int label, int soma_hit, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 203; // 212 scripts
host void set_area_circle(int area, int label, int soma_hit, float x, float y, float z, float radius, float height) = 204; // 222 scripts
host void set_ladder(int area, int dir, float x, float y, float z, float y2) = 205; // 40 scripts
host void set_action_line(int area, int label, int action, int interrupt_arg1, int interrupt_arg2, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 206; // 16 scripts
host void set_action_quad(int area, int label, int action, int interrupt_arg1, u32 interrupt_arg2, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 208; // 356 scripts
host void set_action_circle(int area, int label, int action, int interrupt_arg1, int interrupt_arg2, float x, float y, float z, float radius, float height) = 209; // 174 scripts
host void enable_area(int area, int enable) = 210; // 400 scripts
host void set_area_wall(int area, int enable) = 211; // 2 scripts
host void delete_area(int area) = 212; // 532 scripts
host int get_area_time(int area) = 213; // 4 scripts
host void set_area_time(int area, int frames) = 214; // 2 scripts
host void set_area_pos(int area, float x, float y, float z) = 215; // 226 scripts
host void rotate_area(int area, float angle) = 216; // 58 scripts
host void set_area_angle(int area, float angle) = 217; // 10 scripts
host void move_area_y(int area, float y, float speed) = 221; // 4 scripts
host void enable_area_cull(int area, int enable) = 224; // 36 scripts
host void set_area_hit(int area, int enable) = 227; // 324 scripts
host void set_area_pull(int area, float speed) = 229; // 8 scripts
host void set_area_push(int area, float speed, float x1, float z1, float x2, float z2) = 230; // 8 scripts
host void show_map_object(int block_x, int block_y, int object) = 234; // 66 scripts
host void hide_map_object(int block_x, int block_y, int object) = 235; // 134 scripts
host void start_map_object_motion(int block_x, int block_y, int object, int motion, int loop) = 236; // 788 scripts
host int is_map_object_motion(int block_x, int block_y, int object) = 237; // 582 scripts
host void wait_map_object_motion(int block_x, int block_y, int object) = 239; // 414 scripts
host void pause_map_object_motion(int block_x, int block_y, int object) = 240; // 6 scripts
host void resume_map_object_motion(int block_x, int block_y, int object) = 241; // 4 scripts
host void stop_map_object_motion(int block_x, int block_y, int object) = 242; // 2 scripts
host void set_map_object_motion(int block_x, int block_y, int object, int motion) = 243; // 208 scripts
host float get_map_object_motion_frames(int block_x, int block_y, int object, int motion) = 244; // 42 scripts
host float get_map_object_motion_frame(int block_x, int block_y, int object) = 245; // 6 scripts
host void play_map_object_motion(int block_x, int block_y, int object, int motion, float frame, float start_frame, float end_frame, int loop, int reverse) = 246; // 48 scripts
host void change_map_world(float x, float y, float z, int dir, u32 unused) = 247; // 2 scripts
host int get_map_object_pos(int block_x, int block_y, int object, char *node, Vec3 *out) = 248; // 582 scripts
host int release_map_object_pos(int block_x, int block_y, int object) = 249; // 582 scripts
host int is_hit_player_gadget(int unused, int gadget) = 253; // 38 scripts
host int is_hit_player_area(int unused, int area) = 255; // 6 scripts
host int is_hit_person_enemy(int chara, int enemy) = 257; // 2 scripts
host int is_hit_area_gadget(int area, int gadget) = 264; // 578 scripts
host void set_treasure(short treasure, u8 type, u8 unused, int item, int count, float x, float y, float z, float dir, u32 min_scenario, u32 min_scenario2, int jingle, int block_x, int block_y, int object, int motion, int unused2) = 265; // 850 scripts
host void set_random_treasure(u8 unused, short total, short count, int item1, short count1, short rate1, int item2, short count2, short rate2, int item3, short count3, short rate3, int item4, short count4, short rate4, int item5, short count5, short rate5, int item6, short count6, short rate6, int item7, short count7, short rate7, int item8, short count8, short rate8, int item9, short count9, short rate9, int item10, short count10, short rate10) = 266; // 282 scripts
host int get_ground_pos(float x, float y, float z, Vec3 *out) = 267; // 46 scripts
host int get_ground_pos_attr(float x, float y, float z, Vec3 *out, u32 attr_mask, u32 attr) = 268; // 34 scripts
host int get_ground_pos_range(float x, float y, float z, float height, Vec3 *out, u32 attr_mask, u32 attr) = 269; // 20 scripts
host void enter_maze(char *map_name, int floor) = 270; // 112 scripts
host void leave_maze(void) = 272; // 12 scripts
host int get_ground_attr(float x, float y, float z, u32 *out_polygon, u32 *out_attr) = 273; // 38 scripts
host void set_hit_mask_all(int mask, int enable) = 275; // 24 scripts
host void get_map_name(char *out) = 276; // 138 scripts
host void open_treasure(int treasure) = 277; // 228 scripts
host void set_person_tone_all(enum_t tone, float rate) = 278; // 66 scripts
host void enable_fog(int enable) = 281; // 10 scripts
host void fade_fog_offset(int offset, u32 frames) = 285; // 20 scripts
host void fade_fog_rgb(u8 r, u8 g, u8 b, u32 frames) = 287; // 8 scripts
host void wait_fog(void) = 289; // 2 scripts
host int get_treasure_item(int treasure) = 290; // 70 scripts
host void hide_treasures(int type, int hide) = 291; // 560 scripts
host void set_return_map(char *map_name, float x, float y, float z, int dir) = 292; // 116 scripts
host int set_area_name(int area, char *text) = 296; // 116 scripts
host int start_weather(short weather) = 298; // 42 scripts
host int stop_weather(void) = 299; // 12 scripts
host int set_weather_pos(float x, float y, float z) = 300; // 14 scripts
host void change_map_vehicle(char *map_name, float x, float y, float z, int dir) = 302; // 2 scripts
host void next_staff_roll(void) = 303; // 2 scripts
host void change_map_direct(char *map_name, float x, float y, float z, int dir) = 304; // 2 scripts ?
host void set_person(int chara, int type, int model, int variant, int dir, float x, float y, float z, int label) = 400; // 712 scripts
host void set_person_ex(int chara, int type, int model, int variant, int dir, float x, float y, float z, int label, int visible) = 401; // 60 scripts
host void delete_person(int chara) = 402; // 568 scripts
host int get_dir(int chara, int dir_type) = 404; // 990 scripts
host void set_dir(int chara, int dir_type, int dir) = 405; // 996 scripts
host void look_at_player(int chara) = 406; // 304 scripts
host void look_at_person(int chara) = 407; // 2 scripts
host void look_at_pos(int chara, float x, float y, float z) = 408; // 44 scripts
host void move_pos(int chara, float x, float y, float z, float speed) = 409; // 930 scripts
host void set_pos(int chara, float x, float y, float z) = 410; // 952 scripts
host void move_path(int chara, Vec3 *points, int count, float speed, u32 flags) = 411; // 150 scripts
host int is_move(int chara) = 412; // 22 scripts
host void wait_move(int chara) = 413; // 932 scripts
host void set_path_point(int chara, int index, float x, float y, float z) = 414; // 2 scripts
host void start_path(int chara, int count, float speed, u32 flags) = 415; // 4 scripts
host void pause_move(int chara) = 416; // 32 scripts
host void resume_move(int chara) = 417; // 14 scripts
host void load_motion(int chara, char *motion_name) = 418; // 932 scripts
host void start_motion(int chara) = 420; // 932 scripts
host void set_motion(int chara, int motion) = 421; // 62 scripts
host void stop_motion(int chara) = 422; // 576 scripts
host void lock_dir(int chara, int dir_type, int dir) = 423; // 368 scripts
host void unlock_dir(int chara) = 424; // 314 scripts
host void get_pos(int chara, Vec3 *out) = 425; // 970 scripts
host void set_gravity(int chara, int enable) = 426; // 956 scripts
host void set_balloon(int balloon, int chara, enum_t type, int frames) = 430; // 600 scripts
host int delete_balloon(int balloon) = 431; // 190 scripts
host void set_walk_only(int enable) = 432; // 48 scripts
host void set_depth_offset_all(float offset) = 434; // 634 scripts
host void reset_depth_offset_all(void) = 435; // 86 scripts
host void set_action_icon(int chara, int action) = 438; // 288 scripts
host void enable_push(int push, int pull) = 439; // 4 scripts
host void set_party_top(enum_t chara) = 440; // 604 scripts
host enum_t get_party_top(void) = 441; // 964 scripts
host enum_t get_party_chara(int index) = 442; // 558 scripts
host int party_in(enum_t chara, int index) = 443; // 108 scripts
host int party_out(enum_t chara) = 444; // 96 scripts
host int get_party_num(void) = 446; // 558 scripts
host void hide_person(int chara, int hide) = 447; // 594 scripts
host void show_shadow(int chara, int show) = 448; // 162 scripts
host void set_shadow_ground(int chara, int enable) = 449; // 642 scripts
host int get_person_state(int chara) = 450; // 6 scripts
host int add_gald(int gald) = 451; // 46 scripts
host int get_gald(void) = 452; // 56 scripts
host int item_addcount(int item, int count) = 455; // 54 scripts
host int item_getcount(int item) = 456; // 118 scripts
host void set_hit_mask(int chara, int mask, int enable) = 463; // 2 scripts
host void set_player_float(int enable) = 464; // 6 scripts
host void set_player_struggle(int frames, int presses) = 466; // 4 scripts
host void recover_party(void) = 467; // 136 scripts
host int get_dir_p2p(int chara, int target_chara, int dir_type) = 468; // 440 scripts
host void set_shade(int chara, int shade) = 469; // 558 scripts
host void set_talk_range(int chara, float range) = 470; // 28 scripts
host void set_soma_hit(int chara, int enable) = 471; // 12 scripts
host void jump(int chara, float speed, float gravity, int stay_up, int stop_move) = 472; // 142 scripts
host void set_motion_loop(int chara, int count) = 473; // 318 scripts
host void reset_motion_loop(int chara) = 474; // 134 scripts
host void set_motion_frame(int chara, int frame) = 475; // 214 scripts
host int get_motion_frame(int chara) = 476; // 2 scripts
host int get_motion_frame_num(int chara) = 477; // 204 scripts
host int wait_motion(int chara) = 478; // 884 scripts
host void learn_arte(enum_t chara, u16 arte) = 479; // 4 scripts
host void attach_gadget(int chara, int gadget, int turn, int enable) = 480; // 26 scripts
host void start_link_line(u8 line, int chara, int target_chara, int frames) = 484; // 54 scripts
host void end_link_line(u8 line, int frames) = 485; // 48 scripts
host void reverse_player_move(int enable) = 486; // 2 scripts
host float get_depth_offset(int chara) = 487; // 556 scripts
host void set_link_line_height(float height) = 488; // 4 scripts
host char *get_chara_name(enum_t chara) = 489; // 256 scripts
host char *item_getname(int item) = 490; // 32 scripts
host char *get_title_name(int title) = 491; // 104 scripts
host int is_party(enum_t chara) = 492; // 208 scripts
host void set_depth_offset(int chara, float offset) = 493; // 82 scripts
host void set_scale(int chara, float scale) = 494; // 6 scripts
host void enable_footstep(int chara, int enable) = 495; // 562 scripts
host int is_person(int chara) = 496; // 106 scripts
host void set_balloon_at(int balloon, int chara, enum_t type, int frames, Vec3 *offset) = 497; // 234 scripts
host void set_person_alpha(int chara, float alpha) = 498; // 156 scripts
host void set_scale_xyz(int chara, float x, float y, float z) = 499; // 52 scripts
host void enable_footstep_all(int enable) = 500; // 548 scripts
host void set_shadow_scale(int chara, u8 scale) = 501; // 12 scripts
host void set_title(u16 title, int have) = 502; // 106 scripts
host int is_title(u16 title) = 503; // 14 scripts
host void push_items(void) = 504; // 2 scripts
host void pop_items(void) = 505; // 4 scripts
host void set_wander(int chara, float radius, int enable) = 506; // 50 scripts
host void equip_title(enum_t chara, int title) = 507; // 2 scripts
host void set_attach_offset(int chara, int gadget, float x, float y, float z) = 508; // 4 scripts
host void stop_player_slide(void) = 509; // 6 scripts
host void set_hp(enum_t chara, int hp) = 510; // 84 scripts
host int get_hp(enum_t chara) = 511; // 84 scripts
host void hide_player_glow(int hide) = 512; // 560 scripts
host void set_gadget(int gadget, enum_t model, int soma_hit, float x, float y, float z, float angle, int label) = 600; // 598 scripts
host void set_gadget_no_hit(int gadget, enum_t model, int soma_hit, float x, float y, float z, float angle, int label) = 601; // 102 scripts
host void delete_gadget(int gadget) = 602; // 354 scripts
host int start_gadget_motion(int gadget, int motion_file, int motion, int loop, int unused, int reverse) = 603; // 574 scripts
host int start_gadget_motion_range(int gadget, int motion_file, int motion, int loop, int unused, int reverse, float start_frame, float end_frame) = 604; // 56 scripts
host void set_gadget_motion_range(int gadget, float start_frame, float end_frame) = 605; // 250 scripts
host int stop_gadget_motion(int gadget) = 606; // 6 scripts
host int pause_gadget_motion(int gadget) = 607; // 16 scripts
host int resume_gadget_motion(int gadget) = 608; // 8 scripts
host void set_gadget_motion_loop(int gadget, int loop) = 609; // 220 scripts
host int get_gadget_motion_state(int gadget) = 610; // 82 scripts
host int get_gadget_motion(int gadget) = 611; // 2 scripts
host void set_gadget_motion_frame(int gadget, int motion_file, int motion, float frame) = 612; // 4 scripts
host float get_gadget_motion_frame(int gadget) = 613; // 204 scripts
host void enable_gadget_hit(int gadget, int enable) = 614; // 14 scripts
host void enable_gadget_push(int gadget, int enable) = 615; // 28 scripts
host void set_gadget_hit_size(int gadget, float size) = 616; // 4 scripts
host void get_gadget_pos(int gadget, Vec3 *out) = 617; // 586 scripts
host void set_gadget_pos(int gadget, float x, float y, float z) = 618; // 218 scripts
host void move_gadget(int gadget, float x, float y, float z, float speed) = 619; // 758 scripts
host void move_gadget_y(int gadget, float y, float speed) = 621; // 48 scripts
host void move_gadget_path(int gadget, float speed, int loop, u8 round_trip, u8 count, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float x5, float y5, float z5, float x6, float y6, float z6, float x7, float y7, float z7, float x8, float y8, float z8) = 623; // 4 scripts
host void stop_gadget(int gadget) = 624; // 34 scripts
host int is_gadget_move(int gadget) = 625; // 600 scripts
host void set_gadget_rot(int gadget, float x, float y, float z) = 626; // 274 scripts
host void rotate_gadget(int gadget, float x, float y, float z, float speed_x, float speed_y, float speed_z) = 627; // 580 scripts
host void set_gadget_rot_speed(int gadget, float x, float y, float z) = 629; // 8 scripts
host void enable_gadget_roll(int gadget, int enable) = 633; // 580 scripts
host void roll_gadget_x(int gadget, float angle, float speed) = 634; // 580 scripts
host void roll_gadget_z(int gadget, float angle, float speed) = 636; // 578 scripts
host void enable_gadget_cull(int gadget, int enable) = 638; // 126 scripts
host int is_gadget_visible(int gadget) = 640; // 8 scripts
host void set_gadget_gravity(int gadget, int enable) = 641; // 102 scripts
host void set_gadget_scale(int gadget, float scale) = 643; // 452 scripts
host void set_gadget_push_dirs(int gadget, int front, int back, int side1, int side2) = 645; // 10 scripts
host void set_gadget_push_distance(int gadget, float distance) = 646; // 8 scripts
host void wait_gadget_move(int gadget) = 647; // 214 scripts
host void wait_gadget_motion(int gadget) = 648; // 244 scripts
host void show_gadget_shadow(int gadget, int show) = 649; // 50 scripts
host void set_gadget_shadow_ground(int gadget, int enable) = 650; // 38 scripts
host void set_savepoint(int savepoint, float x, float y, float z) = 651; // 278 scripts
host void delete_savepoint(int savepoint) = 652; // 278 scripts
host void hide_gadget(int gadget, int hide) = 654; // 60 scripts
host void set_gadget_billboard(int gadget, int enable) = 656; // 406 scripts
host void set_gadget_size(int model, float x, float y, float z, float offset_y) = 657; // 786 scripts ?
host void set_gadget_push_center(int gadget, int enable) = 658; // 2 scripts
host void play_gadget_motion(int gadget, int motion_file, int motion, float frame, float start_frame, float end_frame, int unused) = 659; // 114 scripts
host float get_gadget_motion_end(int gadget) = 660; // 74 scripts
host void set_gadget_alpha(int gadget, int alpha) = 661; // 2 scripts
host u8 get_rescue_count(void) = 662; // 6 scripts
host void set_gadget_enemy_pass(int gadget, int unused) = 664; // 2 scripts
host void message_window(char *name, char *text) = 800; // 450 scripts
host void select_window(int window, enum_t type, int x, int y, char *text, char *choices) = 801; // 302 scripts
host void wait_message(void) = 802; // 746 scripts
host void talk_window(int window, enum_t type, enum_t flags, int x, int y, Message *message) = 803; // 600 scripts
host int get_select_page(int unused) = 804; // 6 scripts
host int get_select(int unused) = 805; // 302 scripts
host int close_window(int window) = 806; // 24 scripts
host void move_camera(float x, float y, float z, float pitch, float yaw, float distance, u32 frames) = 902; // 576 scripts
host void follow_camera(void) = 903; // 570 scripts
host void reset_camera(void) = 904; // 578 scripts
host void set_camera_target(int chara) = 905; // 92 scripts
host void move_camera_at(int relative, float x, float y, float z, u32 frames) = 906; // 652 scripts
host void move_camera_distance(int relative, float distance, u32 frames) = 907; // 576 scripts
host void move_camera_angle(int relative, float pitch, float yaw, u32 frames) = 908; // 576 scripts
host void move_camera_pitch(int relative, float pitch, u32 frames) = 909; // 124 scripts
host void move_camera_yaw(int relative, float yaw, u32 frames) = 910; // 20 scripts
host void quake(float width, int frames, u16 fade_frames) = 911; // 208 scripts
host void stop_quake(void) = 912; // 80 scripts
host void wait_camera(void) = 915; // 636 scripts
host float get_camera_from_y(void) = 917; // 578 scripts
host float get_camera_at_x(void) = 919; // 662 scripts
host float get_camera_at_y(void) = 920; // 950 scripts
host float get_camera_at_z(void) = 921; // 662 scripts
host float get_camera_distance(void) = 922; // 604 scripts
host float get_camera_pitch(void) = 923; // 624 scripts
host float get_camera_yaw(void) = 924; // 1198 scripts
host void set_camera_limit(enum_t camera_limit, float value) = 925; // 1092 scripts
host void reset_camera_limit(enum_t camera_limit) = 926; // 944 scripts
host void enable_camera_limit(u32 mask, int enable) = 928; // 8 scripts
host void ignore_camera_limit(int ignore) = 930; // 560 scripts
host void set_camera_smooth(int enable) = 932; // 560 scripts
host void snd_start_map(void) = 1000; // 788 scripts
host void snd_finish_map(void) = 1001; // 944 scripts
host void play_bgm(u32 bgm, int volume, int frames) = 1003; // 948 scripts
host void stop_bgm(int frames) = 1004; // 816 scripts
host void set_bgm_volume(int volume, int frames) = 1005; // 560 scripts
host void play_se(u32 se, int volume, int pan) = 1006; // 770 scripts
host void play_loop_se(u32 slot, u32 se, int volume, int pan, int frames) = 1007; // 898 scripts
host void stop_loop_se(u32 slot, int frames) = 1008; // 852 scripts
host void play_loop_se_at(u32 slot, u32 se, int volume, float range, float x, float y, float z) = 1009; // 138 scripts
host void set_loop_se_volume(u32 slot, int volume) = 1013; // 28 scripts
host void set_loop_se_pan(u32 slot, int pan) = 1014; // 2 scripts
host void fade_loop_se_volume(u32 slot, int volume, int frames) = 1015; // 18 scripts
host void reset_sound_listener(void) = 1016; // 556 scripts
host void set_sound_listener(int type) = 1017; // 548 scripts
host void set_footstep_se(u32 type, u32 se) = 1018; // 42 scripts
host void load_se_group(int group) = 1021; // 788 scripts
host void free_se_group(void) = 1022; // 788 scripts
host void load_sub_se_group(int group) = 1023; // 792 scripts
host void free_sub_se_group(void) = 1024; // 38 scripts
host void set_battle_bgm(int slot, u32 bgm) = 1025; // 70 scripts
host void set_default_battle_bgm(int slot, u32 bgm) = 1026; // 794 scripts
host void duck_bgm(int duck, int frames) = 1027; // 560 scripts
host int get_bgm(void) = 1029; // 556 scripts
host void set_event_enemy(u8 enemy, int label, float x, float y, float z, u8 dir, u8 unused, u8 move_type, u8 flee, u8 hit_size, u8 model, u16 sight_angle, u16 sight_range, u16 sight_height, float walk_time, float wait_time, float wait_random, float walk_speed, float chase_speed, float chase_time, u16 notice_frames, short group, u8 battle_map, u8 chase_speed_random) = 1100; // 46 scripts
host void set_enemy(u8 enemy, int label, float x, float y, float z, u8 dir, u8 move_range, u8 move_type, u8 flee, u8 hit_size, u8 model, u16 sight_angle, u16 sight_range, u16 sight_height, float walk_time, float wait_time, float wait_random, float walk_speed, float chase_speed, float chase_time, u16 notice_frames, u8 group, u8 battle_map, u8 respawn_count, u8 rate, u8 se, u8 chase_speed_random, u32 min_scenario, u32 max_scenario) = 1101; // 656 scripts
host void set_enemy_path(u8 enemy, u8 type, u8 count, float x1, float z1, float x2, float z2, float x3, float z3, float x4, float z4, float x5, float z5, float x6, float z6, float x7, float z7, float x8, float z8, float x9, float z9, float x10, float z10, float x11, float z11, float x12, float z12) = 1102; // 158 scripts
host void delete_enemy(int enemy) = 1105; // 668 scripts
host void stun_enemy(int label, float seconds) = 1106; // 64 scripts
host void pause_enemy(int enemy) = 1107; // 4 scripts
host int resume_enemy(int enemy) = 1108; // 12 scripts
host void pause_enemy_all(void) = 1109; // 10 scripts
host void enemy_encount(u16 group, u32 unused, u16 battle_map, u16 unused2, u16 flags) = 1111; // 70 scripts
host int get_encount_result(void) = 1112; // 18 scripts
host void get_enemy_pos(int enemy, Vec3 *out) = 1113; // 14 scripts
host void set_encount_area(int encount_area) = 1114; // 884 scripts
host void hide_enemy(int enemy, int hide) = 1117; // 50 scripts
host void hide_enemy_all(int hide) = 1118; // 594 scripts
host void enable_enemy_hit(int enemy, int enable) = 1119; // 6 scripts
host void enable_enemy_hit_all(int enable) = 1120; // 2 scripts
host void stun_enemies_at_start(int enable) = 1125; // 8 scripts
host void enable_enemy_cull(int enemy, int enable) = 1126; // 2 scripts
host void set_enemy_soma_immune(int enemy, int immune) = 1127; // 8 scripts
host void set_soma_action(enum_t soma_action) = 1200; // 6 scripts
host enum_t get_soma_action(void) = 1201; // 4 scripts
host void disable_soma_action(int disable) = 1202; // 56 scripts
host int is_disable_soma_action(void) = 1203; // 2 scripts
host int cancel_soma_action(void) = 1204; // 18 scripts
host void set_soma_action_target(int soma_action, float x, float y, float z) = 1208; // 8 scripts
host void set_soma_action_range(int soma_action, float range) = 1210; // 788 scripts
host void reset_soma_action(void) = 1214; // 10 scripts
host void start_soma_action_at(int soma_action, float x, float y, float z, float target_x, float target_y, float target_z, float speed) = 1215; // 16 scripts
host void start_soma_action(int soma_action) = 1216; // 12 scripts
host int get_soma_action_pos(Vec3 *out1, Vec3 *out2) = 1217; // 8 scripts
host void set_soma_action_scale(float scale) = 1218; // 2 scripts
host void learn_soma_action(enum_t soma_action) = 1219; // 8 scripts
host int is_learn_soma_action(enum_t soma_action) = 1220; // 12 scripts
host int lock_soma_action_start(int enable) = 1221; // 6 scripts
host void open_camp_menu(int menu) = 1300; // 64 scripts
host void copy_navi_map_tile(short x, short y, short src_x, short src_y, short width, short height) = 1301; // 1198 scripts
host void set_navi_map(char *map_name, float scale) = 1302; // 1198 scripts
host void set_navi_map_pos(short x, short y) = 1303; // 120 scripts
host void open_party_menu(u32 disable_mask, u32 flags) = 1305; // 4 scripts
host void set_navi_map_type(char type) = 1306; // 706 scripts
host void disable_menu(int disable) = 1308; // 38 scripts
host int rand(int max) = 1400; // 138 scripts
host float rand_f(float max) = 1401; // 44 scripts
host float sinf(float angle) = 1402; // 808 scripts
host float cosf(float angle) = 1403; // 808 scripts
host float atan2f(float y, float x) = 1404; // 200 scripts
host float sqrtf(float value) = 1405; // 72 scripts
host int abs(int value) = 1406; // 98 scripts
host float fabs(float value) = 1407; // 44 scripts
host void vec_add(Vec3 *a, Vec3 *b, Vec3 *out) = 1408; // 598 scripts
host void vec_sub(Vec3 *a, Vec3 *b, Vec3 *out) = 1409; // 598 scripts
host void vec_scale(Vec3 *vec, float scale, Vec3 *out) = 1410; // 602 scripts
host float vec_length(Vec3 *vec) = 1411; // 646 scripts
host void vec_normalize(Vec3 *vec, Vec3 *out) = 1412; // 578 scripts
host void chat(int chat) = 1500; // 12 scripts
host void disable_chat(int disable) = 1502; // 38 scripts
host void set_picture(int picture, char *file, float x, float y, int fade_frames) = 1600; // 168 scripts
host int delete_picture(int picture, int fade_frames) = 1601; // 100 scripts
host int set_picture_pos(int picture, float x, float y) = 1602; // 4 scripts
host int set_picture_depth(int picture, u8 depth) = 1604; // 18 scripts
host void set_place_name(int place, u32 frames) = 1606; // 86 scripts
host void wait_place_name(void) = 1607; // 78 scripts
host void set_navi_icon(int icon, short icon_type, float x, float y, float z) = 1608; // 282 scripts
host void load_sub_screen(char *name) = 1610; // 560 scripts
host void wait_sub_screen(void) = 1611; // 2 scripts
host void close_sub_screen(void) = 1612; // 560 scripts
host void show_navi_icon(int icon, short icon_type, int show) = 1613; // 1198 scripts
host void set_picture_pattern(int picture, int pattern) = 1615; // 136 scripts
host void ride_vehicle(void) = 1700; // 2 scripts

library int get_length(char *text) = 0x80bf0f6c;
library char *put_text(char *out, char *text) = 0x9b1e4375;
library int change_navi_map(char *map_name, float scale, int unused) = 0xab5d92d4;
library int change_navi_map_isld07(int map) = 0xf95f55bb;
library int update_navi_tile_isld08(int map) = 0x505ba960;
library int change_navi_map_isld08(int map) = 0xd00b15d1;
library int init_navi_map_isld08(void) = 0xf0ccab5e;
library void update_navi_tile_isld17(int unused) = 0xa4a78c13;
library int init_navi_tile_isld17(void) = 0xf125b7c8;
library int update_navi_tile_kagd01(int global, int index) = 0x8ffb0d14;
library int init_navi_tile_kagd01(void) = 0x4c5385d1;
library int change_navi_map_kagd04(int map) = 0x73051231;
library int change_navi_map_kagd08_flag(int flag, int index) = 0x12f7ea43;
library int change_navi_map_kagd08(int map) = 0xfe7f2516;
library int update_navi_tile_litd03(int scenario) = 0x17c2a1b6;
library int update_navi_tile_moud02(int unused) = 0x2315fa86;
library int update_navi_tile_moud03(int scenario) = 0xe297f22e;
library int init_navi_tile_scenario(void) = 0xdeb1e21a;
library int update_navi_tile_redd02(int map) = 0xbb768016;
library int set_navi_icon_redd02(int map) = 0x80cd1c5f;
library int change_navi_map_redd02(int map) = 0xf6de6b23;
library int set_navi_icon_redd06(void) = 0xa2a8e25a;
library int change_navi_map_temd00(int map) = 0x97589605;
library int change_navi_map_temd06(int map) = 0x672161a2;
library int change_navi_map_temd07(int map) = 0x023b7a72;
library int update_navi_tile_temd10(int map) = 0x1bbe279d;
library int change_navi_map_temd10(int map) = 0xcd47cfe6;
library int set_navi_icon_temd10(int map) = 0x993d54aa;
library int update_navi_tile_temd13(int unused) = 0x9c0dff94;
library int init_navi_tile(void) = 0x77e7fc8a;
library int change_navi_map_towd01(int map) = 0x3839f5ef;
library int init_navi_map(void) = 0x7a6674ce;
library void change_navi_map_towd03(int map) = 0xdb50577b;
library int init_navi_map2(void) = 0x1a409e1c;
library void change_navi_map_towd05(int map) = 0xf94de5e5;
library int change_navi_map_snod06(int map) = 0x557a2c8f;
library int update_navi_tile_vold02(int unused) = 0x712ec2a3;
library int update_navi_tile_vold04(int unused) = 0xb6bcb603;
library int update_navi_tile_vold05(int unused) = 0xe9d4577d;
library int change_navi_map_dect00(float yaw) = 0x0b8138af;
library int init_navi_map_dect00(void) = 0x87e94645;
library char *put_number(int *value, char *out) = 0x9717b90b;
library void finish_map_sound(void) = 0xd7459b12;
library void start_map_sound(void) = 0xf2fd1937;
library void init_map(void) = 0xecab316b;
library void fade_in(u32 frames) = 0xfd6a65ad;
library void load_map_sound(void) = 0x654a1ac4;
library void restore_camera_limit(void) = 0x97420d61;
library void init_map_objects(void) = 0xdffe9fd5;
library void fade_in_short(void) = 0x1f23c2a1;
library void fade_main_screen_wait(int out, u32 frames, int brightness) = 0x4992abcb;
library int print_flags(int flag) = 0x915e9c02;
library int ride_lift(int global, float offset_y, int object, char *node, int motion, int motion2) = 0x9886a8a7;
library void ride_lift_ex(int global, float offset_y, int object, char *node, int max_frames, int motion, int motion2, int limit_camera) = 0x1b082a06;
library int push_gadget(int gadget, float distance, float speed, int roll, float turns, int diagonal, char yaw, int grid, int first_area, int last_area) = 0x3ab34f39;
library int pull_gadget(int gadget, float step, float speed, float margin, int diagonal, int grid, int first_area, int last_area) = 0xe3a29aa7;
library int is_in_rect(Vec3 *pos, float x1, float z1, float x2, float z2) = 0x63867224;
library int set_player_motion_e013(void) = 0xc7c8b11c;
library int set_player_motion_e012(void) = 0xe0b99d4e;
library int set_player_motion_e018(void) = 0x95a12827;
library void play_loop_se_all(u32 slot, u32 se, int volume, int pan, int frames) = 0x92adf25a;
library int walk_ride_lift(int global, float offset_y, int object, char *node, int max_frames, int motion, int motion2, int limit_camera, float x, float z, int dir, u32 se, int volume, int pan, int fade_frames) = 0x15666919;
library int find_party_chara(int chara) = 0xab889a5f;
library void fade_sub_screen_map(u32 frames, int brightness) = 0x17595265;
library void fade_in_sub_screen_map(u32 frames) = 0x5f85c644;
library void start_event(int fade, int keep_bgm) = 0x8a3027c1;
library void save_party_top(void) = 0x36b8e279;
library int restore_party_top(void) = 0x86c404f7;
library void init_event_sound(void) = 0xa6a52e7e;
library void finish_event(int fade, int finish, int keep_bgm) = 0x322bc003;
library void set_motion_name(int chara, char *motion_name) = 0x344416ca;
library void set_vec3(Vec3 *out, float x, float y, float z) = 0xace78ffa;
library void set_scenario_battle_bgm(void) = 0x5411a507;
library void turn_dir(int chara, int dir_type, int dir, u32 frames) = 0xf34f6647;
library void set_pos_dir(int chara, float x, float y, float z, int dir) = 0x8766526b;
library void get_circle_pos(Vec3 *out, Vec3 *center, float radius, float angle) = 0x9d30d70e;
library void play_se_all(u32 se, int volume, int pan) = 0xf58f757b;
library void start_talk(int chara, int look) = 0xdb04cc27;
library void finish_talk(int chara, int look, int dir) = 0xd222e318;
library void turn_to_chara(int chara, int target_chara, int frames) = 0xaafcca17;
library int delete_map_savepoint(void) = 0x46cc0a9e;
library void turn_to_chara_short(int chara, int target_chara) = 0xadfc1083;
library void talk_window_wait(char *name, char *text) = 0x72c29e31;
library void move_pos_vec(int chara, Vec3 *pos, float speed) = 0xb99916f6;
library void talk(int chara, int look, char *name, char *text) = 0x03759d52;
library void set_pos_vec(int chara, Vec3 *pos) = 0x8afdb1b5;
library void play_se_any(u32 se, int volume, int pan) = 0x3fbf2101;
library void play_map_object_wait(int block_x, int block_y, int object, int motion, int dir, u32 se, int volume, int pan) = 0x98dc1f4e;
library void finish_event_all(int fade, int finish, int keep_bgm) = 0x1caa408e;
library void set_motion_end(int chara, char *motion_name) = 0x95448084;
library void talk_scenario(TalkData *talk_data) = 0x7370b058;
library int is_flag_different(int flag1, int flag2) = 0x047c4da9;
library void set_person_vec(int chara, int type, int model, int variant, int dir, Vec3 *pos, int label) = 0x4d1f45c5;
library void message_window_wait(char *name, char *text) = 0x3b12a4c1;
library void set_party_person(int chara, int dir, Vec3 *pos) = 0x0b27aac4;
library void play_map_object_demo(int block_x, int block_y, int object, int motion, int dir, u32 se, int volume, int pan) = 0x9f00e8b3;
library void set_action_wall(int area, int wall_area, int action, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 0x6955f8bf;
library void next_balloon(int *balloon) = 0xa3b8d5a1;
library int add_balloon_y(int chara, int type, int frames, float y) = 0x609c40fa;
library int add_balloon(int chara, int type, int frames) = 0x3a90050a;
library void show_compass(int pattern) = 0xe580aae5;
library float get_angle(Vec3 *from, Vec3 *to) = 0x273c533e;
library int is_party_all(int chara_mask) = 0x973e3555;
library void move_camera_vec(Vec3 *pos, float pitch, float yaw, float distance, int frames) = 0xe22aa476;
library void message_window_chara(int chara, char *name, char *text) = 0x84ed1cf7;
library void move_pos_wait(int chara, float x, float y, float z, float speed, char dir, int keep_height) = 0xe82269da;
library void spir_link_effect(int chara, int target_chara) = 0x5a869a62;
library void player_spir_link_effect(int target_chara) = 0xc91ca245;
library int select_spir_link(int maze) = 0xf003b4cb;
library void save_return_map(int unused, int maze) = 0x2d2e50c4;
library void start_spir_link(int target_chara, int maze) = 0x9e9ebb31;
library int get_dir_of_angle(float angle) = 0xdfd19418;
library int get_maze_map_name(int maze, char *out) = 0xd1881735;
library void enter_maze_index(int maze) = 0x346f827a;
library void set_navi_icon_xz(int icon, short icon_type, float x, float z) = 0x3f98bca8;
library void change_title(int title, int message_type) = 0x1a56456c;
library int get_title_chara(int title) = 0x69df551b;
library int add_balloon_wait(int chara, int type, int frames) = 0x32101854;
library void spir_link(int target_chara, int maze) = 0xf081ff45;
library void fade_color_wait(int frames, int color, int alpha) = 0xa1d9f20e;
library void soma_link_up(int chara_mask) = 0x8fc479a7;
library void party_in_message(int chara, int index, int message_type) = 0xe6c682d7;
library void reset_quake(Quake *quake, float width, int duration) = 0x778fab58;
library int update_quake(Quake *quake, float width, int duration) = 0xe6395cc6;
library void reset_rock_fall(RockFall *rock_fall, float width, int duration, int rock_count) = 0xfccbeb29;
library void drop_rock(RockFall *rock_fall, FallingRock *rocks) = 0x62f10237;
library void update_rocks(RockFall *rock_fall, FallingRock *rocks, int rock_count) = 0x95b21409;
library int update_rock_fall(RockFall *rock_fall, FallingRock *rocks, float width, int duration, int rock_count, int drop) = 0xf7086a56;
library void stop_rock_fall(RockFall *rock_fall, FallingRock *rocks, float width, int duration, int rock_count) = 0xd9aba6a8;
library int push_rock_pillar(RockFall *rock_fall, FallingRock *rocks, RockPillar *pillars, float width, int duration, int rock_count, int gadget, int unused, float y, int unused2) = 0x6c96d104;
library int reset_shot(int index, Shooter *shooters) = 0x06ec55cc;
library void reset_shooter(int index, Shooter *shooters) = 0x17fea710;
library int turn_shooter(int index, Shooter *shooters, Vec3 *target) = 0x00c5ebf0;
library int update_shooter_timer(int index, Shooter *shooters, int near) = 0x1422cfeb;
library int is_shooter_next(int index, Shooter *shooters, int near, int unused) = 0x6ffa7e00;
library int update_shooter_state(int index, Shooter *shooters, int near, int unused) = 0xcbac5f7e;
library int shoot(int index, Shooter *shooters, Vec3 *target) = 0x910ac6eb;
library int start_shooter_motion(int index, Shooter *shooters, int force, Vec3 *target) = 0x001476be;
library int hit_shot(int index, Shooter *shooters) = 0x6c577874;
library int knock_back_side(int area, DesertTreasure *treasures, Vec3 *pos, Vec3 *player_pos) = 0xdbaf9632;
library int knock_back(int area, DesertTreasure *treasures, Vec3 *pos, Vec3 *player_pos) = 0x28c93393;
library int show_desert_treasure(int gadget, DesertTreasure *treasures, Vec3 *pos) = 0xd7843260;
library int reset_panels(Panel *panels, int rows, int columns) = 0x1a7f3ed0;
library int get_trap_pos(int index, int dir, Vec3 *out, EnemyTrap *traps) = 0x8bbb2346;
library int reset_gadget_slot(int index, GadgetSlot *slots, float x, float y, float z) = 0x4941232a;
library void reset_timed_quake(Quake *quake) = 0x4ac3a202;
library int push_box_on_switch(int gadget, PushBox *boxes, int unused, int unused2, int unused3) = 0x9fe1fbd3;
library void show_turn_object(TurnObject *turn_object) = 0xdb9b5247;
library void set_panels(Panel *panels, int *states, int rows, int columns, int animate) = 0xdf267b17;
library void check_panels(PanelPuzzle *puzzle, Panel *panels, int rows, int columns, int object, int area, float x, float z) = 0x1caf7f7b;
library void reset_panel_puzzle(PanelPuzzle *puzzle, Panel *panels, int *states, int unused, int area, int last_area, int rows, int columns) = 0x0a39ae2a;
library void init_panel_puzzle(PanelPuzzle *puzzle, Panel *panels, int *states, int rows, int columns, float x, float z) = 0xa05b0175;
library void break_trap(int area, int action, EnemyTrap *traps) = 0xe1ce8525;
library void catch_player(int area, EnemyTrap *traps, int group, int unused) = 0xe01cb84a;
library void set_traps(EnemyTrap *traps, int count) = 0x406a3318;
library void take_gadget_treasure(int chara, GadgetTreasure *treasures, int treasure, int action) = 0xca9c7cbd;
library void touch_gadget_treasure(int chara, GadgetTreasure *treasures) = 0xbb462219;
library void end_chase_effect(TimerSwitch *switches, ChaseEnemy *enemies, int switch_count, int enemy_count) = 0xacca8025;
library void resume_chase_enemies(ChaseEnemy *enemies, int count) = 0x0ec7d455;
library void end_switch_timer(int label, TimerSwitch *switches, ChaseEnemy *enemies, int enemy_count) = 0x74232d57;
library void start_switch_timer(int index, TimerSwitch *switches) = 0x3a167631;
library void update_switch_timer(TimerSwitch *switches, ChaseEnemy *enemies, int switch_count, int enemy_count) = 0x75a70188;
library void respawn_chase_enemy(int index, ChaseEnemy *enemies, Vec3 *pos) = 0x4636e578;
library void set_chase_enemies(ChaseEnemy *enemies, int count) = 0x722f5683;
library void set_timer_switches(TimerSwitch *switches) = 0xea858af0;
library void open_locked_door(int chara, LockedDoor *doors) = 0x647205b0;
library void set_locked_door(LockedDoor *doors) = 0xe675ec65;
library void take_icon_treasure(int chara, IconTreasure *treasures) = 0x2ecb5455;
library void set_icon_treasures(IconTreasure *treasures, int count) = 0x52c2af19;
library void show_lift_object(Lift *lift) = 0xcaefed03;
library void set_lift_area(Lift *lift) = 0xcae3316b;
library void change_map_pos(MapPos *map_pos) = 0xf2a7d637;
library void set_area_points(PlacePoint *points, int count) = 0x83ad6e68;
library void set_ladders(Ladder *ladders, int global1, int global2, int count) = 0xd315743d;
library void take_gadget_item(int chara, GadgetItem *items) = 0xffd94d1a;
library void show_gadget_item(int gadget, Vec3 *pos, GadgetItem *items) = 0xf060b4ec;
library void set_gadget_items(GadgetItem *items, int count) = 0x5b1e4aa8;
library void set_patrol_enemy(int index, Vec3 *pos, PatrolEnemy *enemies, Vec3 *points, int battle_map) = 0xc9e3e2a0;
