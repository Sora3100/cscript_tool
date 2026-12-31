enum Fade { FADE_IN = 0, FADE_OUT = 1 };
enum NameKind { NAME_KIND_CHARA = 0, NAME_KIND_ITEM = 1 };
enum Chara { CHARA_ASBEL = 1, CHARA_SOPHIE = 2, CHARA_HUBERT = 3, CHARA_CHERIA = 4, CHARA_MALIK = 5, CHARA_PASCAL = 6, CHARA_RICHARD = 7 };
enum Hno { HNO_PLAYER = 1, HNO_ASBEL = 1001, HNO_SOPHIE = 1002, HNO_HUBERT = 1003, HNO_CHERIA = 1004, HNO_MALIK = 1005, HNO_PASCAL = 1006, HNO_RICHARD = 1007 };

struct GlobalWork {
	char pad_0[1024];
	int progress;
	int field_items[27];
	int map_exit;
	int warp_no;
	char pad_478[4];
	int party_change;
	char pad_480[16];
	int m_490;
	float m_494[12];
	float move_speed;
	int m_4c8;
	float cam_sys_y;
	int coliseum_rank;
	int coliseum_prev_rank;
	int saved_leader_no;
	IntPair learned_titles[8];
	char music_name[16];
	int music_fade_time;
	int book_report;
	int exit_kind;
	float exit_x;
	float exit_y;
	float exit_z;
	float exit_dir_deg;
	float cam_tgt_x;
	float cam_tgt_y;
	float cam_tgt_z;
	float cam_pos_x;
	float cam_pos_y;
	float cam_pos_z;
	int sce_no;
	float player_x;
	float player_y;
	float player_z;
	float player_dir;
	int debug_pos_no;
	int event_finished;
	int dungeon_no;
	int m_580;
	int talk_count;
	int m_588;
	int m_58c;
	int stage_no;
	int stage_state;
	int m_598;
	int event_skip;
	int return_sce;
	float return_x;
	float return_y;
	float return_z;
	float return_dir;
	char pad_5b4[4];
	int m_5b8;
	int play_times[16];
	char exit_text[52];
	int leader_no;
	int given_items;
	int karuta_rank;
	int gem_train_time;
	int gem_train_wait;
	float enter_x;
	float enter_y;
	float enter_z;
	int talk_state;
	int m_654;
	int stage_bits;
	int m_65c;
	int automap_h;
	int saved_party[23];
	int m_6c0;
	char pad_6c4[8];
};

struct MessageData {
	int type;
	int hno;
	char *name;
	char *text;
};

struct Treasure {
	short treasure_no;
	short get_se;
	short kind;
	short m_6;
	int item;
	int m_c;
	int num;
};

struct Vec4 {
	float x;
	float y;
	float z;
	float w;
};

struct Vec3 {
	float x;
	float y;
	float z;
};

struct LadderKey {
	float dir;
	short kind;
	short unused;
	float y;
};

struct MapReadBlock {
	int num;
	int m_4;
	int blocks[32];
};

struct GlowParam {
	int type;
	float glow_size;
	float r;
	float g;
	float b;
	int object;
	int luminous;
	float threshold;
	int sky_glow;
};

struct ChatSubtitles {
	char *text;
};

struct EncountSymbolData {
	char pad_0[128];
	int symbol_count;
	int on_count;
	int on_max;
	EncountSymbol symbols[32];
	int leader_level;
	int group;
	int map_symbols[32];
	char pad_d94[3192];
	int big_leader_level;
	int big_group;
	int big_map_symbols[64];
};

struct Wind {
	char pad_0[52];
};

struct MovieParam {
	int m_0;
	int m_4;
	float m_8;
	float m_c;
	float m_10;
	float m_14;
};

host int start_demo(void) = 1; // 2166 scripts
host int finish_demo(void) = 2; // 2166 scripts
host void fade(int layer, int fade, float sec) = 3; // 2166 scripts
host void set_fade_color(int layer, float r, float g, float b) = 4; // 2166 scripts
host int get_fade(int layer) = 5; // 2166 scripts
host void encount_test(void) = 6; // 2136 scripts
host int is_input_on(int pad, int buttons) = 7; // 2137 scripts
host int is_input_press(int pad, int buttons) = 9; // 3661 scripts
host int is_input_repeat(int pad, int buttons) = 11; // 762 scripts
host int get_demo(void) = 12; // 889 scripts
host void set_flag(int flag) = 15; // 2166 scripts
host void reset_flag(int flag) = 16; // 2166 scripts
host int reverse_flag(int flag) = 17; // 135 scripts
host int get_flag(int flag) = 18; // 2166 scripts
host void memcpy(void *dst, void *src, int size) = 19; // 1070 scripts
host void memset(void *dst, int value, int size) = 22; // 2166 scripts
host void strcpy(char *dst, char *src) = 23; // 2166 scripts
host int strcmp(char *a, char *b) = 24; // 654 scripts
host int strlen(void *text) = 25; // 2166 scripts
host float sin(float rad) = 26; // 2157 scripts
host float cos(float rad) = 27; // 2156 scripts
host float atan2(float y, float x) = 30; // 2157 scripts
host float sqrt(float value) = 31; // 2157 scripts
host float abs(float value) = 32; // 2151 scripts
host int rand(int max) = 33; // 3025 scripts
host int get_debug(void) = 34; // 460 scripts
host void open_message(int window, int flags, float time, int type, int style, int hno, float x, float y, float w, float h, char *name, char *text) = 36; // 2151 scripts
host void close_message(int window, int wait) = 37; // 2151 scripts
host void set_message(int window, float time, char *text) = 38; // 15 scripts
host int get_message(int window) = 39; // 12 scripts
host void dummy_music(int unused) = 40; // 2136 scripts
host void dummy_se(int unused) = 41; // 2136 scripts
host void dummy_voice(int unused) = 42; // 2136 scripts
host GlobalWork *get_global(void) = 43; // 3370 scripts
host void set_act_info(int actinfo, int slot) = 44; // 38 scripts
host void open_message_data(int window, int flags, float time, float x, float y, float w, float h, MessageData *data) = 45; // 2 scripts
host void wait_close_message(int window) = 46; // 2151 scripts
host int select(int window, int num, int cursor, int cancel) = 47; // 2151 scripts
host void setup_field_item(void *items, void *treasure) = 49; // 40 scripts
host int get_treasure(int window, int flags, Treasure *treasure) = 50; // 2157 scripts
host void set_treasure_gald(Treasure *treasure, int gald, int get_se) = 51; // 2136 scripts
host void set_treasure_item(Treasure *treasure, int item, int, int num, int get_se) = 53; // 2150 scripts
host void set_map_jump_data(int num, float *pos, char *names) = 54; // 304 scripts
host int wait_message_page(int window, int page) = 56; // 660 scripts
host char *strget(char *text) = 57; // 3689 scripts
host void open_message_data2(int window, int flags, float time, int hno, float x, float y, float w, float h, MessageData *data) = 59; // 792 scripts
host int battle(int group, int map, int) = 61; // 2141 scripts
host void start_location_navi(void) = 62; // 2166 scripts
host void set_draw_str_default(int slot) = 63; // 2151 scripts
host void set_draw_str(int slot, void *text, float time, int flags) = 64; // 2151 scripts
host void set_draw_str_size(int slot, float w, float h) = 66; // 1098 scripts
host void set_draw_str_type(int slot, int type) = 67; // 184 scripts
host void set_draw_str_edge(int slot, int edge) = 68; // 22 scripts
host void set_draw_str_edge_rgb(int slot, int r, int g, int b) = 70; // 22 scripts
host void set_draw_str_back(int slot, int back) = 72; // 2136 scripts
host void set_draw_str_origin(int slot, int x, int y) = 74; // 2151 scripts
host void set_draw_str_base(int slot, int, int x, int y) = 75; // 2151 scripts
host void set_draw_str_position(int slot, float x, float y) = 76; // 2151 scripts
host void set_draw_str_move(int slot, float, float, int, int) = 77; // 2136 scripts
host void open_message_dir(int window, int flags, float time, int type, int style, int hno, int dir, float x, float y, float w, float h, char *name, char *text) = 80; // 4 scripts
host void open_message_dir_data2(int window, int flags, float time, int hno, int dir, float x, float y, float w, float h, MessageData *data) = 82; // 2139 scripts
host void set_char_name_type(int hno, int type) = 83; // 2153 scripts
host void set_message_person(int window, int hno, int dir, float x, float y) = 85; // 262 scripts
host void set_message_adjust_margin(int window, float margin) = 86; // 2149 scripts
host void open_message_proj(int window, int flags, float time, int type, int style, float angle, float offset_angle, float x, float y, float w, float h, char *name, char *text) = 87; // 2136 scripts
host void open_message_proj_data(int window, int flags, float time, float angle, float offset_angle, float x, float y, float w, float h, MessageData *data) = 88; // 2136 scripts
host void start_event_mode(void) = 90; // 2151 scripts
host void finish_event_mode(void) = 91; // 2151 scripts
host char *get_system_name(int name_kind, int id) = 92; // 2166 scripts
host int encount_battle(int group, int enemy, int map, int advantage) = 94; // 300 scripts
host void set_draw_str_mode(int slot, int mode) = 95; // 2151 scripts
host void set_draw_str_person(int slot, int person) = 96; // 2151 scripts
host void set_draw_str_mouth(int slot, int mouth) = 97; // 170 scripts
host void update_message_mouth(int window, int mouth) = 101; // 118 scripts
host void mset_map_env_anime(char *name, int anime) = 102; // 2164 scripts
host void mset_map_env_blend(char *name, float rate) = 103; // 2 scripts
host void mset_map_env_blend_rate(float rate) = 104; // 2 scripts
host void set_message_wait_time(float time) = 105; // 2 scripts
host void wait_draw_str_voice(int slot) = 107; // 2136 scripts
host int get_treasure_flag(int treasure_no) = 108; // 331 scripts
host void set_str_var(int var, char *text) = 109; // 2166 scripts
host void mset_chr_fs_se(int hno, int on) = 115; // 2166 scripts
host void open_message_proj_data2(int window, int flags, float time, int hno, float angle, float offset_angle, float x, float y, float w, float h, MessageData *data) = 116; // 2136 scripts
host void set_area_navigation(char *name) = 117; // 29 scripts
host int get_clear_count(void) = 119; // 3 scripts
host int check_ending(void) = 120; // 2 scripts
host void ending(void) = 121; // 3 scripts
host void last_save(void) = 122; // 4 scripts
host void set_event_sound_buffer(int on) = 123; // 20 scripts
host int get_play_time(void) = 126; // 74 scripts
host void reset_report(void) = 127; // 2166 scripts
host void set_report_title(int chara, int title, int level) = 128; // 2166 scripts
host void set_report_party(char *text) = 129; // 2166 scripts
host void set_report_book(char *text) = 130; // 2166 scripts
host void start_report(void) = 131; // 2166 scripts
host void start_main_process(void) = 132; // 2141 scripts
host int get_select_cursor(int window) = 133; // 9 scripts
host int get_input_type(int unused) = 134; // 6 scripts
host void title_screen(void) = 136; // 2 scripts
host void set_auto_event(void) = 137; // 194 scripts
host void set_treasure_password_data(int index, int value, char *password) = 140; // 24 scripts
host void mset_loading_enable(int on) = 141; // 60 scripts
host void set_extra_perc(int percent) = 142; // 22 scripts
host int get_extra_perc(void) = 143; // 22 scripts
host void set_controller_mode(int mode) = 144; // 99 scripts
host void mset_npc_stop(int stop) = 145; // 2166 scripts
host int get_demo_detail(void) = 146; // 298 scripts
host void last_save2(void) = 147; // 3 scripts
host void ending2(void) = 148; // 3 scripts
host void set_trophy(int trophy) = 151; // 17 scripts
host void enable_skip(void) = 152; // 241 scripts
host void set_treasure_gem(Treasure *treasure, int gem, int num, int get_se) = 153; // 1 scripts
host void set_report_gem(char *text) = 154; // 2163 scripts
host int get_after_story(void) = 155; // 8 scripts
host int get_language(void) = 157; // 1095 scripts
host int set_person(int hno, int model, int motion, float x, float y, float z, float dir) = 257; // 2151 scripts
host void del_person(int hno) = 258; // 2166 scripts
host void wait_turn(int hno, float dir, int wait) = 259; // 2151 scripts
host float get_dir_chr(int hno, int target_hno) = 260; // 2151 scripts
host void wait_backturn(int hno, int wait) = 261; // 2151 scripts
host void set_trap_line(int trap, int num, Vec3 *pos) = 262; // 2151 scripts
host void del_trap(int trap) = 263; // 912 scripts
host void area_change(int sce, float x, float y, float z, float dir) = 264; // 2166 scripts
host void set_pos(int hno, float x, float y, float z, float dir) = 265; // 2166 scripts
host void set_event_line(int event, int num, Vec3 *pos) = 269; // 2151 scripts
host void del_event(int event) = 270; // 2151 scripts
host void set_linehit(int linehit, int num, Vec3 *pos, int flag) = 271; // 2157 scripts
host void del_linehit(int linehit) = 272; // 2143 scripts
host void set_char_label(char *name, int id) = 273; // 2166 scripts
host void set_anime_label(char *name, int id) = 274; // 2166 scripts
host void set_anime_change(int hno, int anime, int loop, float blend) = 275; // 2166 scripts
host void set_anime_frame(int hno, float time) = 276; // 2159 scripts
host float get_anime_frame(int hno) = 277; // 2159 scripts
host float get_anime_frame_max(int hno) = 278; // 2162 scripts
host void set_anime_speed(int hno, float speed) = 279; // 2161 scripts
host float get_anime_speed(int hno) = 280; // 2141 scripts
host int get_anime_no(int hno) = 281; // 23 scripts
host int set_object(int hno, int model, int motion, float x, float y, float z, float dir) = 282; // 2161 scripts
host void set_disp_dist(int hno, float dist, float fade_dist) = 283; // 2166 scripts
host void set_chr_rgba(int hno, float r, float g, float b, float a) = 284; // 2156 scripts
host void set_base_map_rgba(float r, float g, float b, float a) = 286; // 1065 scripts
host void set_chr_pibot(int hno, float x, float y, float z) = 287; // 2146 scripts
host void set_chr_chrhit(int hno, int on) = 288; // 2159 scripts
host void set_chr_maphit(int hno, int on) = 289; // 2144 scripts
host void set_anime_timer(int hno, int type, float time) = 290; // 2154 scripts
host int is_anime_timer(int hno, int wait) = 291; // 2144 scripts
host void set_pos_and_wait(int hno, float x, float y, float z, float dir) = 295; // 2166 scripts
host void set_scope(int id, float x, float y, float z, float range, char *name, float offset_y, int on) = 296; // 2136 scripts
host void set_chr_scale(int hno, float x, float y, float z) = 300; // 2159 scripts
host void set_chr_rot(int hno, float x, float y, float z) = 301; // 1079 scripts
host int set_person_fly(int hno, int model, int motion, float x, float y, float z, float dir) = 302; // 2166 scripts
host int set_object_fly(int hno, int model, int motion, float x, float y, float z, float dir) = 303; // 2161 scripts
host int set_effect(int hno, int effect, int motion, float x, float y, float z, float dir) = 304; // 333 scripts
host int set_effect_fly(int hno, int effect, int motion, float x, float y, float z, float dir) = 305; // 2161 scripts
host char *get_map_env(void) = 306; // 1675 scripts
host void set_map_env(char *name) = 307; // 1736 scripts
host void del_hno_range(int first_hno, int last_hno) = 308; // 2147 scripts
host void set_chr_disp(int hno, int on) = 309; // 2166 scripts
host void set_mdef_label(char *name, int id) = 310; // 2166 scripts
host void set_mdef_list_label(char *name, int id) = 311; // 1576 scripts
host void set_cam_sys_mode(int mode, void *param) = 312; // 2157 scripts
host void get_cam_tgt(Vec3 *pos) = 314; // 2138 scripts
host void get_cam_pos(Vec3 *pos) = 315; // 2138 scripts
host float get_cam_fov(void) = 318; // 11 scripts
host void get_cam_pos_rot(Vec3 *rot) = 320; // 2136 scripts
host void get_cam_tgt_rot(Vec3 *rot) = 321; // 2136 scripts
host float get_cam_range(void) = 322; // 2136 scripts
host void set_cam_tgt(Vec3 *pos, int keep_offset) = 323; // 2136 scripts
host void set_cam_pos(Vec3 *pos, int keep_offset) = 324; // 2136 scripts
host void set_cam_near(float near) = 325; // 22 scripts
host void set_cam_fov(float fov) = 327; // 2136 scripts
host void set_cam_roll(float rad) = 328; // 2136 scripts
host void set_cam_pos_rotx(float rad) = 329; // 2136 scripts
host void set_cam_pos_roty(float rad) = 330; // 2136 scripts
host void set_cam_tgt_rotx(float rad) = 331; // 2136 scripts
host void set_cam_tgt_roty(float rad) = 332; // 2136 scripts
host void set_cam_range(float range) = 333; // 2136 scripts
host void set_cam_scene_anime(int hno) = 334; // 162 scripts
host float add_angle(float a, float b) = 335; // 298 scripts
host float sub_angle(float a, float b) = 336; // 298 scripts
host float add_rad(float a, float b) = 337; // 5 scripts
host float sub_rad(float a, float b) = 338; // 9 scripts
host int get_cam_cmd(int *param) = 339; // 1 scripts
host void set_chr_prt_scale(int hno, float scale) = 341; // 1230 scripts
host void set_treasure_box(int hno, int model, int motion, Treasure *treasure, int num, Vec3 *pos, float dir, int actinfo) = 342; // 2150 scripts
host void set_mdef_change(int hno, int mdef, float blend) = 343; // 2151 scripts
host void set_mdef_list(int hno, int list) = 344; // 3 scripts
host void set_mdef_list_change(int hno, int motion, float blend) = 345; // 2166 scripts
host void set_sce_load(int sce, float sec) = 346; // 2166 scripts
host void set_map_anime_change(int block, int anime, int loop, float blend) = 348; // 2138 scripts
host void set_map_anime_frame(int block, float time) = 349; // 2138 scripts
host float get_map_anime_frame(int block) = 350; // 889 scripts
host float get_map_anime_frame_max(int block) = 351; // 2138 scripts
host void set_map_anime_speed(int block, float speed) = 352; // 2138 scripts
host int get_sce_no(void) = 355; // 2166 scripts
host void set_actinfo(int hno, int actinfo) = 356; // 1317 scripts
host void set_event_line2(int event, int num, Vec3 *pos, int actinfo) = 357; // 2136 scripts
host void set_balloon(int hno, int effect, float time, Vec3 *offset) = 358; // 2151 scripts
host void set_chr_shadow(int hno, int on) = 359; // 2157 scripts
host void get_pos(int hno, float *x, float *y, float *z) = 361; // 2166 scripts
host void set_cam_tgt_hno(int hno) = 362; // 2142 scripts
host int get_cam_tgt_hno(void) = 363; // 887 scripts
host float get_dir(int hno) = 364; // 2166 scripts
host int is_automap(void) = 365; // 23 scripts
host void set_automap(int w, int h, int seed) = 366; // 23 scripts
host void set_move_pos(int hno, float x, float y, float z, int motion, float speed) = 367; // 2151 scripts
host int is_move_wait(int hno, int wait) = 368; // 2151 scripts
host int set_box(int hno, int model, int motion, float x, float y, float z, float dir) = 369; // 36 scripts
host int set_ladder(int ladder, float x, float y, float z, float height, int num, LadderKey *keys, float dir) = 370; // 31 scripts
host void set_chr_foot4(int hno, int on) = 372; // 2 scripts
host int set_person_ml(int hno, int model, int list, int motion, float x, float y, float z, float dir) = 373; // 2157 scripts
host int set_person_ml_fly(int hno, int model, int list, int motion, float x, float y, float z, float dir) = 374; // 2166 scripts
host void set_chr_lq_shadow(int hno, int on) = 375; // 592 scripts
host int is_chr_hno(int hno) = 376; // 2166 scripts
host float get_radian(float deg) = 377; // 2143 scripts
host float get_angle(float rad) = 378; // 305 scripts
host void set_chr_dir(int hno, float dir) = 379; // 2151 scripts
host void set_copy_model(int hno, int src_hno, float x, float y, float z, float dir) = 380; // 2160 scripts
host void add_vec(Vec3 *out, Vec3 *a, Vec3 *b) = 381; // 2136 scripts
host void sub_vec(Vec3 *out, Vec3 *a, Vec3 *b) = 382; // 2136 scripts
host void scale_vec(Vec3 *out, Vec3 *in, float scale) = 383; // 307 scripts
host float length_vec(Vec3 *vec) = 384; // 10 scripts
host float length_sq_vec(Vec3 *vec) = 385; // 298 scripts
host void normalize_vec(Vec3 *out, Vec3 *in) = 386; // 2146 scripts
host void roty_vec(Vec3 *out, Vec3 *in, float rad) = 388; // 298 scripts
host void set_anime_param(int hno, float start, float end) = 391; // 2153 scripts
host void set_cam_scene_near(float near) = 392; // 149 scripts
host void set_cam_scene_far(float far) = 393; // 149 scripts
host void set_mdef_list2(int hno, int list, int motion) = 394; // 12 scripts
host void get_chr_bone_xyz(int hno, int bone, Vec3 *offset, Vec3 *pos) = 395; // 2143 scripts
host void area_change_maplink(int sce, float x, float y, float z, float dir) = 396; // 967 scripts
host void set_kk(int hno, int model, int bone, int physical) = 397; // 2161 scripts
host void remove_kk(int hno, int model, int bone) = 398; // 421 scripts
host void set_event_circle(int event, float radius, Vec3 *pos, int actinfo) = 399; // 2146 scripts
host float get_mdef_local_frame(int hno, int channel) = 403; // 2141 scripts
host int get_mdef_param_flag(int hno, int channel, int flag) = 404; // 2141 scripts
host int get_mdef_param_time(int hno, int channel, int flag, float *time) = 405; // 2141 scripts
host void set_trap_circle(int trap, float radius, Vec3 *pos) = 408; // 2150 scripts
host void set_event_mode(int on, float dist) = 409; // 2151 scripts
host void set_look_at(int hno, float x, float y, float z, int type) = 412; // 16 scripts
host void set_look_at_hno(int hno, int target_hno, float dist, float angle, int type) = 413; // 2151 scripts
host void set_look_at_off(int hno) = 414; // 2151 scripts
host void set_look_at_rate(int hno, float x, float y, float z, int type, float rate) = 415; // 2143 scripts
host void set_look_at_hno_rate(int hno, int target_hno, float dist, float angle, int type, float rate) = 416; // 2143 scripts
host void set_lock_hand_l(int hno, int on) = 417; // 84 scripts
host void set_lock_hand_r(int hno, int on) = 418; // 88 scripts
host int get_map_read_end(int wait) = 419; // 197 scripts
host void set_map_read_hno(int hno, int flag) = 420; // 147 scripts
host void set_map_read_cam(int flag) = 421; // 147 scripts
host void set_map_read_xyz(float x, float y, float z) = 422; // 147 scripts
host void set_move_pos_na(int hno, float x, float y, float z, int motion, float speed) = 423; // 2136 scripts
host void set_instant_mdef_list(int hno, int list, int mdef) = 425; // 28 scripts
host void get_map_read_block(MapReadBlock *blocks) = 426; // 147 scripts
host void set_map_read_block(MapReadBlock *blocks) = 427; // 222 scripts
host void get_chr_scale(int hno, float *x, float *y, float *z) = 428; // 149 scripts
host void get_chr_rot(int hno, float *x, float *y, float *z) = 429; // 150 scripts
host void set_auto_eye(int hno, int on) = 430; // 2151 scripts
host void set_trap_rect(int trap, Vec3 *rect) = 431; // 2151 scripts
host void set_event_rect(int event, Vec3 *rect, int actinfo) = 432; // 2151 scripts
host void set_glow_param(int on, GlowParam *param) = 436; // 2137 scripts
host void set_chr_glow(int hno, int on) = 437; // 2137 scripts
host int get_chr_attr1(int hno) = 439; // 8 scripts
host void set_physical_bone_wait(int hno, int num, float wait) = 441; // 2152 scripts
host void get_chr_rgba(int hno, float *r, float *g, float *b, float *a) = 443; // 2136 scripts
host void set_chr_hitbox_change(int hno, int type) = 444; // 33 scripts
host void set_track_camera(Vec3 *pos, float sec) = 447; // 2136 scripts
host void set_dolly_camera(float range, float sec) = 448; // 28 scripts
host void set_pan_camera(Vec3 *pos, float sec) = 449; // 1056 scripts
host void set_zoom_camera(float fov, float sec) = 450; // 82 scripts
host void set_vibration_camera(int type, float power, float time, float fade_in_time, float fade_out_time) = 451; // 74 scripts
host void set_inertial_camera(int on) = 452; // 1106 scripts
host void set_save_point(int hno, int event, float x, float y, float z, int model, int effect, int actinfo, int save_point_id) = 453; // 192 scripts
host void get_mdef_chg_param(int hno, int mdef) = 454; // 2136 scripts
host void set_mdef_chg_param(int hno, int param, float value) = 455; // 2151 scripts
host void run_mdef_chg_param(int hno) = 456; // 2151 scripts
host void set_chr_pri(int hno, int pri) = 457; // 1155 scripts
host void set_mdef_chg_chanl(int hno, int channel, int from_channel) = 458; // 2151 scripts
host void set_trap_boxplace(int trap, Vec3 *rect) = 459; // 43 scripts
host void set_warp_point(int hno, int event, float x, float y, float z, int model, int effect, int actinfo, int unused, int unused2) = 460; // 1 scripts
host void set_discovery(int hno, int event, int discovery, float x, float y, float z, float radius, int actinfo) = 461; // 172 scripts
host void wait_camera_move(void) = 463; // 2138 scripts
host void set_kk_disp(int hno, int on, int model, int bone) = 466; // 2143 scripts
host void set_move_pos_na_time(int hno, float x, float y, float z, float time) = 467; // 2139 scripts
host void damage_func(int percent, int effect) = 468; // 57 scripts
host int check_damage_func(void) = 469; // 57 scripts
host int get_save_point_id(void) = 470; // 296 scripts
host void set_wait_turn_time(int hno, float dir, float time, int wait) = 471; // 2151 scripts
host void get_glow_param(int *on, GlowParam *param) = 472; // 2137 scripts
host void set_map_block_node_on(int block, char *node, int on) = 473; // 2148 scripts
host void get_mdef_chg_param_ch(int hno, int mdef, int channel) = 477; // 2151 scripts
host int get_mdef_channel_array(int hno, int mdef, int *channels) = 478; // 2151 scripts
host void set_vpmove_camera(Vec3 *pos, float sec) = 479; // 932 scripts
host void set_reserve_map_anime(int block, int anime, float, int type, float speed) = 480; // 32 scripts
host void set_chr_physical_bone_skip(int hno, int on) = 481; // 358 scripts
host void reset_camera(void) = 482; // 2136 scripts
host int set_map_anime_timer(int block, int type, float time) = 484; // 2138 scripts
host int is_map_anime_timer(int block, int wait) = 485; // 2138 scripts
host void set_chr_texture(int hno, int texture, int slot) = 486; // 233 scripts
host void remove_chr_texture(int hno) = 487; // 197 scripts
host void set_tex_label(char *name, int id) = 488; // 218 scripts
host void set_tex(int tex, int id, float x, float y, float z, int screen) = 489; // 157 scripts
host void del_tex(int tex) = 490; // 153 scripts
host void set_tex_scale(int tex, float x, float y) = 492; // 155 scripts
host void set_tex_rgba(int tex, float r, float g, float b, float a) = 493; // 8 scripts
host void set_capture(void) = 494; // 180 scripts
host void set_crossfade(float time) = 495; // 2139 scripts
host int is_crossfade(int wait) = 496; // 2136 scripts
host int discovery_boot(void) = 497; // 2166 scripts
host int get_feasible_event(void) = 500; // 2 scripts
host int is_mdef_channel(int mdef, int channel) = 501; // 2136 scripts
host void set_mdef_channel_clear(int hno, int channel) = 502; // 162 scripts
host void tex_move_pos(int tex, float x, float y, float time) = 503; // 147 scripts
host void tex_open(int tex, float scale, float time) = 504; // 4 scripts
host void tex_close(int tex, int del, float time) = 505; // 4 scripts
host int is_tex_move_wait(int tex, int wait) = 506; // 2 scripts
host void set_ladder_pos(int ladder, float height) = 507; // 30 scripts
host void set_ant_hell(int id, float x, float y, float z, float radius, float pull, int constant) = 508; // 32 scripts
host void set_circlehit(int hit, Vec3 *pos, float radius) = 510; // 2141 scripts
host void set_lipsync_active(int hno, int on) = 511; // 292 scripts
host void chat(int chat) = 513; // 1 scripts
host void start_chat(void) = 514; // 1523 scripts
host void finish_chat(void) = 515; // 1523 scripts
host void set_chat_person(int person, int x, int y, int pri, int image) = 516; // 1523 scripts
host void del_chat_person(int person) = 517; // 1523 scripts
host void set_chat_param(int person, int param, int value, float sec) = 518; // 1523 scripts
host int get_chat_param(int person, int param) = 519; // 1519 scripts
host void set_chat_bg_focus(int value, float sec) = 520; // 1519 scripts
host void set_chat_focus_raster_active(int on) = 522; // 1519 scripts
host void set_chat_focus_raster_param(int tex_no, float sway_x, float sway_y, float speed, float scale_u, float scale_v, float dir_u, float dir_v) = 523; // 1519 scripts
host void set_chat_subtitles(char *text, float sec) = 524; // 4 scripts
host void set_chat_subtitles_dat(ChatSubtitles *data, float sec) = 525; // 1519 scripts
host void chat_wait(float sec) = 526; // 1521 scripts
host void chat_wait_progress(float time) = 527; // 1519 scripts
host void set_pick_up_voice_level(int level) = 530; // 1521 scripts
host int check_chat_person(int person) = 531; // 1521 scripts
host char *check_dlc_chat_data(int chat) = 532; // 6 scripts
host int get_leader_no(void) = 769; // 2166 scripts
host void party_in(int chara, int dress_no) = 770; // 2137 scripts
host void party_out(int chara, int dress_no) = 771; // 2137 scripts
host int get_dress_no(int chara) = 773; // 2137 scripts
host int check_party_in(int chara) = 774; // 2152 scripts
host void set_visit_flag(int place) = 775; // 2166 scripts
host void menu_boot(int menu) = 777; // 2166 scripts
host void shop_menu_boot(int shop, int) = 778; // 2151 scripts
host void request_menu_boot(int request) = 779; // 2116 scripts
host void mg_karuta_boot(void) = 780; // 2 scripts
host void set_karuta_rank(int rank) = 781; // 7 scripts
host void set_karuta_2play(void) = 782; // 7 scripts
host int get_karuta_result(void) = 783; // 5 scripts
host void set_btl_in_num(int num) = 786; // 2151 scripts
host void mg_card_boot(void) = 788; // 3 scripts
host int get_gald(void) = 789; // 2151 scripts
host void inn(int price) = 791; // 2142 scripts
host int get_hp(int chara, int percent) = 792; // 58 scripts
host void set_hp(int chara, int hp, int percent) = 793; // 61 scripts
host int get_item(int item, int num) = 794; // 2151 scripts
host int get_item_max_num(int kind) = 795; // 12 scripts
host int get_mpot_now_energy(void) = 796; // 2138 scripts
host int get_mpot_max_energy(void) = 797; // 2138 scripts
host void add_mpot_energy(int energy) = 798; // 2138 scripts
host void add_gald(int gald) = 799; // 2151 scripts
host void item_save(int unused) = 800; // 2 scripts
host void item_back(int unused) = 801; // 2 scripts
host int learn_title(int chara, int title, int level) = 802; // 4 scripts
host void input_menu_boot(int max_len, char *title, char *text) = 803; // 2 scripts
host void set_users_book_enable(int on, int book) = 807; // 2136 scripts
host void set_menu_enable(int on, int menu) = 808; // 14 scripts
host void world_map_boot(int mode, int, int) = 809; // 81 scripts
host void transfer_func(void) = 810; // 2 scripts
host int check_discovery_flag(int discovery) = 811; // 6 scripts
host void check_char_off(int chara) = 812; // 2 scripts
host int set_party_status(int chara, int kind) = 816; // 2151 scripts
host int check_party_status(int chara, int kind) = 817; // 2151 scripts
host void set_menu_ex_flag(int flag) = 818; // 173 scripts
host int set_leader(int chara) = 819; // 4 scripts
host int get_char_level(int chara) = 820; // 298 scripts
host int check_bottle_state(int kind) = 821; // 298 scripts
host int get_item_cost(void) = 822; // 3 scripts
host int get_offer_script_no(void) = 823; // 2116 scripts
host int get_mcard_num(void) = 824; // 7 scripts
host void decide_kokame_name(void) = 825; // 2 scripts
host int check_offer_comp(int offer) = 827; // 7 scripts
host int get_game_rank(void) = 828; // 22 scripts
host void set_exdungeon_perc(int percent) = 831; // 22 scripts
host int get_gem_train_time(void) = 832; // 3 scripts
host int set_leader_wait(int chara) = 833; // 2166 scripts
host void set_return_gem_state(int state) = 835; // 3 scripts
host int check_users_book_enable(int book) = 836; // 2 scripts
host int check_title_learn(int chara, int title) = 837; // 2163 scripts
host int get_card_result(void) = 840; // 1 scripts
host int get_card_stage_no(void) = 841; // 1 scripts
host int check_get_reward(int reward) = 842; // 1 scripts
host void equip_remove(int chara) = 845; // 2 scripts
host int reduce_work_item(int item) = 846; // 2 scripts
host int check_system_msg_disp(int msg) = 850; // 2 scripts
host void set_system_msg_disp_flag(int msg) = 851; // 2 scripts
host char *get_system_book_msg_title(int msg) = 852; // 2 scripts
host char *get_system_book_msg_line(int msg, int line) = 853; // 2 scripts
host void set_ex_dungeon_floor(int floor) = 854; // 3 scripts
host void set_ex_dungeon_item_proces(int mode) = 855; // 3 scripts
host int get_char_model_no(int chara) = 856; // 7 scripts
host void mg_karuta_debug_boot(void) = 857; // 1 scripts
host void reset_karuta_2play(void) = 859; // 6 scripts
host int get_menu_end_stat(void) = 860; // 2 scripts
host void set_ric_normal_mdl_no(void) = 862; // 4 scripts
host int get_ex_dungeon_give_item_num(int floor) = 863; // 2 scripts
host int check_travelbook_sub_event(int sub_event) = 864; // 2136 scripts
host int get_item2(int item, int num, int *result) = 865; // 1 scripts
host void reset_visit_flag(int place) = 866; // 4 scripts
host int check_tutorial_flag(int flags) = 868; // 6 scripts
host void change_ric_equip(void) = 869; // 3 scripts
host void collect_ric_equip(void) = 870; // 1 scripts
host void set_att_flag(int att) = 871; // 2138 scripts
host int get_mcard_num_all(void) = 873; // 2 scripts
host void equip_select_title(int chara, int title) = 874; // 2163 scripts
host void change_party_top_asbel(void) = 875; // 149 scripts
host void set_state_bit(int bits) = 876; // 8 scripts
host int check_shuttle(void) = 877; // 2005 scripts
host int check_att_flag(int att) = 878; // 6 scripts
host void calligraphy_pack_data(int unused) = 1027; // 2136 scripts
host void calligraphy_term_data(void) = 1028; // 2136 scripts
host void calligraphy_start(void) = 1029; // 2136 scripts
host void calligraphy_reset(void) = 1030; // 1 scripts
host void calligraphy_pause(int on) = 1031; // 1 scripts
host int calligraphy_check_end(void) = 1032; // 2136 scripts
host void set_gray_scale_filter_active(int on) = 1033; // 2166 scripts
host void set_gray_scale_filter_color(int r, int g, int b, int a) = 1034; // 196 scripts
host float get_encount_symbol_info_float(int enemy, int kind) = 1035; // 298 scripts
host int get_encount_symbol_info_int(int enemy, int kind) = 1036; // 298 scripts
host EncountSymbolData *get_encount_symbol_data_pointer(void) = 1037; // 2166 scripts
host void music(char *name, float volume, int fade_time, int no_crossfade) = 1281; // 2166 scripts
host void music_vol(float volume, int time) = 1282; // 2140 scripts
host void reset_fs_se(void) = 1283; // 2166 scripts
host void set_fs_se(short, short, char *name, float volume) = 1285; // 30 scripts
host void change_voice_pack(int pack) = 1286; // 2166 scripts
host void voice(int id, char *name, int) = 1287; // 2 scripts
host int voice_is_playing(int id) = 1288; // 2 scripts
host void setting_start(void) = 1289; // 2166 scripts
host void setting_finish(void) = 1290; // 2166 scripts
host void event_start(int time) = 1291; // 2139 scripts
host void event_finish(int time) = 1292; // 2136 scripts
host void bank_load_entry(char *name, int bank) = 1293; // 2166 scripts
host void bank_delete(int bank) = 1294; // 2166 scripts
host void set_encount_music(int kind, char *name) = 1296; // 2141 scripts
host void set_encount_music_default(int kind, char *name) = 1297; // 2166 scripts
host void se_2d_os(char *name, float volume, float pan, int event_duck) = 1298; // 2151 scripts
host void se_point_os(char *name, float volume, Vec3 *pos, int range_type, int event_duck) = 1299; // 2136 scripts
host void se_dir_os(char *name, float volume, Vec3 *pos, int event_duck) = 1300; // 2136 scripts
host void se_2d_lp(int se, char *name, float volume, float pan, int event_duck) = 1301; // 2137 scripts
host void se_point_lp(int se, char *name, float volume, Vec3 *pos, int range_type, int event_duck) = 1302; // 2150 scripts
host void se_dir_lp(int se, char *name, float volume, Vec3 *pos, int event_duck) = 1303; // 2136 scripts
host void se_stop(int se, int fade_time) = 1304; // 2139 scripts
host void se_line_lp(int se, char *name, float volume, Vec3 *start_pos, Vec3 *end_pos, int range_type, int event_duck) = 1305; // 2145 scripts
host void rt_ready(char *name) = 1306; // 157 scripts
host void rt_go(void) = 1307; // 162 scripts
host void rt_wait_ready(void) = 1309; // 162 scripts
host void listener_set(int mode) = 1310; // 2139 scripts
host void listener_reset(void) = 1311; // 2166 scripts
host void se_brg_lp(int se, char *name, float volume, int dir, int height, int event_duck) = 1313; // 88 scripts
host void se_obj_os(char *name, float volume, int hno, int range_type, int event_duck) = 1314; // 337 scripts
host void se_obj_lp(int se, char *name, float volume, int hno, int range_type, int event_duck) = 1315; // 293 scripts
host int se_is_playing_name(char *name) = 1317; // 2136 scripts
host void se_wait_stop_name(char *name) = 1319; // 2138 scripts
host void reverb_off(void) = 1320; // 2166 scripts
host void reverb_set(int type, float level) = 1321; // 944 scripts
host void se_static_bank_release(void) = 1322; // 2 scripts
host void se_static_bank_entry(void) = 1323; // 2 scripts
host void se_ex_bank_load_entry(char *name) = 1324; // 2 scripts
host void se_ex_bank_delete(void) = 1325; // 2 scripts
host void se_vol(int se, float volume, int time) = 1326; // 220 scripts
host void se_pan(int se, float pan) = 1327; // 4 scripts
host void se_pos(int se, Vec3 *pos) = 1328; // 6 scripts
host void se_move(int se, Vec3 *pos, int time) = 1329; // 6 scripts
host void se_2d_lp_delay(int se, char *name, float volume, float pan, int event_duck, int delay) = 1330; // 12 scripts
host void se_2d_os_delay(char *name, float volume, float pan, int event_duck, int delay) = 1333; // 2136 scripts
host void se_point_os_delay(char *name, float volume, Vec3 *pos, int range_type, int event_duck, int delay) = 1334; // 2 scripts
host void se_obj_os_delay(char *name, float volume, int hno, int range_type, int event_duck, int delay) = 1339; // 22 scripts
host void se_obj_lp_delay(int se, char *name, float volume, int hno, int range_type, int event_duck, int delay) = 1340; // 4 scripts
host void se_obj_os_offset(char *name, float volume, int hno, int range_type, int event_duck, Vec3 *offset) = 1341; // 10 scripts
host void se_obj_lp_offset(int se, char *name, float volume, int hno, int range_type, int event_duck, Vec3 *offset) = 1342; // 56 scripts
host void act_event_reset(void) = 1345; // 2166 scripts
host void act_event_set_se(int slot, char *name, int fade_time) = 1346; // 36 scripts
host void se_pan_move_vec(int se, float pan, int time) = 1348; // 24 scripts
host void se_obj_anm_lp(int se, char *name, float volume, int hno, int range_type, int event_duck, float anime_time) = 1349; // 62 scripts
host void se_obj_anm_lp_offset(int se, char *name, float volume, int hno, int range_type, int event_duck, float anime_time, Vec3 *offset) = 1350; // 4 scripts
host void set_fs_se_vol(float volume) = 1351; // 2136 scripts
host void se_obj_anm_lp_2d(int se, char *name, float volume, float pan, int hno, int event_duck, float anime_time) = 1352; // 47 scripts
host void se_obj_anm_lp_2d_cd(int se, char *name, float volume, float pan, int hno, int event_duck, float anime_time, int count) = 1353; // 2 scripts
host void se_stop_sound_name(char *name, int kind, int fade_time) = 1356; // 2136 scripts
host void disp_lipsync_info(int unused) = 1538; // 148 scripts
host void set_kk_scale(int hno, float x, float y, float z, int model, int bone) = 1539; // 2 scripts
host int get_trap_box_in_hno(int trap) = 1540; // 15 scripts
host int get_chr_litno(int hno) = 1541; // 2139 scripts
host void set_chr_litno(int hno, int light) = 1542; // 2139 scripts
host void set_roll_camera(float rad, float sec) = 1545; // 18 scripts
host int get_automap_room_num(void) = 1546; // 22 scripts
host void get_automap_room_rect(int index, float *x, float *y, float *w, float *h) = 1547; // 22 scripts
host int get_chr_hitflg(int hno) = 1549; // 2149 scripts
host void set_area_trap_frame_ck(int trap, int on) = 1550; // 141 scripts
host void set_chat_force_off(int off) = 1551; // 2 scripts
host void set_move_pos_ms(int hno, float x, float y, float z, int motion, float speed, float motion_speed) = 1552; // 304 scripts
host void set_map_disp(int map, int on) = 1553; // 149 scripts
host void set_grab_mode(int hno, int dirs) = 1556; // 42 scripts
host void set_group_pos_flag(int on) = 1557; // 162 scripts
host void set_tex_pri(int tex, int pri) = 1558; // 2 scripts
host void set_trap_boxslip(int trap, Vec3 *rect) = 1559; // 6 scripts
host void set_chr_kind_change(int hno, int kind) = 1560; // 493 scripts
host int get_box_slip_movecnt(int hno) = 1562; // 6 scripts
host int set_tex_blendtype(int tex, int type) = 1563; // 2 scripts
host void set_navi_scope(int id, float x, float y, float z, float range, char *name, float offset_x, float offset_y, float offset_z, int on) = 1564; // 864 scripts
host int get_automap_passage_num(void) = 1565; // 22 scripts
host void get_automap_passage_rect(int index, float *x, float *y, float *w, float *h) = 1566; // 22 scripts
host void set_automap_rgba(float r, float g, float b, float a) = 1567; // 22 scripts
host void set_fly_trap_ck(int trap, int on) = 1569; // 17 scripts
host int is_turn_wait(int hno, int wait) = 1571; // 146 scripts
host void set_lock_cam_sys_pos(int mode, float x, float y, float z) = 1572; // 790 scripts
host int is_mdef_list(int hno, int motion) = 1573; // 2136 scripts
host void fall_calc_start(void) = 1574; // 162 scripts
host void fall_calc_finish(int keep) = 1575; // 162 scripts
host void set_linehit_kind(int linehit, int num, Vec3 *pos, int flag, int kind) = 1576; // 43 scripts
host void set_mdl_filter_color(int hno, int flags, float r, float g, float b, float a) = 1579; // 2136 scripts
host void set_chr_grayscale(int hno, int on) = 1581; // 147 scripts
host void set_mdl_filter_color_timer(float r, float g, float b, float a, float time) = 1582; // 2136 scripts
host int is_mdl_filter_color_timer(void) = 1583; // 2136 scripts
host void set_all_stop(int stop, int hno, int hno2, int hno3, int hno4) = 1584; // 2136 scripts
host void set_force_anime(int on) = 1585; // 2136 scripts
host void set_chr_outline(int hno, int on) = 1586; // 3 scripts
host void set_btlmap_load(int on) = 1587; // 2163 scripts
host void set_wind(Wind *wind) = 1588; // 3 scripts
host void set_outline(int ch_on, float ch_width, float ch_near, float ch_far, float ch_near_start, float ch_near_fade, float ch_near_sub, float ch_far_start, float ch_far_fade, float ch_far_sub, int bg_on, int bg_blend, float bg_width, float bg_threshold, float bg_alpha, float bg_near, float bg_far, float, float) = 1589; // 26 scripts
host void set_kk_pc_wpn(int hno, int on) = 1590; // 11 scripts
host void set_move_pos_as_interval(float sec) = 1591; // 2136 scripts
host void set_mdl_filter_color_hno_reset(int *hnos, int num) = 1592; // 149 scripts
host void set_turn_as_interval(float sec) = 1593; // 2136 scripts
host void set_excamera(char *name, char *name2, float sec) = 1594; // 18 scripts
host void set_excamera_timer(char *name, char *name2, float sec) = 1595; // 2 scripts
host void is_excamera_timer_wait(int wait) = 1596; // 2 scripts
host void del_particle_all(void) = 1597; // 164 scripts
host int is_event_skip(void) = 1599; // 1087 scripts
host void set_map_stop(int stop) = 1600; // 148 scripts
host void set_mdl_auto_alpha_pri(int index, int pri) = 1602; // 10 scripts
host void btlmap_load_wait(void) = 1603; // 2163 scripts
host void extract_pc(int model, int wait) = 1604; // 1211 scripts
host void restart_kk_anime(int hno) = 1605; // 161 scripts
host int is_sub_event_boot(int sub_event) = 1793; // 2166 scripts
host int is_sub_event_bootable(int sub_event) = 1794; // 2166 scripts
host void boot_sub_event(int sub_event) = 1795; // 2170 scripts
host char *get_sub_event_id_string(int sub_event) = 1796; // 1 scripts
host int get_sub_event_count(void) = 1797; // 1 scripts
host int get_sub_event_id_from_index(int index) = 1798; // 1 scripts
host void set_sub_event_boot_condition(int progress) = 1799; // 2136 scripts
host int is_chat_boot(int chat) = 1800; // 2005 scripts
host int boot_chat(int chat, int flag) = 1801; // 34 scripts
host char *get_chat_name(int chat) = 1802; // 6 scripts
host int get_chat_count(void) = 1803; // 6 scripts
host int get_chat_id_from_index(int index) = 1804; // 6 scripts
host int play_movie(int movie, int flags, MovieParam *param) = 1805; // 2136 scripts
host int get_movie_environment_parameter(int kind) = 1806; // 7 scripts
host char *get_movie_data_string(int movie, int kind) = 1808; // 6 scripts
host int enumerate_movie_id(int index) = 1809; // 7 scripts
host int get_movie_play_flag(int movie) = 1810; // 6 scripts
host void set_movie_play_flag(int movie, int on) = 1811; // 5 scripts
host void off_sub_event_boot_flag(int sub_event) = 1813; // 2166 scripts
host int is_chat_boot_system(int chat) = 1814; // 5 scripts
host void set_chat_boot_flag(int chat, int on) = 1815; // 34 scripts
host int get_movie_system_play_flag(int movie) = 1817; // 6 scripts
host int is_chat_boot_record(int chat) = 1818; // 5 scripts
host int get_chat_bootable_time(int chat) = 1819; // 5 scripts
host void set_enforce_next_auto_save(int on) = 2049; // 48 scripts
host void set_reject_next_auto_save(int on) = 2050; // 3 scripts
host void set_stop_chat_voice_time(float sec, int flag) = 2051; // 805 scripts
host void stop_voice_chat(void) = 2052; // 805 scripts
host void start_voice_chat(void) = 2053; // 805 scripts
host int is_auto_message(void) = 2054; // 805 scripts
host int get_encount_flag(void) = 2055; // 148 scripts
host void navi_update(void) = 2056; // 1 scripts
host int is_language_japanese(void) = 2057; // 28 scripts
host int is_language_fullwidth(void) = 2058; // 1087 scripts
host float get_cur_delta_seconds(void) = 2059; // 1081 scripts
host float get_cur_scale_value30(void) = 2060; // 82 scripts
host float get_cur_scale_value_game_setting(void) = 2062; // 1085 scripts
host void new_game_grade_item_update(void) = 2063; // 1 scripts
host void chat_input_wait(void) = 2064; // 805 scripts
host int is_exec_auto_play(void) = 2065; // 11 scripts
host int is_exec_fix_random_map(void) = 2066; // 11 scripts
host void set_k_car_change_area(int unused) = 2067; // 33 scripts
host void set_zone_change_area(int unused) = 2068; // 23 scripts
host void set_move_ignore_demo(int unused) = 2069; // 66 scripts
host void set_real_time_demo_first_frame_flag(int on) = 2070; // 82 scripts
host int is_voice_language_japanese(void) = 2071; // 13 scripts
host void set_post_rate_color_adjustments(float rate) = 2072; // 1077 scripts
host void set_post_rate_shadow_midtones_highlights(float rate) = 2073; // 1077 scripts
host void set_post_rate_bloom(float rate) = 2074; // 1077 scripts
host void set_post_rate_screen_light(float rate) = 2075; // 1077 scripts
host void set_finish_chat_input_flag(void) = 2076; // 8 scripts
host int is_input_press_action(int pad) = 2077; // 9 scripts
host int is_input_mouse_click(int mouse_button) = 2078; // 5 scripts
host int get_language_number(void) = 2079; // 3 scripts
host void set_update_when_offscreen(int hno, char *node, int on) = 2305; // 72 scripts
host float get_rt_sound_play_time(void) = 2306; // 82 scripts
host void set_core_d02_panel_touched(int on) = 2307; // 1 scripts
host void reregist_navigation(void) = 2308; // 1 scripts
host void change_curve_value(int hno, int kind) = 2309; // 1 scripts

struct IdSet {
	int *ids;
	int *bits;
	int max;
	int words;
	int num;
};

struct MessageParam {
	int window;
	int flags;
	float time;
	int type;
	int style;
	int hno;
	float x;
	float y;
	float w;
	float h;
	char *name;
	char *text;
};

struct RepeatInput {
	int frames;
	int num;
};

struct IntSlot {
	int value;
};

struct IntPair {
	int first;
	int second;
};

struct Quad {
	Vec3 points[5];
	int corner;
	float rates[2];
};

struct MdefTable {
	int count;
	IntSlot *hnos;
	IntSlot *mdefs;
};

struct MdefWork {
	IntSlot hnos[20];
	IntSlot mdefs[220];
	MdefTable table;
};

struct MdefWorkLarge {
	IntSlot hnos[50];
	IntSlot mdefs[550];
	MdefTable table;
};

struct MdefChange {
	int hno;
	int mdef;
	float frames;
	int count;
	int *channels;
};

struct PartyChange {
	int joined;
	int left;
	int m_8;
	int m_c;
	int m_10;
	int chara;
	int party_bits;
};

struct EventEnd {
	int progress;
	int kind;
	int sce;
	float x;
	float y;
	float z;
	float dir;
	int m_1c;
	int sub_event;
};

struct DebugJump {
	char *name;
	int progress;
	int sce;
	int flag;
};

struct DebugMap {
	int sce;
	char *name;
	int group;
};

struct AnimeFrames {
	int frame;
	int start;
	int end;
};

struct MapExit {
	int exit_no;
	int point;
	int to_point;
	int sce;
	int kind;
	int progress_min;
	int progress_in;
	int progress_max;
	int flag_or;
	int flag_on;
	int flag;
	int item_or;
	int item_on;
	int item_kind;
	int actinfo;
	char *se;
	char *text;
};

struct MapPoint {
	int point_no;
	int sce;
	int m_8;
	float dir_deg;
	float x;
	float y;
	float z;
	float start_x;
	float start_y;
	float start_z;
	float end_x;
	float end_y;
	float end_z;
	float enter_x;
	float enter_y;
	float enter_z;
};

struct MapExitRect {
	Vec3 corners[4];
	Vec3 *line;
	Vec3 *far_edge;
	Vec3 *walk_edge;
	Vec3 enter_pos;
	int m_48;
};

struct MapExitTable {
	MapExit *exits;
	int exit_count;
	MapPoint *points;
	int point_count;
	int bits[72];
	int cursor;
};

struct MapExitTablePairs {
	MapExit *exits;
	int exit_count;
	MapPoint *points;
	int point_count;
	int bits[72];
	int cursor;
	IntPair used[32];
};

struct TalkLine {
	short talk_no;
	char kind;
	char window;
	short check_no;
	short after_no;
	char *text;
};

struct PersonData {
	int model;
	int list;
	int motion;
	int talk_motion;
	float dir;
	float disp_dist;
	int m_18;
	float speed;
	TalkLine *lines;
	Vec3 *route;
	IntPair *kk;
	Treasure *treasure;
	Vec3 *rect;
	int event;
	int progress_min;
	int progress_max;
	int flag;
	int sub_event;
	short check_no;
	char route_count;
	char kk_count;
	char route_kind;
	char look_kind;
	char set_kind;
	char line_count;
	char talk_max;
};

struct Person {
	PersonData *data;
	char *name;
	int hno;
	int event;
	char route_back;
	char state;
	char index;
	char talk_count;
	float time;
	Person *next;
};

struct EventReturn {
	int progress;
	int sce;
	Vec3 pos;
	float dir;
};

struct FadeState {
	int layer;
	int fade;
	float sec;
	float m_c;
	float m_10;
	float m_14;
};

struct EventState {
	int in_demo;
	int party_bits;
	int m_8;
	int m_c;
	FadeState fade;
	EventReturn end;
	int map_read_set;
	RepeatInput input;
	int ids[50];
	int bits[15];
	IdSet persons;
	float speed;
	int mouth;
	int cut_frames;
};

struct HnoList {
	int hnos[8];
	int num;
};

struct EventCut {
	int cut_no;
	float frames;
	int m_8;
};

struct EventPlayer {
	float frame;
	float next_frame;
	int frame_max;
	int m_c;
	int cut;
	int pause;
	int jump;
	int m_1c;
	int m_20;
	int ids[100];
	int bits[30];
	IdSet persons[2];
	int set_index;
	EventCut *cuts;
	int cut_count;
	IntSlot mdefs[618];
	HnoList filter_hnos;
};

struct EventPlayerSmall {
	float frame;
	float next_frame;
	int frame_max;
	int m_c;
	int cut;
	int pause;
	int jump;
	int m_1c;
	int m_20;
	int ids[100];
	int bits[30];
	IdSet persons[2];
	int set_index;
	EventCut *cuts;
	int cut_count;
	IntSlot mdefs[618];
};

struct EventPlayerRt {
	float frame;
	float next_frame;
	int frame_max;
	int m_c;
	int cut;
	int pause;
	int jump;
	int m_1c;
	int m_20;
	float total_time;
	float start_time;
	float prev_time;
	float time;
	int has_anime_end;
	int ids[100];
	int bits[30];
	IdSet persons[2];
	int set_index;
	EventCut *cuts;
	int cut_count;
	IntSlot mdefs[618];
	HnoList filter_hnos;
};

struct TalkSpot {
	int id;
	int trap;
	int hnos[3];
	int hno_count;
	int m_18;
	int m_1c;
	Vec3 area[4];
	Vec3 wall[4];
	float wall_width;
	float wall_depth;
	MessageData *messages[7];
	int name_types[7];
	int message_count;
	int active;
};

struct TalkSpotTable {
	TalkSpot spots[32];
	int count;
	int max;
	int frames;
	MessageData leader_message;
};

struct PushBlock {
	int flag;
	int bits;
	int size;
	int kind;
	int max;
	int min;
};

struct FlagSwitch {
	int flag;
	int parent;
	int need_flag;
	int need_bits;
	int need_value;
	int count;
	int values[4];
	int part_counts[4];
	int first_parts[4];
	int exits[4];
};

struct SwitchPart {
	int on;
	int changed;
	int block;
	char *node;
};

struct BlockState {
	int state;
	int next_state;
	int kind;
	int block;
	char *node;
};

struct ZoneItem {
	IntSlot *item;
	int room;
	Treasure treasure;
};

struct ZoneItemTable {
	IntSlot *lists[10];
	ZoneItem items[33];
	int count;
};

struct ZoneFloor {
	int seed;
	int w_min;
	int w_max;
	int h_min;
	int h_max;
	int m_14;
	int start_room;
	int end_room;
	char *text;
	int m_24;
};

struct EncountGroup {
	short group;
	char on_max;
	char max;
};

struct EncountGroupZone {
	short group;
	char on_max;
	char max;
	int on_count;
};

struct EncountEnemy {
	int enemy;
	int model;
	int list;
	short kk_count;
	short first_kk;
};

struct EncountTable {
	EncountGroupZone *groups;
	int group_count;
	EncountEnemy *enemies;
	int enemy_count;
};

struct EncountPerson {
	int hno;
	EncountEnemy *enemy;
	EncountGroupZone *group;
};

struct EncountModel {
	int enemy;
	int model;
	int list;
	short kk_count;
	short first_kk;
};

struct EncountPlace {
	int group;
	int map;
	float x;
	float y;
	float z;
	float dir;
	int model;
	int slot;
};

struct EncountSymbol {
	int hno;
	int on;
	int state;
	int frames;
	int escape_frames;
	int find_wait;
	int appear_frames;
	int find_action;
	int used;
	int model;
	int place;
	int sce_no;
	float info_float_0;
	float info_float_1;
	float info_float_2;
	int info_int_0;
	int info_int_1;
	int info_int_2;
	int info_int_3;
	int info_int_4;
	int info_int_5;
	int info_int_6;
	int info_int_7;
	int info_int_8;
	int info_int_9;
};

struct TilePuzzle {
	int tile;
	int last_tile;
	int prev_tile;
	int id;
	int block;
	int flag;
	Vec3 *pos;
	float rad;
	int m_20;
	int tiles[15];
	int max_moves;
	int moves;
	int goal;
};

struct EncountTable2 {
	EncountGroup *groups;
	int group_count;
	EncountEnemy *enemies;
	int enemy_count;
};

struct EncountPerson2 {
	int hno;
	EncountEnemy *enemy;
	EncountGroup *group;
};

library void make_vec3(Vec3 *out, float x, float y, float z) = 0xace78ffa;
library void make_vec4(Vec4 *out, float x, float y, float z, float w) = 0x15c0d029;
library void set_chr_fs_se_all(int hno, int on) = 0xa1eb97db;
library void wait_fade_all(void) = 0x67d0cb4a;
library void set_player_pos(Vec3 *pos) = 0xd7dc8ef4;
library void jump_sce(int sce) = 0x1d1fb92a;
library void jump_sce_at(int sce, float x, float y, float z, float dir) = 0x66283431;
library void set_report_party_all(char *text) = 0xe01541d8;
library int convert_chara_hno(int id) = 0x8b6123d9;
library char *append_text(char *text, char *add) = 0x06214c59;
library void get_pos_vec3(int hno, Vec3 *out) = 0x02bf11bc;
library void set_pos_at(int hno, Vec3 *pos, float dir) = 0x6effea21;
library int set_pos_xyz(int hno, float x, float y, float z, float dir) = 0x1c7905f3;
library void finish_sound_setting(void) = 0x5516b551;
library int is_sub_event_boot_all(int sub_event) = 0x5c4b5904;
library int is_sub_event_bootable_all(int sub_event) = 0xb98f12a7;
library int off_sub_event_boot_flag_all(int sub_event) = 0x0b0a7b0a;
library int boot_sub_event_sce(int sub_event, int sce) = 0xcf07d403;
library int boot_sub_event_same_map(int sub_event, int sce) = 0xb949c1a3;
library int boot_sub_event_other_map(int sub_event, int sce) = 0x355feeb7;
library void wait_fade_layer(int layer) = 0xbdde7166;
library void copy_vec3(Vec3 *out, Vec3 *in) = 0xa87e77ce;
library void start_sound_setting_all(void) = 0x3ffed0fa;
library void move_dir(Vec3 *out, Vec3 *pos, float dist, float rad) = 0x5c1b9e9b;
library void set_object_kind(int hno, int model, float x, float y, float z, float dir, int kind) = 0x0bcb713a;
library void set_object_kind_no_hit(int hno, int model, float x, float y, float z, float dir, int kind) = 0xee33775a;
library void set_chr_scale_all(int hno, float scale) = 0xb2bf82e6;
library void set_linehit_box(int linehit, Vec3 *pos, float dir, float w, float h, float scale) = 0x12a81149;
library void set_person_ml_box(int hno, int model, int list, Vec3 *pos, float dir, float scale, float w, float h, float offset, int fly) = 0x59cf7e78;
library void set_person_ml_scale(int hno, int model, int list, Vec3 *pos, float dir, float scale) = 0x722c58ad;
library int is_same_map(int a_sce, int b_sce) = 0x6ed226fb;
library int is_in_range(int value, int min, int max) = 0x0f9ca203;
library int check_flag(int flag) = 0x8e10756f;
library int check_item(int kind) = 0xa2d7dda9;
library float get_vec3_length(Vec3 *vec) = 0x90516284;
library float get_vec3_distance(Vec3 *a, Vec3 *b) = 0x33d76119;
library void add_vec3(Vec3 *a, Vec3 *b, Vec3 *out) = 0xc018d01a;
library void sub_vec3(Vec3 *a, Vec3 *b, Vec3 *out) = 0x852c9d33;
library float get_vec3_distance2(Vec3 *a, Vec3 *b) = 0x9cbb192f;
library void lerp_vec3(Vec3 *a, Vec3 *b, float rate, Vec3 *out) = 0x873e5582;
library float project_vec3(Vec3 *pos, Vec3 *start, Vec3 *end, Vec3 *out, float *length_sq) = 0xb081d583;
library float get_vec3_offset(Vec3 *a, Vec3 *b, float length, Vec3 *out) = 0x4d37fa73;
library float add_vec3_offset(Vec3 *a, Vec3 *b, float length, Vec3 *pos, Vec3 *out) = 0xd85005dc;
library float wrap_deg360(float deg) = 0x578d7157;
library float wrap_deg180(float deg) = 0x8a2d5e05;
library void make_rect(Vec3 *pos, Vec3 *start, Vec3 *end, Vec3 *out) = 0x0c494ce5;
library int open_select(int num, char *name, char *text) = 0x9f760a88;
library int open_select_message(char *name, char *text) = 0x1ad91bc1;
library int select_message(int num, int cursor) = 0x78cf8702;
library void close_info_message(void) = 0x1c4ae46e;
library void set_move_pos_to(int hno, Vec3 *pos, int motion, float speed) = 0x43295db8;
library void set_move_pos_xyz(int hno, float x, float y, float z, int motion, float speed) = 0xe9a8dee6;
library void wait_turn_dir(int hno, float dir) = 0x07826f70;
library float get_turn_time(int hno, float dir, float speed) = 0x796ec5dd;
library void turn_speed(int hno, float dir, float speed, int wait) = 0xda7c90eb;
library void clear_repeat_input(RepeatInput *input) = 0x0a0319ba;
library void print_id_set(IdSet *set) = 0xb2eada33;
library void init_id_set(IdSet *set, int *ids, int max, int *bits, int words) = 0xae7686b2;
library void clear_id_set(IdSet *set) = 0x3ca51dd5;
library int is_id_in_set(IdSet *set, int id) = 0xf4e5ba36;
library int add_id_to_set(IdSet *set, int id) = 0x5d3c321c;
library int get_party_bits(void) = 0xe71cf69d;
library void open_message_hno_wait(int hno, char *name, char *text) = 0x336e5f58;
library void set_person_ml_at(int hno, int model, int list, int motion, Vec3 *pos, float dir) = 0x717119be;
library void set_person_ml_xyz(int hno, int model, int list, int motion, float x, float y, float z, float dir) = 0x89ed85b6;
library void set_trap_circle_at(int trap, Vec3 *pos, float radius) = 0xed54f10d;
library void se_point_lp_xyz(int se, char *name, float volume, float x, float y, float z, int range_type, int event_duck) = 0xd7d490ff;
library void set_visit_flag_here(void) = 0x15abd8da;
library int give_item(int item, int num, int get_se, int flags) = 0xe42bcab2;
library int give_item_all(int item, int num, int get_se) = 0x72e60288;
library float get_dir_vec3(Vec3 *from, Vec3 *to) = 0xe0857e6c;
library float wrap_rad(float rad) = 0xfd634ad9;
library float wrap_rad_pi(float rad) = 0xe370ba8e;
library void wait_move(int hno) = 0x6c38de11;
library void start_turn_hno(int hno, int target_hno) = 0x833e6f1d;
library void set_map_block_node(int block, char *node, int on) = 0xc90f86fa;
library int get_flag_bits(int flag, int num) = 0x2581b96b;
library float get_vec3_distance_xz(Vec3 *a, Vec3 *b) = 0xc707ce6c;
library void wait_turn_pos(int hno, Vec3 *pos) = 0x1b8a452d;
library void set_balloon_chr(int hno, int effect, float time) = 0xb1133805;
library void set_balloon_wait(int hno, int effect, float time) = 0x2bdc64ea;
library void open_message_info(char *name, char *text) = 0x1278f636;
library void se_line_lp_xyz(int se, char *name, float volume, float start_x, float start_y, float start_z, float end_x, float end_y, float end_z, int range_type, int event_duck) = 0x242a2c6f;
library void open_message_style(int hno, int style, char *name, char *text) = 0x02bfcac8;
library void open_message_hno(int hno, char *name, char *text) = 0x08b78cae;
library void set_move_pos_dir(int hno, float rad, float dist, int motion) = 0x0a6b7ee4;
library void open_message_info_wait(char *name, char *text) = 0xbcaf1d0b;
library void set_event_circle_at(int event, Vec3 *pos, float radius, int actinfo) = 0x232736f2;
library void reset_report_party(void) = 0xd6fe2fd0;
library float get_distance_hno(int a_hno, int b_hno) = 0x36fb1d53;
library void look_at_hno(int hno, int target_hno) = 0x0e3c8de3;
library void set_look_at_pos(int hno, Vec3 *pos, float rate) = 0x84395a8e;
library void look_at_hno_rate(int hno, int target_hno, float rate) = 0x07749539;
library void set_object_kind_still(int hno, int model, float x, float y, float z, float dir, int kind) = 0x66ce67db;
library void wait_anime_end(int hno) = 0x3ae5191e;
library int get_anime_rest_frames(int hno) = 0xcf8481af;
library void set_anime_end(int hno) = 0x6a65a7b5;
library int is_flags_all(int flag, int num) = 0x1170896b;
library void fade_in_chr(int hno, float time) = 0xbe432d89;
library void set_chr_alpha(int hno, float a) = 0xe1bbad8c;
library void open_shop(int hno) = 0x9ebe6330;
library void start_turn_dir(int hno, float dir) = 0x43841efc;
library void del_balloon(int hno) = 0x3f62c6c0;
library void add_vec3_xyz(Vec3 *vec, Vec3 *out, float x, float y, float z) = 0xa6fee3ea;
library void report_title(int chara, int title, int level) = 0x230b93dd;
library void start_report_title(int chara, int title, int level) = 0x66acbdc2;
library void open_message_dir_at(int flags, int dir, float x, float y, MessageData *data) = 0x8b86ae95;
library void open_message_leader(char *text) = 0xf57c7cbd;
library void set_player_pos_hno(int hno) = 0xacf24834;
library void set_move_pos_rad(int hno, float rad, float dist, int motion) = 0xadcb6ff6;
library void set_move_pos_na_time_at(int hno, Vec3 *pos, float time) = 0xf2518cbe;
library void look_and_wait_turn(int hno, int target_hno) = 0xe9898359;
library void set_effect_fly_at(int hno, int effect, int motion, Vec3 *pos, float dir) = 0xaa83817e;
library void set_trap_line_center(int trap, Vec3 *pos, float radius, float rad) = 0x91a1461c;
library void open_message_kind_at(int kind, int hno, char *name, char *text, int window, int x, int y) = 0x31713f5e;
library void set_map_anime_start(int block) = 0xf1e9d8f2;
library void set_map_anime_end(int block) = 0x6ba39d50;
library void set_trap_square(int trap, Vec3 *pos, float size) = 0xf6781e17;
library void set_linehit_square(int linehit, Vec3 *pos, float size) = 0xeddb8510;
library void replace_person_ml(int hno, int model, int list, int motion, Vec3 *pos, float dir) = 0x2cb38fa5;
library void se_2d_os_center(char *name) = 0x9f882248;
library void play_encount_music_default(void) = 0x4f900438;
library void set_trap_square_all(int trap, Vec3 *pos, float size) = 0xfc75e03e;
library int mod_signed(int value, int div) = 0xd38b5da5;
library float get_pos_offset(int hno, Vec3 *out, float side, float up, float front, float deg) = 0x68c429d6;
library void open_message_hno_wait2(int hno, char *name, char *text) = 0xb6703595;
library void set_pos_keep_dir(int hno, Vec3 *pos) = 0x0de7e385;
library void set_physical_bone_wait_all(int hno) = 0xce287f8c;
library void look_at_dir_height(int hno, float rad, float y) = 0xef62e858;
library void look_at_dir_offset(int hno, float rad, float x, float y, float z, float rate) = 0x04fe926c;
library void look_at_dir_xyz(int hno, float rad, float x, float y, float z) = 0xc00f5e8d;
library void set_anime_frame_end(int hno) = 0xc949342c;
library int is_one_flag(int flag, int flag2) = 0x7d8c49e6;
library void set_event_line_center(int event, Vec3 *pos, float radius, float rad) = 0x3f8dc92f;
library int print_vec3(char *text, Vec3 *vec) = 0x3aa4e5d9;
library int pop_id_from_set(IdSet *set) = 0xe7adefe1;
library int check_conditions(int value, int min, int in_range, int max, int flag_or, int flag_on, int flag, int item_or, int item_on, int item_kind) = 0xfecaffb6;
library float add_abs(float value, float add) = 0xaec14e22;
library float get_vec3_length_xz(Vec3 *vec) = 0xe040ddad;
library void cross_vec3(Vec3 *a, Vec3 *b, Vec3 *out) = 0xab83fa4f;
library void cross_vec3_points(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out) = 0xa5d3340b;
library float dot_vec3(Vec3 *a, Vec3 *b) = 0xff95d116;
library void add_vec3_xz(Vec3 *a, Vec3 *b, Vec3 *out) = 0x75476e49;
library void sub_vec3_xz(Vec3 *a, Vec3 *b, Vec3 *out) = 0x0e098429;
library void scale_vec3(Vec3 *in, float scale, Vec3 *out) = 0x232ec117;
library float dot_vec3_xz(Vec3 *a, Vec3 *b) = 0x2142d70f;
library float cross_vec3_xz(Vec3 *a, Vec3 *b) = 0x2f32be86;
library float get_angle_points_xz(Vec3 *center, Vec3 *a, Vec3 *b) = 0x0e6d3a7f;
library float tan(float rad) = 0x2b606154;
library void normalize_vec3(Vec3 *in, Vec3 *out) = 0x15d1c08c;
library void get_normal_points(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out) = 0x7b0b594c;
library float extend_vec3(Vec3 *a, Vec3 *b, float length, Vec3 *out) = 0x186e7902;
library float atan2_deg(float y, float x) = 0x275de5b7;
library float wrap_deg_once(float deg) = 0x9736bb73;
library float abs_float(float value) = 0x541dee64;
library float wrap_deg_signed(float deg) = 0xb37ce2b5;
library float sub_deg(float a, float b) = 0x39c107f3;
library float atan2_vec3_xz(Vec3 *a, Vec3 *b) = 0xa3b4f375;
library float lerp_range(float a, float b, float value, float max, float min) = 0xd450faae;
library int set_party_bits(int bits, int in) = 0x7e397fbf;
library int replace_party_bits(int bits) = 0x2ad1c29c;
library int count_text_lines(char *text) = 0xb02cce53;
library void clear_message_param(MessageParam *param) = 0x8a7999eb;
library void set_message_param(MessageParam *param, int window, int flags, int type) = 0x2cbdf53c;
library void set_message_param_wait(MessageParam *param, int window, int flags, int type) = 0xc69307b8;
library void set_message_param_time(MessageParam *param, int window, int flags, int type, int time) = 0x6b91e502;
library void set_message_param_hno(MessageParam *param, int style, int hno) = 0xe227b4a5;
library void set_message_param_text(MessageParam *param, char *name, char *text) = 0x0c1eeed5;
library void set_message_param_center(MessageParam *param) = 0x029c0f0a;
library void set_message_param_pos(MessageParam *param, float x, float y) = 0xd7517b01;
library void open_message_param(MessageParam *param) = 0xcf91f1d2;
library int open_select_at(int window, int cursor, float x, float y, char *name, char *text) = 0x545e130f;
library int open_select_at2(int window, int cursor, float x, float y, char *name, char *text) = 0x7bed7280;
library int open_select_center(int window, int cursor, char *name, char *text) = 0xd6f44977;
library void open_message_center(int window, char *name, char *text) = 0xf3f0635a;
library int open_message_center2(int window, char *name, char *text) = 0x426ca83e;
library int open_message_center_time(int window, char *name, char *text) = 0x622417aa;
library int open_select_lines(int window, int cursor, int lines, float x, float y, char *name, char *text) = 0x5405541f;
library void open_message_hno_info(int window, char *name, char *text, int hno) = 0x585df2d0;
library int open_select_hno(int window, int cursor, int lines, int hno, char *name, char *text) = 0x6a99f1ba;
library int is_press_only(int buttons) = 0xc1aaee92;
library int is_press_with(int buttons, int hold_buttons) = 0x3a6015b0;
library void del_hno_type(int type) = 0x0a64e26b;
library float fade_frames(int layer, int fade, int frames) = 0xbea06bcb;
library int fade_frames_wait(int layer, int fade, int frames) = 0x091f685c;
library void reload_map(void) = 0x95614e91;
library void set_object_dist(int hno, int model, float x, float y, float z, float dir, int kind, float dist) = 0x58f134b2;
library void set_object_dist_still(int hno, int model, float x, float y, float z, float dir, int kind, float dist) = 0xca04f085;
library void set_object_dist_no_hit(int hno, int model, float x, float y, float z, float dir, int kind, float dist) = 0xbb15c724;
library void disable_chr_fs_se_once(void) = 0xc4f824a5;
library void off_chr_fs_se(int hno) = 0xf076525c;
library void give_gald(int gald, int get_se) = 0x19dd4f2a;
library void set_event_mode_all(int on) = 0xff5f484d;
library void reload_sce(void) = 0x6c6724f4;
library void start_reload_sce(void) = 0x815167a4;
library void stop_map_anime(int block) = 0x8217536f;
library void start_map_anime(int block) = 0x6d6b390c;
library void wait_map_anime(int block) = 0x5237bbab;
library void get_vec3_middle(Vec3 *out, Vec3 *a, Vec3 *b) = 0xd1245ada;
library void get_middle_hno(Vec3 *out, int a_hno, int b_hno) = 0x90ae0030;
library void lerp_vec3_out(Vec3 *out, Vec3 *a, Vec3 *b, float rate) = 0x2aa0f9ea;
library void lerp_pos_hno(Vec3 *out, int a_hno, int b_hno, float rate) = 0x38859526;
library float get_dir_hno_pos(int hno, Vec3 *pos) = 0xf94cdc54;
library void get_pos_at_dir(int hno, Vec3 *out, float dist, float rad) = 0xd1fed554;
library void get_pos_toward_hno(Vec3 *out, int target_hno, int hno, float dist) = 0x19a00659;
library void init_draw_str_center(void) = 0x65d407f5;
library void wait_clear_draw_str(void) = 0x05c7d667;
library void wait_input_press(int buttons) = 0xf4ab08ad;
library void draw_str_line(int slot, char *text) = 0x205b8b96;
library void open_message_proj_flags(int window, int flags, float angle, float offset_angle, float x, float y, MessageData *data) = 0xd66a2c42;
library void set_person_ml_face(int hno, int model, int list, int motion, Vec3 *pos, Vec3 *target) = 0xb205b4bc;
library void set_object_at(int hno, int model, int motion, Vec3 *pos, float dir) = 0xb4564fde;
library void set_object_xyz(int hno, int model, int motion, float x, float y, float z, float dir) = 0xd0408fad;
library void set_object_fly_at(int hno, int model, int motion, Vec3 *pos, float dir) = 0x6739dbd8;
library void set_pos_face(int hno, Vec3 *pos, Vec3 *target) = 0x827ca686;
library void set_move_pos_na_xyz(int hno, float x, float y, float z, int motion, float speed) = 0xaac3f50e;
library void turn_by(int hno, float rad) = 0x0d6002cf;
library void wait_move_list(int *hnos, int num) = 0x8f21f57f;
library void get_chr_bone_pos(int hno, int bone, Vec3 *pos) = 0xbfc55d40;
library void set_chr_glow_on(int hno) = 0x2f972735;
library void set_look_at_pos_all(int hno, Vec3 *pos) = 0xb86fc351;
library void set_look_at_xyz(int hno, float x, float y, float z) = 0x489c0a0d;
library void set_kk_and_disp(int hno, int model, int bone) = 0x2be467f1;
library void look_at_dir_height_rate(int hno, float rad, float y, float rate) = 0x1acf5e16;
library void replay_anime(int hno) = 0x6ee0bdd9;
library void set_camera_deg(Vec3 *pos, float range, float fov, float deg_x, float deg_y, int move_player) = 0x9a3dfba8;
library void set_camera(Vec3 *pos, Vec3 *tgt, float fov) = 0xbea87915;
library void set_camera_rot(Vec3 *pos, Vec3 *rot, float fov) = 0xae2e13af;
library void track_camera_tgt(Vec3 *tgt, float time) = 0xbb2f1776;
library void track_camera_tgt_frames(Vec3 *tgt, int frames) = 0x606f0f45;
library void wait_camera_move_all(void) = 0x2001643e;
library int check_repeat_input(RepeatInput *input, int num, int frames, int buttons) = 0x107162eb;
library float project_on_quad_edge(Quad *quad, Vec3 *pos, Vec3 *out) = 0xf3ebf104;
library float get_quad_edge_distance(Quad *quad, Vec3 *pos) = 0xa0f47086;
library float move_in_quad(Quad *quad, float length, Vec3 *pos, Vec3 *out) = 0x4b69132c;
library void init_quad(Quad *quad, Vec3 *points, float scale_2, float scale_3) = 0x845c78ef;
library void set_quad_rates(Quad *quad, Vec3 *pos) = 0x7e3ace36;
library int is_in_quad(Quad *quad, float min, float max) = 0x40636cb4;
library void get_quad_corners(Quad *quad, Vec3 *out) = 0x2d99b916;
library void init_mdef_table(MdefTable *table, IntSlot *hnos, int count, IntSlot *mdefs) = 0x43460b18;
library int find_mdef_table_hno(MdefTable *table, int hno) = 0x95d2763e;
library IntSlot *get_mdef_slot(MdefTable *table, int hno, int channel) = 0xa081dd98;
library int set_mdef_change_from(MdefTable *table, MdefChange *change, float sec) = 0x34b3c0cd;
library int run_mdef_change(MdefTable *table, MdefChange *change) = 0x7beef74e;
library void change_mdef_frames(MdefTable *table, int hno, int mdef, float frames) = 0x05e69758;
library int change_party_member(int index, PartyChange *change) = 0x5d49f41c;
library void set_party_change_message(PartyChange *change) = 0xe1cce300;
library void set_party_change_message_2(PartyChange *change) = 0xfee5c4a8;
library void finish_event_boot(EventEnd *end) = 0xfa31d3cc;
library void finish_event(EventEnd *end) = 0x1cfa6190;
library void finish_event_boot_2(EventEnd *end) = 0xa9e32834;
library void finish_event_2(EventEnd *end) = 0x6ea8c841;
library int select_debug_jump(DebugJump jumps[], int count, int by_host) = 0x148cfbe9;
library int select_debug_jump_2(DebugJump jumps[], int count) = 0x8ff981c5;
library void set_anime_frames(int hno, AnimeFrames *frames, int frame, float speed, float fps) = 0xdc20edcb;
library int get_map_exit_actinfo(MapExit *exit) = 0x5a01159d;
library int make_map_exit_rect(MapExit *exit, MapPoint *point, MapExitRect *rect) = 0x5c932dff;
library int get_map_exit_sce(MapExit *exit, MapPoint *point) = 0x09903e5f;
library void walk_through_map_exit(int hno, MapExitRect *rect) = 0x42138e1e;
library void debug_map_exit_pos(MapExit *exit) = 0x72af3db4;
library char *print_map_exit_conditions(MapExit *exit, char *out) = 0x08ef90d7;
library void save_map_exit(MapExit *exit, MapPoint *point) = 0xd87ceb30;
library void load_map_exit(MapExit *exit, MapPoint *point) = 0xcc018a54;
library int play_map_exit_se(MapExit *exit) = 0x9b237a74;
library void save_map_exit_2(MapExit *exit, MapPoint *point) = 0x3db683d0;
library void load_map_exit_2(MapExit *exit, MapPoint *point) = 0x97305ce4;
library int use_map_exit(int *unused, MapExitTablePairs *table, MapExit *exit, MapPoint *point, MapPoint *to_point) = 0x2799a6f3;
library void set_talk_person(Person *person, PersonData *data, Vec3 *route, Vec3 *rect, IntPair *kk, Treasure *treasure, TalkLine *lines) = 0x3de4d991;
library void talk_to_person(Person *person) = 0xaea959aa;
library void set_person_from_data(Person *person, PersonData *data) = 0x89b906ba;
library void set_event_return_pos(EventReturn *end, int progress, float x, float y, float z, float dir) = 0x898f3aed;
library void set_event_return(EventReturn *end, int progress, int sce, float x, float y, float z, float dir) = 0x6b87698f;
library void copy_event_return(EventReturn *out, EventReturn *end) = 0xbdb98a1b;
library void set_pos_event_return(EventReturn *end, int hno) = 0xbcd03621;
library void set_fade_state_values(FadeState *state, float, float, float) = 0x08590f1a;
library void set_fade_state(FadeState *state, int layer, int fade, float sec) = 0x7c33b31a;
library void reverse_fade(FadeState *state, float sec) = 0x47e38668;
library void fade_wait_state(FadeState *state, int fade, float frames) = 0xa37f67db;
library MdefChange *find_mdef_change(MdefChange *changes, int hno) = 0xfa52919b;
library MdefChange *get_mdef_change(MdefChange *changes, int hno) = 0x67fef59b;
library int add_hno_to_list(HnoList *list, int hno) = 0xf27c9069;
library void set_filter_color_list(HnoList *list, int hno, int flags, int r, int g, int b, int a) = 0x8b02b4eb;
library int has_many_messages(TalkSpot *spot) = 0x486c01da;
library int has_one_message(TalkSpot *spot) = 0xca9c2b1e;
library int is_talk_spot_active(TalkSpot *spot) = 0x8a9fc84f;
library void get_talk_spot_pos(TalkSpot *spot, float length, float length2, Vec3 *out) = 0x366031c9;
library void del_talk_spot(TalkSpot *spot) = 0xaa7d0645;
library TalkSpot *get_talk_spot(TalkSpotTable *table, int id) = 0x0fa0e560;
library MessageData *find_talk_spot_message(TalkSpot *spot, int hno) = 0x3964ac30;
library void open_talk_spot_message(TalkSpot *spot, MessageData *message, int window, int style, int hno) = 0xf7df4605;
library int get_push_block_pos(PushBlock *block) = 0xcd1ea427;
library void move_push_block(int hno, PushBlock *block, int pos) = 0x16298e00;
library void stop_push_block(int hno, PushBlock *block) = 0xa458dcdc;
library void init_flag_switch(FlagSwitch *sw, int flag, int parent, int need_flag, int need_bits, int need_value, int count, int value_0, int value_1, int value_2, int value_3, int part_count_0, int part_count_1, int part_count_2, int part_count_3, int first_part_0, int first_part_1, int first_part_2, int first_part_3, int exit_0, int exit_1, int exit_2, int exit_3) = 0x49f4ed2d;
library void update_flag_switches(FlagSwitch *switches, SwitchPart *parts, int *order, int count, int part_count) = 0x72dd47a8;
library void update_flag_switch(int index, FlagSwitch *switches, SwitchPart *parts) = 0x48d7f92c;
library void change_block_states(int count, BlockState *states) = 0x5dc5c387;
library void set_block_states(int count, BlockState *states) = 0xdb6743be;
library void set_zone_item(ZoneItem *zone_item, IntSlot *item, int room) = 0xf2b4a9d7;
library void init_zone_items(ZoneItemTable *table, int index, ZoneFloor *floor) = 0x964f8f52;
library void place_zone_items(ZoneItemTable *table) = 0x7f8167de;
library void debug_zone_floor(ZoneFloor *floor) = 0xed8c2193;
library void init_encount_table(EncountTable *table, EncountGroupZone *groups, int group_count, EncountEnemy *enemies, int enemy_count) = 0x459acd7e;
library int set_encount_person(EncountTable *table, EncountPerson *person, int hno, Vec3 *pos, float dir, int index) = 0x4f813a1c;
library int encount_battle_person(EncountTable *table, EncountPerson *person) = 0xee533c69;
library void init_tile_puzzle(TilePuzzle *puzzle, int id) = 0xea354228;
library void set_tile_puzzle_block(TilePuzzle *puzzle, int block) = 0xbbd622b8;
library void set_tile_puzzle_flag(TilePuzzle *puzzle, int flag) = 0x5d7da4fc;
library void set_tile_puzzle_pos(TilePuzzle *puzzle, Vec3 *pos) = 0xe7764bde;
library void set_tile_puzzle_rad(TilePuzzle *puzzle, float rad) = 0x6423e8f2;
library void set_tile_puzzle_tiles(TilePuzzle *puzzle, int *tiles) = 0x723333d0;
library void set_tile_puzzle_moves(TilePuzzle *puzzle, int moves) = 0x21ee29b9;
library void set_tile_puzzle_goal(TilePuzzle *puzzle, int goal) = 0x1e872aa0;
library void init_event_player(EventPlayer *player, EventCut *cuts, int count) = 0xe1af5e04;
library int get_event_cut_no(EventPlayer *player) = 0x26d4d801;
library int find_event_cut(EventPlayer *player, int cut_no) = 0xcea68934;
library int get_event_cut_pos(EventPlayer *player, int cut_no) = 0xfa87f28b;
library void set_event_persons_speed(EventPlayer *player, float speed) = 0xeb5a69b9;
library void jump_event_frame(EventPlayer *player, int frame) = 0x8263f7af;
library int start_event_cut(EventPlayer *player) = 0xd0117846;
library IntSlot *get_event_mdef_slot(EventPlayer *player, int hno, int channel) = 0xed3dc3ac;
library void init_event_player_rt(EventPlayerRt *player, EventCut *cuts, int count) = 0x0bef9cb8;
library int get_event_cut_no_rt(EventPlayerRt *player) = 0x6f111725;
library int find_event_cut_rt(EventPlayerRt *player, int cut_no) = 0x4e0d7d94;
library int get_event_cut_pos_rt(EventPlayerRt *player, int cut_no) = 0x6c156c17;
library void set_event_persons_speed_rt(EventPlayerRt *player, float speed) = 0x1f8acb41;
library void jump_event_frame_rt(EventPlayerRt *player, int frame) = 0x3f4234fe;
library int start_event_cut_rt(EventPlayerRt *player) = 0xc43facb4;
library IntSlot *get_event_mdef_slot_rt(EventPlayerRt *player, int hno, int channel) = 0xf2e36f54;
library void init_event_player_small(EventPlayerSmall *player, EventCut *cuts, int count) = 0x31cff1ab;
library int get_event_cut_no_small(EventPlayerSmall *player) = 0x14a64ccd;
library int find_event_cut_small(EventPlayerSmall *player, int cut_no) = 0xa9e91b1c;
library int get_event_cut_pos_small(EventPlayerSmall *player, int cut_no) = 0x2f3dddaf;
library void set_event_persons_speed_small(EventPlayerSmall *player, float speed) = 0xeba807a1;
library void jump_event_frame_small(EventPlayerSmall *player, int frame) = 0x4d2e84cb;
library IntSlot *get_event_mdef_slot_small(EventPlayerSmall *player, int hno, int channel) = 0xae08a238;
library int play_map_exit_se_2(MapExit *exit) = 0x8b2ed4cc;
library int find_map_exit_pair(MapExit *exit) = 0x093305ba;
library int add_map_exit_pair(MapExit *exit) = 0xf5b107a1;
library void set_event_kk(EventPlayer *player, int hno, int model, int bone, int physical) = 0x9fd2197f;
library int set_event_encount_music(EventPlayer *player, int group) = 0x0eff9a32;
library void set_event_physical_bone_wait(EventPlayer *player, int hno, int num, float wait) = 0xc35516be;
library int find_event_cut_linear(EventPlayer *player, int cut_no) = 0x39d02981;
library int set_event_menu_ex_flag(EventPlayer *player, int group) = 0x2e2417e3;
library int event_battle(EventPlayer *player, int group, int map, int) = 0xca2fb72d;
library void set_event_physical_bone_wait_rt(EventPlayerRt *player, int hno, int num, float wait) = 0x263cdc82;
library int set_event_menu_ex_flag_rt(EventPlayerRt *player, int group) = 0xece1faab;
library int event_battle_rt(EventPlayerRt *player, int group, int map, int) = 0x4344e28d;
library int find_event_cut_linear_rt(EventPlayerRt *player, int cut_no) = 0x88c43519;
library void set_event_kk_small(EventPlayerSmall *player, int hno, int model, int bone, int physical) = 0x57a0bd27;
library int set_event_encount_music_small(EventPlayerSmall *player, int group) = 0x007ef383;
library int find_event_cut_linear_small(EventPlayerSmall *player, int cut_no) = 0xa32a88f9;
library void set_event_physical_bone_wait_small(EventPlayerSmall *player, int num, float wait) = 0x08645207;
library int event_menu_boot_small(EventPlayerSmall *player, int group) = 0x26a735b7;
library int event_battle_small(EventPlayerSmall *player, int group, int map, int) = 0x2e2b0edd;
library int walk_from_map_exit(int hno, Vec3 *pos, int frames, float dir, MapPoint *point) = 0xbddb03e3;
library int walk_from_map_exit_2(int hno, Vec3 *pos, int frames, float dir, MapPoint *point) = 0x9e4a495b;
library int empty_map_exit(int unused, MapExitRect *rect, MapExit *exit) = 0x3976b096;
library void init_encount_table_2(EncountTable2 *table, EncountGroup *groups, int group_count, EncountEnemy *enemies, int enemy_count) = 0x6514391e;
library int set_encount_person_2(EncountTable2 *table, EncountPerson2 *person, int hno, Vec3 *pos, float dir, int index) = 0x7ceb6c58;
library int encount_battle_person_2(EncountTable2 *table, EncountPerson2 *person) = 0xd9482981;
