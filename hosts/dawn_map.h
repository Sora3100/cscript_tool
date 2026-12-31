enum Chara {
	CHARA_LLOYD = 1,
	CHARA_COLETTE = 2,
	CHARA_GENIS = 3,
	CHARA_RAINE = 4,
	CHARA_SHEENA = 5,
	CHARA_ZELOS = 6,
	CHARA_PRESEA = 7,
	CHARA_REGAL = 8,
	CHARA_EMIL = 9,
	CHARA_MARTA = 10,
	CHARA_RICHTER = 11,
	CHARA_TENEBRAE = 12,
	CHARA_PLAYER = 999999,
};

enum PersonAttr {
	PERSON_ATTR_HIT = 0,
	PERSON_ATTR_VISIBLE = 1,
	PERSON_ATTR_DRAW = 2,
	PERSON_ATTR_FLOAT = 3,
	PERSON_ATTR_FIX_DIR = 4,
	PERSON_ATTR_FIX_MOTION = 5,
	PERSON_ATTR_TERRAIN = 6,
	PERSON_ATTR_EMIL_MODE = 7,
};

enum ActionIcon {
	ACTION_ICON_NONE = 0,
	ACTION_ICON_ENTER = 1,
	ACTION_ICON_TALK = 2,
	ACTION_ICON_TO_FIELD = 3,
	ACTION_ICON_SHOP = 4,
	ACTION_ICON_EXAMINE = 5,
	ACTION_ICON_OPEN = 6,
	ACTION_ICON_PUSH = 7,
	ACTION_ICON_PULL = 8,
	ACTION_ICON_CONTROL = 9,
	ACTION_ICON_SWITCH = 10,
	ACTION_ICON_ASCEND = 11,
	ACTION_ICON_DESCEND = 12,
	ACTION_ICON_JUMP = 13,
	ACTION_ICON_HIT = 14,
	ACTION_ICON_READ = 15,
	ACTION_ICON_REST = 16,
	ACTION_ICON_EAT = 17,
	ACTION_ICON_EXIT = 18,
	ACTION_ICON_MOVE = 19,
	ACTION_ICON_GRAB = 20,
	ACTION_ICON_UNKNOWN = 21,
	ACTION_ICON_ALERT = 22,
	ACTION_ICON_SAVE = 23,
};

enum CameraParam {
	CAMERA_PARAM_FOV = 2,
	CAMERA_PARAM_ANGLE_FRAMES = 3,
	CAMERA_PARAM_POS_FRAMES = 4,
	CAMERA_PARAM_ANGLE_X = 20,
	CAMERA_PARAM_ANGLE_Y = 21,
	CAMERA_PARAM_ANGLE_Z = 22,
	CAMERA_PARAM_DISTANCE = 23,
	CAMERA_PARAM_LIMIT = 24,
};

enum PadKind {
	PAD_KIND_HOLD = 0,
	PAD_KIND_NEW = 1,
	PAD_KIND_REPEAT = 2,
};

enum Fade {
	FADE_BLACK_IN = 0,
	FADE_BLACK_OUT = 1,
	FADE_WHITE_IN = 2,
	FADE_WHITE_OUT = 3,
	FADE_CROSS = 4,
	FADE_NONE = 5,
};

enum HpChange {
	HP_CHANGE_HP_SUB = 1,
	HP_CHANGE_HP_SUB_PERCENT = 2,
	HP_CHANGE_TP_SUB = 3,
	HP_CHANGE_TP_SUB_PERCENT = 4,
	HP_CHANGE_HP_ADD = 5,
	HP_CHANGE_HP_ADD_PERCENT = 6,
	HP_CHANGE_TP_ADD = 7,
	HP_CHANGE_TP_ADD_PERCENT = 8,
};

struct Talk {
	int flags;
	int chara;
	char *name_jp;
	char *text_jp;
	char *name;
	char *text;
};

struct Vec3 {
	float x;
	float y;
	float z;
};

struct Vec2 {
	float x;
	float y;
};

struct Vec4 {
	float x;
	float y;
	float z;
	float w;
};

struct BattleResult {
	u32 result;
	u32 capture;
};

struct MapPos {
	int map;
	Vec3 pos;
	float dir;
};

struct ReturnPos {
	int map;
	int main_mode;
	int gimmick_mode;
	Vec3 pos;
	float dir;
	int map_arg;
	int map_arg2;
};

struct Color {
	u8 r;
	u8 g;
	u8 b;
	u8 a;
};

struct Global {
	int scenario;
	BattleResult battle;
	Vec3 saved_pos[16];
	float saved_dirs[16];
	int link_id;
	int main_mode;
	int gimmick_mode;
	int gimmick_flags[8];
	char gimmick_values[832];
	MapPos event_pos;
	int core_count;
	int lloyd_love;
	int return_count;
	ReturnPos return_stack[2];
	int map_arg;
	int map_arg2;
	int m_4e8;
	char arena_chara1;
	char arena_chara2;
	char pad_4ee[2];
	int m_4f0;
	float step_volume;
	int quake_frames;
	int minigame2_success;
	int minigame2_fail_combo;
	float walk_speed;
	int quest_result;
	int quest_pay;
	int quest_chara;
	int quest_rank;
	int is_map_ready;
	int m_51c;
	int minigame1_count;
};

struct Quest {
	u16 rank;
	u16 id;
	u16 client;
	u16 enemy;
	u8 enemy_level;
	u8 boss_level;
	char pad_a[2];
	int pay;
	u16 map;
	u16 success_flag;
	u16 fail_flag;
	char pad_16[2];
	u32 frames;
};

struct Picture {
	int slot;
	int image;
	int x;
	int y;
	int w;
	int h;
	int center_x;
	int center_y;
	float rotation;
	float scale;
	Color colors[4];
};

struct Zone {
	Vec3 points[5];
	int base;
	float rate[2];
};

struct ZoneParam {
	int flags;
	int id;
	int m_8;
	float near_rate;
	float far_rate;
	float height;
	float start_x;
	float start_y;
	float start_z;
	float start_distance;
	int start_frames;
	float end_x;
	float end_y;
	float end_z;
	float end_distance;
	int end_frames;
};

struct ZoneOffset {
	Vec3 start;
	Vec3 end;
};

struct ZoneLimit {
	int id;
	int m_4[12];
	int start[12];
	int end[12];
	int direction;
};

struct CameraAngle {
	float x;
	float y;
	float z;
	float distance;
	int frames;
};

struct ZoneSet {
	int count;
	Zone zones[128];
	ZoneParam params[128];
	ZoneLimit limits[32];
	ZoneOffset offsets[128];
	char pad_6304[4];
	int previous;
	int last_zone;
	int current;
	int group_ends[128];
	int group_count;
	Vec3 pos;
	int disabled;
	CameraAngle angle;
	int show_change;
	int next_area;
	int trigger_id;
	int limit_id;
	int m_654c;
	int limit_count;
	int limit_indexes[12];
	int flags;
	int first_area;
	int end_area;
	int m_6590;
	int m_6594;
	int show_areas;
};

struct CameraLimit {
	int id;
	int previous_id;
	int limits[12];
	int previous_limits[12];
};

struct CameraZone {
	int m_0;
	int id;
	int m_8;
	float near_rate;
	float far_rate;
	float height;
	Vec3 points[3];
	CameraAngle angles[2];
};

struct SavedCamera {
	int id;
	float angle_x;
	float angle_y;
	float angle_z;
	float distance;
	int angle_frames;
	int pos_frames;
	float offset_x;
	float offset_y;
	float offset_z;
};

struct Npc {
	int m_0;
	int page;
	int page_count;
	NpcData *data;
	NpcMessage *message;
	Vec3 *points;
	int point_count;
};

struct NpcData {
	int chara;
	int event_chara;
	int model;
	int flag;
	int first_scenario;
	int last_scenario;
	int map;
	float dir;
	int balloon;
	int turn_type;
	int keep_dir;
	int m_2c;
	float speed;
	int message_id;
	int shop_id;
	int has_quest_menu;
	int action_icon;
	int keep_visible;
	int inn;
	int inn_price;
	int m_50;
	float area_w;
	float area_h;
	float area_x;
	float area_y;
	int motion;
	int start_motion;
	int talk_motion;
	int talk_loop_motion;
	int end_motion;
	int idle_motion;
	int path_type;
	Vec3 path[8];
};

struct NpcStageText {
	char *texts[6];
};

struct NpcMessage {
	int map;
	int id;
	char *name_jp;
	char *name_jp2;
	char *name_jp3;
	char *name;
	char *name2;
	char *name3;
	NpcStageText stages[10];
};

struct Conversation {
	int error;
	char *name;
	char *text;
};

struct ScenarioRange {
	int first_scenario;
	int last_scenario;
};

struct NpcStages {
	ScenarioRange stages[10];
};

struct EnemyPerson {
	EnemyData *data;
	int draw;
	int hit;
	int visible;
};

struct EnemyData {
	int chara;
	int m_4;
	int rank;
	int first_scenario;
	int last_scenario;
	int m_14;
	int map;
	int group;
	int battle_map;
	float dir;
	float speed;
	int m_2c;
	float chase_speed;
	int m_34;
	int height_type;
	int m_3c;
	int event_chara;
	int model;
	int chase_type;
	int sight_distance;
	int sight_angle;
	int unused;
	int unused2;
	int path_type;
	int point_count;
	int start_point;
	int m_68;
	Vec3 path[8];
	Vec3 *points;
};

struct EnemyGroup {
	int battle_map;
	int group;
	int model;
	int point_count;
	int m_10;
	int m_14;
};

struct Equip {
	int slot0;
	int slot1;
	int slot2;
	int slot3;
	int slot4;
	int slot5;
};

struct Treasure {
	int m_0;
	TreasureData *data;
	TreasureGroup *group;
};

struct TreasureData {
	int box;
	int rank;
	int map;
	int type;
	float x;
	float y;
	float z;
	float dir;
	int gald;
	int item;
	int m_28;
	int item2;
	int m_30;
	int group_id;
	int chapter;
};

struct TreasureItem {
	int item;
	int m_4;
	int rate;
};

struct TreasureGroup {
	int id;
	TreasureItem items[10];
};

struct CameraMover {
	int chara;
	Vec3 pos;
	Vec3 previous_pos;
	int m_1c;
	int pos_frames;
	int angle_frames;
	int frames;
	int unused;
	int target;
	int offset_time;
	int offset_frames;
	Vec3 offset_start;
	Vec3 offset_end;
};

struct TextEntry {
	int id;
	char *text;
};

struct FlagEntry {
	int flags;
	int first_flag;
	int last_flag;
};

struct QuestEnemy {
	int chara;
	int model;
	int group;
};

struct QuestBattle {
	int group;
	int battle_map;
	int unused;
};

struct QuestEvent {
	int step;
	int battle_map;
	int count;
	int enemy_index;
	int chara;
	int trigger_id;
	float start_x;
	float start_y;
	float start_z;
	float start_dir;
	float x;
	float y;
	float z;
	float dir;
	float radius;
	float angle_x;
	float angle_z;
	float camera_z;
	float distance;
	float angle_x2;
	float angle_z2;
	float camera_z2;
	float distance2;
};

struct QuestEvent2 {
	int event_id;
	int step;
	int battle_map;
	int count;
	int enemy_index;
	int chara;
	int trigger_id;
	float start_x;
	float start_y;
	float start_z;
	float start_dir;
	float x;
	float y;
	float z;
	float dir;
	float radius;
	float angle_x;
	float angle_z;
	float camera_z;
	float distance;
	float angle_x2;
	float angle_z2;
	float camera_z2;
	float distance2;
};

struct Gimmick {
	float angle_x;
	float angle_z;
	float distance;
	int camera_frames;
	float x;
	float y;
	float z;
	float speed;
	float dir;
	int motion;
	int object;
	float object_speed;
	int object2;
	int trigger_count;
	int id;
	int trigger_kinds;
	int demo_frames;
};

struct MapSound {
	int condition;
	int first_scenario;
	int last_scenario;
	int flag;
	int kind;
	int se_id;
	char name[48];
	float level;
	float x;
	float y;
	float z;
};

struct NpcSystem {
	int count;
	Npc *npcs;
	Vec3 points[256];
	int m_c08;
	NpcStages *stages;
	NpcMessage *messages;
	int message_count;
	int current;
	int show_motion;
	int visible;
};

struct EnemySystem {
	EnemyData *enemy_data;
	int count;
	EnemyPerson persons[12];
	int person_count;
	Vec3 points[256];
	int point_count;
	int current;
	int visible;
	char pad_cd8[2048];
};

struct TreasureSystem {
	TreasureData *treasure_data;
	int count;
	TreasureGroup *groups;
	int group_count;
	int treasure_count;
	Treasure treasures[24];
	int visible;
	int m_138;
};

struct CameraPoint {
	int chara;
	float height;
	Vec3 pos;
	Vec3 offset;
	float dir;
};

struct EventCamera {
	CameraPoint points[8];
	int eyes;
	int targets;
	int angle_frames;
	int pos_frames;
	int flags;
	int is_running;
};

host int is_debug(void) = 1; // 2604 scripts
host int get_npc_count(void) = 2; // 12 scripts
host int get_move_type(int chara) = 4; // 12 scripts
host void set_move_type(int chara, int move_type) = 5; // 102 scripts
host char *get_party_motion_name(int motion) = 6; // 2604 scripts
host char *get_npc_motion_name(int motion) = 7; // 2604 scripts
host char *get_model_name(int model) = 8; // 2598 scripts
host char *get_monster_motion_name(int motion) = 9; // 2604 scripts
host char *get_event_motion_name(int motion) = 10; // 2604 scripts
host void set_person_color_all(int chara, int r, int g, int b, int a) = 11; // 6 scripts
host void show_debug(int x, int y, char *text) = 12; // 2598 scripts
host int get_gc_pad(int pad, int kind) = 13; // 6 scripts
host int host_00e(void) = 14; // 6 scripts
host void close_window(int window) = 100; // 2604 scripts
host void debug_message(char *text) = 101; // 162 scripts
host void message_window(int window, int flags, int x, int y, int w, int h, char *title, char *text) = 102; // 2604 scripts
host int get_window_state(int window) = 103; // 2598 scripts
host void select_window(int window, int first, int last, int timeout) = 105; // 2604 scripts
host void wait_window(int window) = 106; // 2604 scripts
host void talk_window(int window, int flags, int x, int chara, Talk *message) = 107; // 2058 scripts
host int get_voice_time(void) = 108; // 2604 scripts
host void caption_window(int window, int flags, int x, int y, int frames, char *text) = 109; // 456 scripts
host void select_window_at(int window, int first, int last, int cancel, int cursor) = 110; // 5 scripts ?
host void set_person(int chara, float x, float y, float z, float dir, int model, int move_type, float speed) = 200; // 2604 scripts
host void delete_person(int chara) = 201; // 2604 scripts
host int set_motion_ex(int chara, int motion, float blend, float speed) = 202; // 2604 scripts
host int set_motion(int chara, int motion) = 203; // 2604 scripts
host int get_motion(int chara) = 204; // 2598 scripts
host float get_dir(int chara) = 207; // 2604 scripts
host void turn_dir(int chara, float dir) = 208; // 2604 scripts
host int is_move(int chara) = 209; // 2604 scripts
host void move_pos(int chara, float x, float y, float z, float speed) = 210; // 2604 scripts
host void set_pos(int chara, float x, float y, float z) = 211; // 2604 scripts
host void set_enemy(int chara, int group, int battle_map, float x, float y, float z, float dir, float speed, float chase_speed, int event_chara, int model, int chase_type, int sight_distance, int sight_angle, int unused, int unused2) = 212; // 2598 scripts
host void turn_dir_wait(int chara, float dir) = 213; // 2604 scripts
host void wait_move(int chara) = 214; // 12 scripts
host void move_path(int chara, Vec3 *points, int count, float speed, int reverse) = 215; // 2598 scripts
host float get_pos_x(int chara) = 216; // 2604 scripts
host float get_pos_y(int chara) = 217; // 2604 scripts
host float get_pos_z(int chara) = 218; // 2604 scripts
host void set_pos_offset(int chara, float x, float y, float z) = 219; // 2604 scripts
host float get_hit_radius(int chara) = 220; // 12 scripts
host void set_hit_radius(int chara, float radius) = 221; // 126 scripts
host void create_effect(int effect_id, int effect, float x, float y, float z, int frames) = 222; // 2604 scripts
host void delete_effect(int effect_id) = 223; // 2604 scripts
host void set_effect_scale(int effect_id, float x, float y, float z) = 224; // 36 scripts
host void set_balloon(int balloon_id, int balloon, int chara, int frames, int unused, float x, float y, float z) = 225; // 2598 scripts
host void delete_balloon(int balloon_id) = 226; // 2010 scripts
host void set_action_icon(int chara, int action_icon) = 227; // 2604 scripts
host void set_person_attr(int chara, int person_attr, int value) = 228; // 2604 scripts
host int get_person_attr(int chara, int person_attr) = 229; // 2604 scripts
host void set_motion_speed(int chara, float speed) = 231; // 2016 scripts
host void set_dir(int chara, float dir) = 232; // 2604 scripts
host int is_turn(int chara) = 233; // 2604 scripts
host void set_scale(int chara, float scale) = 234; // 2604 scripts
host float get_scale(int chara) = 235; // 120 scripts
host void show_person_node(int chara, char *node, int visible) = 236; // 32 scripts
host void set_person_alpha(int chara, int alpha, int frames) = 237; // 2604 scripts
host int set_turn_speed(int chara, float speed) = 238; // 2604 scripts
host float get_turn_speed(int chara) = 239; // 2604 scripts
host int get_motion_frames(int chara) = 240; // 2604 scripts
host int is_person(int chara) = 241; // 2604 scripts
host void set_face_frame(int chara, float frame) = 242; // 6 scripts
host void set_hit_height(int chara, float height) = 243; // 12 scripts
host void set_hit_depth(int chara, float depth) = 244; // 36 scripts
host int is_effect(int effect_id) = 245; // 2604 scripts
host float get_move_speed(int chara) = 246; // 2604 scripts
host void set_eye(int chara, int eye) = 247; // 2604 scripts
host void set_mouth(int chara, int mouth) = 248; // 2604 scripts
host void set_motion_frame(int chara, float frame) = 249; // 2598 scripts
host float get_motion_frame(int chara) = 250; // 2604 scripts
host void set_effect_play(int effect_id, int play) = 251; // 2604 scripts
host void set_effect_visible(int effect_id, int visible) = 252; // 2604 scripts
host void set_effect_rot(int effect_id, float x, float y, float z) = 253; // 12 scripts
host void create_effect_map(int effect_id, int effect_file, int texture_file, char *name, float x, float y, float z, int frames) = 254; // 414 scripts
host void set_move_speed(int chara, float speed) = 255; // 2604 scripts
host void set_person_color(int chara, int r, int g, int b, int frames) = 256; // 546 scripts
host void reset_person_color(int chara) = 257; // 468 scripts
host int get_bone_pos(int chara, char *bone, Vec3 *out) = 258; // 2604 scripts
host int get_bone_rot(int chara, char *bone, Vec3 *out) = 259; // 6 scripts
host void set_effect_pos(int effect_id, float x, float y, float z) = 260; // 2604 scripts
host void attach_effect(int effect_id, int chara, char *bone) = 261; // 2604 scripts
host void attach_person(int chara, int target_chara, char *bone) = 262; // 198 scripts
host void set_balloon_ex(int balloon_id, int balloon, int chara, int frames, int unused, float x, float y, float z, float scale) = 263; // 2604 scripts
host void set_head_dir(int chara, float x, float y, float z, int frames) = 265; // 2604 scripts
host int get_look_dir(int chara, int target_chara, Vec3 *out) = 266; // 2604 scripts
host void stop_effect(int effect_id) = 268; // 2604 scripts
host void set_effect_time(int effect_id, int frames) = 269; // 2604 scripts
host int settle_dynamics(int chara, int on) = 270; // 2604 scripts ?
host int set_dynamics(int chara, int on) = 271; // 2604 scripts ?
host void set_person_rot(int chara, float x, float y, float z) = 272; // 54 scripts
host int load_event_motion(int chara, int motion, int file) = 275; // 1398 scripts
host void free_event_motion(void) = 277; // 2598 scripts
host void attach_effect_map(int effect_id, int object, char *node) = 278; // 144 scripts
host void set_chase_type(int chara, int chase_type) = 279; // 2598 scripts
host int host_119(int, int) = 281; // 10 scripts
host int set_dynamic_bone(int chara, char *bone, float, float, float, float) = 282; // 45 scripts ?
host int host_11b(int) = 283; // 5 scripts
host void set_action_line(int action_id, int action_icon, int type, int value, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 300; // 2604 scripts
host void set_action_triangle(int action_id, int action_icon, int type, int value, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height) = 301; // 2604 scripts
host void set_action_quad(int action_id, int action_icon, int type, int value, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 302; // 2604 scripts
host void set_action_circle(int action_id, int action_icon, int type, int value, float x, float y, float z, float radius, float height) = 303; // 2598 scripts
host void delete_action(int action_id) = 304; // 2598 scripts
host void set_trigger_line(int trigger_id, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 305; // 2604 scripts
host void set_trigger_circle(int trigger_id, float x, float y, float z, float radius, float height) = 306; // 582 scripts
host void delete_trigger(int trigger_id) = 307; // 2604 scripts
host void set_area_line(int area_id, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 308; // 2604 scripts
host void set_area_triangle(int area_id, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height) = 309; // 2604 scripts
host void set_area_quad(int area_id, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 310; // 2604 scripts
host void set_area_circle(int area_id, float x, float y, float z, float radius, float height) = 311; // 756 scripts
host void delete_area(int area_id) = 312; // 2604 scripts
host void set_action_info(int action_id, int action_icon, int type, int value) = 313; // 6 scripts
host void set_wall_line(int wall_id, int target, float x1, float y1, float z1, float x2, float y2, float z2, float height) = 315; // 2604 scripts
host void set_wall_triangle(int wall_id, int target, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height) = 316; // 12 scripts
host void set_wall_quad(int wall_id, int target, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height) = 317; // 2604 scripts
host void set_wall_circle(int wall_id, int target, float x, float y, float z, float radius, float height) = 318; // 2604 scripts
host void delete_wall(int wall_id) = 319; // 2598 scripts
host void treasure_box(int box, int item, int type, float x, float y, float z, float dir) = 320; // 2598 scripts
host int is_treasure_open(int box) = 321; // 2598 scripts
host int set_ring_target(int target_id, float x, float y, float z, float radius) = 322; // 36 scripts
host int delete_ring_target(int target_id) = 323; // 672 scripts
host int encount(int group, int battle_map, int can_lose) = 324; // 2604 scripts
host int set_ring_target_attr(int target_id, int ring_attr, float x, float y, float z, float radius) = 325; // 162 scripts
host void enable_ring(void) = 326; // 42 scripts
host void disable_ring(void) = 327; // 48 scripts
host int close_treasure(int box) = 328; // 2598 scripts
host int open_treasure(int box) = 329; // 2598 scripts
host void set_camera(int camera) = 400; // 2604 scripts
host void set_camera_param(int camera_param, int value) = 401; // 2604 scripts
host int get_camera_param(int camera_param) = 402; // 2604 scripts
host void set_camera_angle(float x, float y, float z, float distance) = 404; // 2604 scripts
host void set_camera_target(int chara) = 406; // 2604 scripts
host void set_camera_offset(float x, float y, float z) = 407; // 2604 scripts
host void fix_camera(float x, float y, float z, float rot_x, float rot_y, float rot_z, float angle_frames, float pos_frames) = 408; // 210 scripts
host void release_camera(void) = 409; // 204 scripts
host void wait_camera(void) = 417; // 2604 scripts
host void set_camera_fov(int camera, float fov) = 418; // 174 scripts
host float get_camera_fov(int camera) = 419; // 6 scripts
host void set_camera_clip(float near, float far) = 420; // 485 scripts
host void get_camera_offset(Vec3 *out) = 423; // 2598 scripts
host void get_camera_vec(Vec3 *out) = 424; // 2604 scripts
host void start_demo(void) = 500; // 2604 scripts
host void finish_demo(void) = 501; // 2604 scripts
host int is_demo(void) = 503; // 2604 scripts
host int get_pad(int pad, int pad_kind) = 504; // 2604 scripts
host void vibration(int pad, int frames) = 505; // 2598 scripts
host float sin(float angle) = 506; // 2604 scripts
host float cos(float angle) = 507; // 2604 scripts
host float sqrt(float value) = 508; // 2604 scripts
host float atan2(float y, float x) = 509; // 2604 scripts
host int rand(int max) = 510; // 2604 scripts
host Global *get_global(void) = 511; // 2604 scripts
host int add_gald(int gald) = 512; // 2604 scripts
host void set_flag(int flag) = 513; // 2604 scripts
host void reset_flag(int flag) = 514; // 2604 scripts
host int get_flag(int flag) = 515; // 2604 scripts
host int shop(int shop_id) = 516; // 2598 scripts
host int quest_menu(int) = 517; // 2598 scripts ?
host void set_quest_time(int frames) = 518; // 2598 scripts
host void start_quest_time(void) = 519; // 2598 scripts
host void stop_quest_time(void) = 520; // 2598 scripts
host void show_quest_title(void) = 521; // 582 scripts
host int select_arena_chara(int other_chara) = 522; // 24 scripts
host void fade(int fade, int frames) = 523; // 2604 scripts
host void show_action_icon(int action_icon) = 524; // 48 scripts
host int is_learn_recipe(int recipe) = 525; // 84 scripts
host void learn_recipe(int recipe) = 526; // 96 scripts
host int set_ring_attr(int ring_attr, int unused) = 528; // 2604 scripts
host void play_movie(int movie) = 529; // 30 scripts
host int get_pad_acc(int pad, Vec3 *out) = 530; // 12 scripts
host void disable_dimming(void) = 532; // 456 scripts
host void enable_dimming(void) = 533; // 456 scripts
host int is_quest(void) = 534; // 2598 scripts
host void end_quest(int quest_result) = 535; // 2598 scripts
host Quest *get_quest(void) = 536; // 2598 scripts
host void set_menu_flag(int menu, int on) = 537; // 2604 scripts
host int get_menu_flag(int menu) = 538; // 2604 scripts
host int open_menu(int menu) = 539; // 2604 scripts
host void init_game(void) = 540; // 6 scripts
host int get_clear_count(void) = 541; // 12 scripts
host int add_clear_count(void) = 542; // 13 scripts
host void update_chat(void) = 543; // 2598 scripts
host void disable_menu(int disable) = 544; // 2598 scripts
host void release_battle(void) = 545; // 2598 scripts
host void load_battle(int system, int party, int battle_map) = 546; // 2598 scripts
host int get_chat_flag(int chat_id) = 547; // 6 scripts
host void chat(int chat_id) = 548; // 11 scripts
host u32 add_grade(int grade) = 549; // 12 scripts
host void add_synopsis(int synopsis) = 550; // 780 scripts
host void start_arena(int course, int rank) = 553; // 24 scripts
host int end_arena(int course, int rank, int lose) = 554; // 24 scripts
host int is_save_data(void) = 555; // 6 scripts
host int get_controller_type(int pad) = 556; // 6 scripts
host void stop_voice(void) = 558; // 456 scripts
host void set_now_loading(int mode) = 559; // 2604 scripts
host void reset_config(void) = 561; // 6 scripts
host int is_load_battle(void) = 562; // 2598 scripts
host void load_battle_now(int system, int party, int battle_map) = 563; // 2598 scripts
host int check_save(void) = 564; // 1 scripts
host int check_save_space(void) = 565; // 1 scripts
host void return_to_data_manager(void) = 566; // 1 scripts
host u32 host_237(void) = 567; // 15 scripts
host char *get_gallery_title(int index) = 568; // 5 scripts ?
host void host_239(int) = 569; // 2165 scripts
host void host_23a(char *) = 570; // 5 scripts
host void host_23b(int) = 571; // 95 scripts
host int host_23c(void) = 572; // 5 scripts
host void change_map(int map, float x, float y, float z, float dir) = 600; // 2604 scripts
host void change_map_movie(int map, int movie, int unused) = 601; // 2598 scripts
host int get_map(void) = 602; // 2604 scripts
host void quake(float power, int count, int frames) = 604; // 264 scripts
host int set_map_motion_speed(int object, float speed) = 606; // 2604 scripts
host int set_map_motion_frame(int object, float frame) = 607; // 2604 scripts
host float get_map_motion_frame(int object) = 608; // 6 scripts
host int set_map_visible_speed(int object, float speed) = 609; // 2604 scripts
host int set_map_visible_frame(int object, float frame) = 610; // 2604 scripts
host int get_map_node_pos(int object, char *node, Vec3 *out) = 612; // 2604 scripts
host int play_map_motion(int object, int on) = 613; // 678 scripts
host void rotate_light(float x, float y, float z, int frames) = 614; // 462 scripts
host void set_back_color(int r, int g, int b) = 617; // 216 scripts
host int show_map_node(int object, char *node, int visible) = 618; // 334 scripts
host int get_map_motion_frames(int object) = 619; // 666 scripts
host void start_camera_motion(void) = 620; // 462 scripts
host void set_camera_motion_frame(float frame) = 622; // 462 scripts
host void set_map_file_motion(int chara, int file, int index, int motion) = 623; // 456 scripts
host void set_camera_motion(int file, int index) = 624; // 462 scripts
host int get_camera_motion_frames(void) = 625; // 462 scripts
host void load_map(int map) = 626; // 2598 scripts
host int set_world_map_mark(int place, int on) = 628; // 6 scripts
host int get_world_map_place(void) = 630; // 6 scripts
host int load_picture(int slot, char *file) = 631; // 2598 scripts
host Picture *set_picture(int slot, int image, int x, int y, int w, int h) = 632; // 2604 scripts
host int set_map_motion(int file, int index, int object) = 633; // 102 scripts
host u32 get_frame_count(void) = 634; // 24 scripts
host void move_map_collision(float z) = 636; // 456 scripts
host int get_map_bone_pos(int object, char *node, Vec3 *out) = 637; // 2604 scripts
host int set_map_texture_speed(int object, float speed) = 641; // 2598 scripts
host int set_map_texture_frame(int object, float frame) = 642; // 2598 scripts
host int set_map_texture(int file, int index, int object) = 650; // 48 scripts
host void delete_picture(int slot) = 651; // 18 scripts
host int host_28c(int, int) = 652; // 5 scripts
host void music(int music, float volume, int frames, int stop_previous) = 701; // 2604 scripts
host void reset_fs_se(void) = 702; // 2598 scripts
host void set_fs_se(int terrain, char *name) = 703; // 1999 scripts
host void se(char *name, float volume, float pan, int flags) = 704; // 2598 scripts
host int se_3d(char *name, float volume, float x, float y, float z) = 705; // 2604 scripts
host int se_lp_2d(int se_id, char *name, float volume, float pan) = 706; // 2598 scripts
host int se_lp_3d(int se_id, char *name, float volume, float x, float y, float z) = 707; // 2598 scripts
host void se_stop(int se_id, int frames) = 708; // 2598 scripts
host void set_se_volume(int se_id, float volume, int frames) = 709; // 1999 scripts
host void set_se_pan(int se_id, float pan) = 710; // 12 scripts
host void set_se_pos(int se_id, float x, float y, float z) = 711; // 2598 scripts
host void reset_reverb(void) = 714; // 2604 scripts
host void set_reverb(int reverb, float level) = 715; // 2598 scripts
host void snd_event(int kind, int value, int value2, int value3) = 716; // 1014 scripts
host void stop_se_lp_all(void) = 717; // 2604 scripts
host void stop_se_all(void) = 718; // 2604 scripts
host void prepare_music(int music) = 719; // 462 scripts
host void start_music(void) = 720; // 462 scripts
host int is_music_ready(void) = 721; // 2598 scripts
host void stop_stream(int frames) = 723; // 456 scripts
host int party_in(int chara, int monster) = 800; // 2604 scripts
host int party_out(int chara, int monster) = 801; // 2598 scripts
host int get_party_index(int chara, int monster) = 802; // 2604 scripts
host void add_item(int item, int count) = 803; // 2604 scripts
host int get_item(int item) = 804; // 2604 scripts
host int get_equip(int chara, int monster, int slot) = 805; // 2604 scripts
host void set_equip(int chara, int monster, int item) = 806; // 2604 scripts
host void remove_equip(int chara, int monster, int slot) = 807; // 2604 scripts
host int get_party_top(void) = 808; // 2604 scripts
host char *get_party_top_name(void) = 809; // 12 scripts
host char *get_item_name(int item) = 810; // 2604 scripts
host char *get_chara_name(int chara) = 811; // 2598 scripts
host void recover_party(int kind) = 812; // 2598 scripts
host int set_party_level(int chara, int monster, int level) = 814; // 2604 scripts
host void change_party_hp(int hp_change, int value) = 815; // 642 scripts
host int get_item_type(int item) = 819; // 12 scripts
host char *get_monster_name(int monster_id) = 820; // 2598 scripts
host int get_party_list(int *out, int monster) = 821; // 48 scripts
host void learn_title(int chara, int title) = 822; // 2598 scripts
host int is_learn_title(int chara, int title) = 823; // 2598 scripts
host void delete_title(int chara, int title) = 824; // 12 scripts
host int set_title(int chara, int title) = 825; // 6 scripts
host void save_party(void) = 827; // 18 scripts
host void clear_party(void) = 828; // 18 scripts
host void restore_party(void) = 829; // 24 scripts
host void get_title_name(int chara, int title) = 830; // 2598 scripts
host void learn_arte(int chara, int arte) = 831; // 54 scripts
host int get_monster_book_count(void) = 833; // 2598 scripts
host int get_hard_battle_count(void) = 834; // 2598 scripts
host void update_zone_rate(Zone *zone, Vec3 *pos) = 901; // 2598 scripts
host void set_zone(Zone *zone, Vec3 *points, float near_rate, float far_rate) = 902; // 2598 scripts
host int find_zone(ZoneSet *zone_set, Vec3 *pos) = 903; // 2598 scripts
host float interpolate(float to, float from, float t, float t_to, float t_from) = 904; // 6 scripts
library float add_abs(float a, float b) = 0xaec14e22;
library int abs(int value) = 0xf51cef0e;
library float get_length_xy(Vec3 *vec) = 0x74541485;
library float get_length(Vec3 *vec) = 0x178869f8;
library float get_distance(Vec3 *a, Vec3 *b) = 0x48b23cf1;
library void cross_vec3(Vec3 *a, Vec3 *b, Vec3 *out) = 0xab83fa4f;
library void get_plane_normal(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out) = 0xa5d3340b;
library float dot_vec3(Vec3 *a, Vec3 *b) = 0xff95d116;
library void copy_vec3(Vec3 *out, Vec3 *vec) = 0xa87e77ce;
library void add_vec3(Vec3 *a, Vec3 *b, Vec3 *out) = 0xc018d01a;
library void sub_vec3(Vec3 *a, Vec3 *b, Vec3 *out) = 0x852c9d33;
library void add_vec3_xy(Vec3 *a, Vec3 *b, Vec3 *out) = 0x16b6748d;
library void sub_vec3_xy(Vec3 *a, Vec3 *b, Vec3 *out) = 0x0fdce9e5;
library float get_distance_sub(Vec3 *a, Vec3 *b) = 0x9cbb192f;
library void scale_vec3(Vec3 *vec, float scale, Vec3 *out) = 0x232ec117;
library float dot_vec3_xy(Vec3 *a, Vec3 *b) = 0xdcc811ef;
library float cross_vec3_xy(Vec3 *a, Vec3 *b) = 0xcbd7e216;
library float get_corner_angle(Vec3 *center, Vec3 *a, Vec3 *b) = 0xb20774eb;
library float tan(float angle) = 0x666f7928;
library void normalize_vec3(Vec3 *vec, Vec3 *out) = 0xb5c44a40;
library float project_point_xy(Vec3 *pos, Vec3 *a, Vec3 *b, Vec3 *out) = 0x01d4b57f;
library float project_point(Vec3 *pos, Vec3 *a, Vec3 *b, Vec3 *out, float *length) = 0xb081d583;
library void get_normal(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out) = 0x7b0b594c;
library float make_vec3_length(Vec3 *to, Vec3 *from, float length, Vec3 *out) = 0x9df8d257;
library float extend_line(Vec3 *to, Vec3 *from, float length, Vec3 *out) = 0x5992a6ce;
library float add_vec3_length(Vec3 *to, Vec3 *from, float length, Vec3 *pos, Vec3 *out) = 0xd85005dc;
library float get_atan2_degree(float y, float x) = 0xb883048f;
library float wrap_degree_once(float degree) = 0x9736bb73;
library float wrap_degree(float degree) = 0x578d7157;
library float fabs(float value) = 0x541dee64;
library float wrap_degree_signed(float degree) = 0xb37ce2b5;
library float get_degree_diff(float to, float from) = 0x39c107f3;
library float project_zone(Zone *zone, Vec3 *pos, Vec3 *out) = 0xf3ebf104;
library float get_zone_distance(Zone *zone, Vec3 *pos) = 0xa0f47086;
library float get_zone_side_pos(Zone *zone, float distance, Vec3 *pos, Vec3 *out) = 0x4b69132c;
library void set_zone_script(Zone *zone, Vec3 *points, float near_rate, float far_rate) = 0xacbeec66;
library void update_zone_rate_script(Zone *zone, Vec3 *pos) = 0x7e3ace36;
library int is_in_zone(Zone *zone, float near_rate, float far_rate) = 0x40636cb4;
library void get_zone_corners(Zone *zone, Vec3 *out) = 0xb247486a;
library float interpolate_script(float to, float from, float t, float t_to, float t_from) = 0xd450faae;
library void get_camera_angle(CameraAngle *camera_angle, int frames) = 0x25be0c48;
library void connect_zone_param(ZoneParam *zone_param, ZoneParam *prev_zone_param) = 0x478a12b1;
library void get_zone_angle(ZoneParam *zone_param, float rate, CameraAngle *camera_angle) = 0xf938996b;
library void get_zone_angle_near(ZoneParam *zone_param, float rate, CameraAngle *camera_angle) = 0x2135e551;
library void copy_zone_param(ZoneParam *out, ZoneParam *zone_param) = 0x6ad5f3aa;
library int is_in_zone_height(ZoneSet *zone_set, Zone *zone, ZoneParam *zone_param, Vec3 *pos) = 0x0192aff2;
library int is_in_current_zone(ZoneSet *zone_set) = 0x8baeddd3;
library void update_zone_offset(ZoneSet *zone_set, float rate) = 0x7bc7b60a;
library void sub_camera_angle(CameraAngle *a, CameraAngle *b, CameraAngle *out) = 0x46a704cc;
library int is_camera_angle_diff(CameraAngle *a, CameraAngle *b) = 0xcffc1736;
library int is_camera_angle_moved(ZoneSet *zone_set) = 0x3871218d;
library int find_current_zone(ZoneSet *zone_set, int pos) = 0xad424613;
library void update_zone_angle(ZoneSet *zone_set) = 0xd4d3ac24;
library void set_bit(int *bits, int index, int on) = 0x32eb67a1;
library void toggle_bit(int *bits, int index) = 0xaff6222b;
library void set_flag_range(int first_flag, int last_flag, int on) = 0x1a5229de;
library void set_action_triangle_all(int action_id, int action_icon, int type, int value, float *points, int count, int height) = 0xff2dae99;
library void set_area_triangle_all(int area_id, float *points, int count, int height) = 0x036df2c3;
library void set_flag_bits(int value, int first_flag, int last_flag) = 0x636fc83a;
library int get_flag_bits(int first_flag, int last_flag) = 0x8584889f;
library void set_flag_byte(int value, int first_flag) = 0xa716985a;
library int get_flag_byte(int first_flag, int unused) = 0x8ca9690c;
library void set_area_line_at(int area_id, Vec3 *a, Vec3 *b) = 0xcb84c54e;
library void set_trigger_line_at(int trigger_id, Vec3 *a, Vec3 *b) = 0x13f27760;
library int strlen(char *text) = 0xda58fb2a;
library void get_pos(Vec3 *out, int chara) = 0xaf6b74c6;
library void get_pos_or(Vec3 *out, int chara, float x, float y, float z) = 0xa4cbea11;
library void print_vec3(char *name, Vec3 *vec) = 0xe37e7d33;
library void print_vec3_index(char *name, int index, Vec3 *vec) = 0x0cac1efc;
library void set_camera_angle_rate(float value, float from, float to, float from_x, float from_y, float from_z, float to_x, float to_y, float to_z) = 0xb2013630;
library void set_event_person(int chara, Vec3 *pos, int z, int model) = 0x049055e8;
library float move_pos_dir(int chara, float x, float y, float z, float speed) = 0xd0c3173e;
library float move_pos_dir_at(int chara, Vec3 *pos, float speed) = 0xda31c96c;
library float get_player_speed_min(float speed) = 0x8312ad0c;
library float move_pos_turn(int chara, float x, float y, float z, float speed) = 0x495ff849;
library void set_pos_at(int chara, Vec3 *pos) = 0x9701da73;
library void rotate_pos(Vec3 *pos, float x, float y, float dir, Vec3 *out) = 0x0c3e8fe9;
library void get_person_front(int chara, float x, float y, float dir, Vec3 *out) = 0x6058f5f5;
library void set_person_front_at(Vec3 *pos, float dir, int chara, float x, float y, float z, float dir_offset, int model) = 0x74c9a721;
library void set_person_front(int base_chara, int chara, float x, float y, float z, float dir, int model) = 0x91827a16;
library float move_pos_front(int chara, int base_chara, float x, float y, float dir, float speed) = 0x6c8ef44b;
library int wait_motion_length(int chara) = 0xca743696;
library int wait_motion_frame(int chara) = 0x9cf4cc01;
library void set_motion_wait(int chara, int motion) = 0x59c1b00e;
library float get_pos_dir(int chara, Vec3 *pos) = 0xe59f78cc;
library float get_person_dir_from(int chara, int target_chara) = 0xed934be5;
library void start_demo_count(int unused) = 0x9f3778c7;
library void finish_demo_all(void) = 0x50a1e541;
library void finish_demo_count(int unused) = 0xb9900377;
library void set_person_or_pos(int chara, float x, float y, float z, float dir, int model) = 0x56f2c6ae;
library void reset_person(int chara, float x, float y, float z, float dir, int model, int move_type, float speed) = 0xf4a661a7;
library void set_person_or_pos_at(int chara, Vec3 *pos, float dir, int model) = 0x89bd212c;
library void set_person_same(int chara, int base_chara, int model) = 0xb5b774d9;
library void set_pos_same(int chara, int base_chara) = 0x67699555;
library void set_person_visible_hit(int chara, int visible) = 0x4a16cf93;
library void set_person_visible(int chara, int visible) = 0x5f0b47ea;
library void set_person_float(int chara, float z, int on) = 0x36d25231;
library int is_empty_text(char *text) = 0xc6a84a35;
library char *get_motion_name(int model, int motion) = 0x9cfb9926;
library int get_treasure_chara(int box) = 0xda12d6e6;
library void set_stand(Vec4 *base, Vec4 *out, float x, float y, float z, float dir) = 0x54436f4c;
library void set_stand_dir(Vec4 *base, Vec4 *out, float dir, float distance) = 0x9a3a6543;
library void set_stand_from(Vec4 *base, Vec4 *out) = 0xc1c90090;
library void set_person_stand(int chara, Vec4 *stand, int model, int move_type, float speed) = 0x8ff2654d;
library void get_stand(Vec4 *out, int chara) = 0x777fe85d;
library void make_stand(Vec4 *out, Vec3 *pos, float dir) = 0x263970b5;
library void make_stand_pos(Vec4 *out, Vec3 *pos) = 0xab34b5d2;
library int get_map_node_stand(Vec4 *out, char *node, float dir) = 0xa568a831;
library void start_demo_save(int *demo) = 0x8f2d5c7b;
library void finish_demo_save(int *demo) = 0xafa23a1c;
library void wait_camera_now(int frames) = 0x5eeb9383;
library int is_pad_count(int *timer, int *count, int need_count, int max_frames, int buttons) = 0xe50e2cf4;
library float interpolate_sin(float to, float from, float angle) = 0x9d83bc92;
library void message_window_empty(int window) = 0x2e1bf7f6;
library void close_window_or(int window) = 0xb39ab5c0;
library void check_move(int chara, int test_chara, Vec3 *pos, Vec3 *out, int finish) = 0xfcf952e3;
library void move_pos_wait(int chara, int test_chara, Vec3 *pos, float speed, int max_frames, int unused) = 0x4ac532d2;
library void get_menu_flag_all(int *flags) = 0xeb5b9842;
library void set_menu_flag_all(int *flags) = 0xfe08862c;
library void set_menu_flag_on(int on) = 0x27347be0;
library void open_menu_only(int menu, int *flags) = 0x91b49e17;
library void open_menu_only_one(int menu) = 0x92d286bb;
library void set_vec3(Vec3 *out, float x, float y, float z) = 0xace78ffa;
library int match_text(char *text, char *prefix) = 0x3f98b882;
library int count_lines(char *text) = 0x874fdf1b;
library int select_window_last(int window, char *text, int count) = 0x55b9529c;
library void get_front_window_pos(Vec3 *out) = 0xb524ad4e;
library int select_message(int window, int flags, int select_count, int x, int y, char *title, char *text) = 0xaedd9557;
library int information_window(int window, int flags, int select_count, char *text) = 0x57e6f870;
library int talk_select_window(int window, int flags, int chara, int select_count, char *title, char *text) = 0x7eab33b4;
library int message_window_model(int window, int flags, int chara, int select_count, int wait, int model, char *title, char *text) = 0x9ac61188;
library int talk_select(int window, int chara, int select_count, char *title, char *text) = 0x38cddac1;
library void add_gald_window(int window, int x, int y, int gald) = 0x84628fa1;
library void message_window_talk(int window, int flags, int x, int y, char *title, Talk *talk) = 0x138eff6d;
library void get_circle_pos(Vec3 *out, Vec3 *center, float radius, float angle) = 0x138c376f;
library void set_person_angle(int chara, Vec3 *pos, float angle, int model) = 0xa83baa16;
library void set_person_angle_float(int chara, Vec3 *pos, float angle, int model) = 0x29db9c67;
library thread void reset_dynamics(int chara, int on) = 0xc2cb40d4;
library void set_pos_reset(int chara, Vec3 *pos) = 0x451749c1;
library void move_pos_at(int chara, Vec3 *pos, float speed) = 0x39da4726;
library void move_pos_angle(int chara, float angle, float distance, float speed) = 0x774a3448;
library float get_distance_xy(Vec3 *a, Vec3 *b) = 0x5f06777e;
library float get_person_distance(int chara, int target_chara) = 0x077b84f3;
library float get_angle(Vec3 *from, Vec3 *to) = 0xc493e085;
library float get_person_angle(int chara, int target_chara) = 0xad4c2da3;
library float get_person_angle_at(int chara, Vec3 *pos) = 0x567a9360;
library void get_middle(Vec3 *out, Vec3 *a, Vec3 *b) = 0xd1245ada;
library void get_person_middle(Vec3 *out, int chara, int target_chara) = 0xded8c420;
library void wait_person_move(int chara) = 0xe66e6034;
library thread void delete_person_moved(int chara) = 0x74cccb9b;
library thread void set_motion_moved(int chara, int motion) = 0x28cf21ef;
library void wait_person_turn(int chara) = 0xdcf78d8c;
library thread void look_person_moved(int chara, int target_chara, int frames) = 0x49c7fe1c;
library void set_motion_next(int chara, int motion) = 0x6f591b7a;
library thread void set_motion_next_flag(int chara, int motion, int *busy) = 0xe2afa570;
library thread void turn_dir_motion(int chara, float dir, int motion, int turn_motion, int *busy) = 0x84c4c955;
library void set_motion_two(int chara, int motion, int next_motion) = 0xd35309de;
library thread void set_motion_two_thread(int chara, int motion, int next_motion) = 0x5eb86be1;
library thread void set_motion_two_flag(int chara, int motion, int next_motion, int *busy) = 0x6b593198;
library thread void nod_head(int chara, int target_chara, int frames) = 0x93c9fcf2;
library void look_person_half(int chara, int target_chara, int frames) = 0xe9ea2702;
library void look_person(int chara, int target_chara, int frames) = 0x652f23c8;
library void look_person_wait(int chara, int target_chara, int frames) = 0x0240264b;
library void look_away(int chara, int target_chara, int frames) = 0x04343116;
library void reset_head_dir(int chara, int frames) = 0xf37f4a0e;
library thread void look_person_loop(int chara, int *target_chara, int *frames) = 0x94cd882d;
library thread void look_person_frames(int chara, int target_chara, int count) = 0x5540fc71;
library thread void look_person_flag(int chara, int target_chara, int *busy) = 0x3e59b9ce;
library thread void look_person_side(int chara, int target_chara, int *busy) = 0x23b969f9;
library thread void look_person_nod(int chara, int target_chara, int frames) = 0xe842994d;
library thread void look_person_shake(int chara, int target_chara, int frames) = 0xba2b705a;
library thread void look_person_tilt(int chara, int target_chara, int frames) = 0x0a0c5b80;
library thread void look_around(int chara) = 0x04d025c1;
library thread void look_around_down(int chara, int *busy) = 0x99233340;
library thread void shake_head(int chara, int target_chara, int frames) = 0x04eb1c1e;
library thread void blink_eye(int chara, int eye, int half_eye, int close_eye, int *busy) = 0xd90672ae;
library thread void blink_eye_ptr(int chara, int *eye, int *half_eye, int *close_eye, int *busy) = 0xe421bac8;
library thread void start_talk_mouth(int chara, int mouth, int *busy) = 0x6a265871;
library thread void talk_mouth(int chara, int mouth, int half_mouth, int open_mouth, int *busy) = 0xb5c7d157;
library thread void talk_mouth_end(int chara, int mouth, int half_mouth, int open_mouth, int end_mouth, int *busy) = 0xed66824e;
library void change_equip(int chara, int monster, int slot, int item) = 0x2d75c11b;
library void get_main_party(int *out) = 0x0010c2e7;
library void hide_person_effect(int chara) = 0x8e02494d;
library void load_effect(int effect_id, int effect) = 0xc83e19d9;
library void set_effect_on(int effect_id, int on) = 0xf91934ae;
library void stop_effect_late(int effect_id) = 0x4f83f2d8;
library thread void delete_effect_late(int effect_id, int frames) = 0x004d0ed5;
library void load_vanish_effect(int chara) = 0x5a6a0d59;
library void load_appear_effect(int chara) = 0x0079c8ec;
library thread void appear_person(int chara, int frames) = 0x707972c4;
library thread void vanish_person(int chara, int frames) = 0x28227f04;
library thread void fade_white_rate(float *rate, float next_rate, int frames) = 0x0ed09d5b;
library thread void fade_black_rate(float *rate, float next_rate, int frames) = 0xa6f7e387;
library int select_text(int window, int first, int last, char *text) = 0xed70cdd8;
library int is_party_full(void) = 0xba876c05;
library void party_in_all(void) = 0xb3162827;
library void set_player_same(int chara) = 0x0814aaa2;
library void set_player_at(int chara, Vec3 *pos) = 0x753ca02d;
library void set_action_wall_line(int action_id, int action_icon, Vec3 *points) = 0x1939db8a;
library void set_area_line_all(int area_id, Vec3 *points, int count, int loop) = 0xc38e9b6e;
library void set_wall_line_all(int wall_id, int target, Vec3 *points, int count, int loop) = 0xcc336daa;
library void set_action_line_all(int action_id, int action_icon, Vec3 *points, int count, int loop) = 0x326b545f;
library void set_area_box(int area_id, Vec3 *pos, float w, float h) = 0x6979aa69;
library void set_action_box(int action_id, int action_icon, Vec3 *pos, float w, float h) = 0xfbfc17c1;
library void set_action_box_value(int action_id, int action_icon, int type, int value, Vec3 *pos, float w, float h) = 0x10a62d65;
library void set_action_wall_box(int action_id, int action_icon, int type, int value, Vec3 *pos, float w, float h) = 0x6b2fb32d;
library void set_wall_box(int wall_id, int target, Vec3 *pos, float w, float h) = 0xb7e24a38;
library void set_camera_at(Vec3 *pos, float angle_x, float angle_z, float z, float distance) = 0xde0d686a;
library void set_camera_at_ex(Vec3 *pos, float angle_x, float angle_z, float z, float distance, int fov, int camera) = 0x0cd4e1eb;
library void set_camera_distance(float distance) = 0xf7ce0867;
library void set_balloon_head(int chara, int balloon, float z) = 0x5baaf865;
library void set_balloon_person(int chara, int balloon) = 0xa5517fd1;
library void set_balloon_wait(int chara, int balloon) = 0x7393aef3;
library int toggle_flag(int flag) = 0x2669a832;
library void set_camera_face(int chara, int fov) = 0x8aad6032;
library void set_camera_face_dir(int chara, int fov, float dir) = 0x26919158;
library void set_camera_face_ex(int chara, int fov, float dir, float angle_x) = 0x61c9bbb8;
library thread void move_camera_at(Vec3 *pos, float angle_x, float angle_z, float z, float distance, float from_z, int count) = 0xfe7d0b4e;
library thread void move_camera_height(float from_z, float to_z, int count, int *busy) = 0xc350007b;
library void open_menu_no12(void) = 0x99179dfd;
library int is_marta_party(void) = 0x374692e4;
library int is_tenebrae_party(void) = 0x4e470a0e;
library void get_person_side(Vec3 *out, int chara, float distance, float angle) = 0xdedb43ae;
library void change_map_fade_ex(int map, float x, float y, float z, float dir, int keep) = 0xc294f229;
library void change_map_fade(int map, float x, float y, float z, float dir) = 0xb6319d42;
library void reload_map(void) = 0x52861331;
library thread void move_pos_all(int chara, Vec3 *points, int count, float speed, int *busy) = 0xe9d06932;
library thread void follow_person(int chara, int target_chara, float distance, float angle, int *busy) = 0xfb4c640c;
library thread void jump_person(int chara, Vec3 *pos, float speed, float jump_speed, int *busy) = 0x704443da;
library thread void fall_person(int chara, float gravity, float from_z, float to_z, int *busy) = 0x2d57811c;
library thread void fall_person_frames(int chara, float gravity, int frames) = 0x2ea6ad62;
library thread void fly_person(int chara, Vec3 *pos, float speed, int *busy) = 0x645b398b;
library thread void circle_person(int chara, Vec3 *center, float *radius, float *speed, int *busy) = 0x2ece9d45;
library thread void swing_person(int chara, float height, float angle_speed, int *busy) = 0xf7211d90;
library thread void play_map_motion_frames(int object, float frame, float speed, int frames) = 0x54cb6359;
library int is_between(float value, float min, float max) = 0x61c68f8d;
library void shuffle_chars(char *list, int count) = 0x59a7a5bf;
library void shuffle_ints(int *list, int count) = 0x0f24d707;
library void copy_chars(char *from, char *out, int count) = 0x2a0eb21c;
library void get_time_digits(char *out, int frames) = 0xbb0a7da3;
library void set_party_level_auto(void) = 0xe931d39f;
library thread void count_frames(int *count, int *busy) = 0x1aca8bf4;
library thread void follow_map_bone(int chara, int object, char *bone, int *busy) = 0xd9c5313a;
library thread void follow_person_offset(int chara, int target_chara, int *busy) = 0x3c5993ce;
library void wait_effect(int effect_id, int max_frames) = 0x24672dcb;
library char *get_talk_name(Talk *talk) = 0x5407b018;
library char *get_talk_text(Talk *talk) = 0xc83929dc;
library int push_return_pos(int gimmick_mode) = 0x46a02590;
library ReturnPos *pop_return_pos(void) = 0xbe04c6dc;
library ReturnPos *get_return_pos(void) = 0x9e3d772e;
library int get_return_map(void) = 0xa4d22d82;
library void clear_return_pos(void) = 0x7737d735;
library void change_map_return(int map, float x, float y, float z, float dir, int return_gimmick_mode, int main_mode, int gimmick_mode, int map_arg, int map_arg2) = 0xde716cf6;
library void set_return_pos(Vec3 *pos, float dir) = 0x94cdb3a0;
library int return_map_ex(int unused, int flags) = 0x5c5d6e86;
library int return_map(int unused) = 0x2345e9ee;
library void return_map_here(int unused) = 0xf2e8eac8;
library int is_party(int chara) = 0x1a0829c9;
library int set_person_party(int chara, float x, float y, float z, float dir, int model, int move_type, float speed) = 0x0bd41916;
library int get_quest_id(void) = 0x256637b0;
library void reset_sound(void) = 0x8dca4376;
library void stop_se_all_script(void) = 0x3c7ad6fa;
library void wait_music(void) = 0xe32249aa;
library void reset_camera_limit(CameraLimit *camera_limit) = 0xfedebdc7;
library void init_camera_limit(CameraLimit *camera_limit) = 0xa2595a2d;
library int save_camera_limit(CameraLimit *camera_limit, int limit_id) = 0x2a5ce52c;
library int clear_camera_limit(CameraLimit *camera_limit, int force) = 0xea30d6e1;
library void swap_camera_limit(CameraLimit *camera_limit) = 0x2d149e95;
library void set_camera_limit_min(CameraLimit *camera_limit, int min_x, int min_y, int min_x2, int min_y2) = 0x932cce41;
library void set_camera_limit_max(CameraLimit *camera_limit, int max_x, int max_y, int max_x2, int max_y2) = 0x552f55f1;
library void clear_camera_limit_all(void) = 0x75352ead;
library void sub_vec3_length(Vec3 *from, Vec3 *to, Vec3 *out, float length) = 0x92318454;
library int push_camera(int camera_id) = 0xbe36ae32;
library void print_zone_param(ZoneParam *zone_param) = 0xc0bd37c5;
library void set_vec3_z_two(Vec3 *a, Vec3 *b, float a_z, float b_z) = 0x5387ea15;
library void set_zone_flags(ZoneSet *zone_set, int flags) = 0xa72f6ae0;
library void set_zone_offset(ZoneSet *zone_set, int index, Vec3 *start, Vec3 *end) = 0x19797ad3;
library void set_zone_offset_z(ZoneSet *zone_set, int index, float start_z, float end_z) = 0x56051300;
library void print_zone_offset(ZoneSet *zone_set, int count) = 0x2f0ee6da;
library void init_zone_set(ZoneSet *zone_set) = 0x890bf3e8;
library void delete_zone_area(ZoneSet *zone_set) = 0xa8989c75;
library void toggle_zone_area(ZoneSet *zone_set) = 0x946b136c;
library void add_zones(ZoneSet *zone_set, Vec3 *points, ZoneParam *zone_param, int count) = 0x40422f67;
library void update_zone_limit(ZoneSet *zone_set, int flags) = 0x57ba1fd3;
library int set_zone_angle_now(ZoneSet *zone_set) = 0xfd2caf5d;
library int wait_zone_camera(ZoneSet *zone_set, int chara) = 0x7a125337;
library void update_zone_camera(ZoneSet *zone_set, Vec3 *pos) = 0xd93e722d;
library void print_camera_limit(void) = 0x16c7ea3a;
library void init_camera_stack(void) = 0x40602629;
library thread void move_camera_offset(Vec3 *offset, int frames) = 0x94445d64;
library int pop_camera(int frames) = 0xd1d93d2a;
library int pop_camera_zone(int frames) = 0x20ea1d50;
library void start_demo_camera(int camera_id) = 0x2ce9a6e6;
library void finish_demo_camera(int frames) = 0x90beb017;
library void look_person_at(int chara, int target_chara, int frames) = 0xc5a0cec4;
library float get_person_dir(int chara, int target_chara) = 0xecec83a2;
library void look_each_other(int chara, int target_chara, int frames) = 0x8f2b3eb9;
library void turn_each_other(int chara, int target_chara, Vec2 *dirs) = 0x9cfd2ce2;
library int is_dir_between(float dir, float from_dir, float to_dir) = 0xc19af9b7;
library char *get_text_or_empty(char *text) = 0x63ca612b;
library int is_flag_between(int first_flag, int last_flag) = 0x2b8e7b48;
library void reset_quest_flags(void) = 0xb3b8de3c;
library void set_flag_on(int flag, int on) = 0x0640c01f;
library void copy_flag(int flag, int from_flag) = 0x1f8300de;
library int set_motion_turned(int chara, int motion, int wait) = 0xe110eba2;
library char *get_model_name_or(int model) = 0x6dc3801a;
library void wait_motion_end(int chara) = 0xa3328086;
library thread void se_move_loop(int chara, int se_id, char *name, float volume, int frames) = 0x021a1ff6;
library thread void se_move(int chara, int se_id, char *name, float volume) = 0x43a0de50;
library int find_text_index(TextEntry *entries, int id) = 0xcbb560d5;
library char *find_text(TextEntry *entries, int id) = 0x07399083;
library int get_voice_tag(Talk *talk, char *out) = 0x8c4a2d0a;
library void open_camera_limit(CameraLimit *camera_limit) = 0xbc3c6c57;
library int *get_zone_limits(ZoneSet *zone_set, int id, int value, int is_end) = 0x9aed34d5;
library int *get_zone_start_limits(ZoneSet *zone_set, int id, int value) = 0x5fab8919;
library int *get_zone_end_limits(ZoneSet *zone_set, int id, int value) = 0xe736fe30;
library void start_zone_limits(ZoneSet *zone_set, int id, int value) = 0x27ba6db5;
library void set_zone_limit(ZoneSet *zone_set, int index, int value) = 0x566ef386;
library void copy_zone_start_limits(ZoneSet *zone_set, int id) = 0x1e81678d;
library void copy_zone_side(CameraZone *out, CameraZone *camera_zone, int index, int from_index) = 0x04048b35;
library void copy_previous_zone_side(CameraZone *camera_zone, int index, int from_index) = 0x207e4f3a;
library void init_camera_zone(CameraZone *camera_zone) = 0xb175b328;
library int init_camera_zones(CameraZone *camera_zones, int count) = 0xe86049aa;
library int add_camera_zones(CameraZone *camera_zones, ZoneSet *zone_set, Vec3 *points, ZoneParam *zone_params, int count) = 0x5a02245b;
library void save_zone_camera_limit(ZoneSet *zone_set) = 0xe6a0c367;
library void set_zone_camera_limit_min(ZoneSet *zone_set, float min_x, float min_y, float min_x2, float min_y2) = 0x7c68a913;
library void update_zones(ZoneSet *zone_set, Vec3 *pos) = 0xfcf73d5c;
library int is_zone_entered(ZoneSet *zone_set, int id) = 0xc9e7183c;
library void wrap_camera_angle(CameraAngle *target, CameraAngle *camera_angle) = 0xfc3e477b;
library int blend_zone_values(ZoneSet *zone_set, float *a, float *b, float *out, int count) = 0x928bc0d7;
library void init_camera_mover(CameraMover *mover, int chara) = 0x28f87925;
library void start_camera_mover(CameraMover *mover, int target_chara, float x, float y, float z) = 0x4832ca8e;
library float move_camera_mover(CameraMover *mover, float x, float y, float z, int pos_frames, int frames) = 0x1ee400cc;
library void turn_camera_mover(CameraMover *mover, float angle_x, float angle_y, float angle_z, float distance, int angle_frames, int unused) = 0xc151125e;
library void delete_camera_mover(CameraMover *mover) = 0x642a53dc;
library void set_mover_offset(CameraMover *mover, float x, float y, float z, int frames) = 0xbc706451;
library thread void move_mover_offset(CameraMover *mover) = 0x5847b38e;
library void wait_mover_offset(CameraMover *mover) = 0xd561a2e5;
library void run_camera_mover(CameraMover *mover, float x, float y, float z, int move_frames, float angle_x, float angle_y, float angle_z, float distance, int angle_frames, float offset_x, float offset_y, float offset_z, int offset_frames) = 0x31d8cdd5;
library void run_camera_mover_pos(CameraMover *mover, float x, float y, float z, int move_frames, float angle_x, float angle_y, float angle_z, float distance, int angle_frames) = 0xdfa8c7de;
library SavedCamera *get_saved_camera(void) = 0xa1acb70e;
library int make_path(Vec3 *out, Vec3 *points, int count, int path_type) = 0x08c02a0e;
library int bind_npc(Npc *npc, NpcData *data, NpcMessage *messages, int count, Vec3 *points) = 0x3d3089c5;
library void count_npc_pages(Npc *npc) = 0xc5cd583a;
library int is_npc_active(Npc *npc) = 0x9be209af;
library float get_npc_dir(Npc *npc, int index) = 0x613bfff3;
library int has_conversation_text(Conversation *conversation) = 0x9a287dd6;
library int get_conversation(Conversation *conversation, Npc *npc) = 0xa80550ce;
library int has_conversation(Npc *npc) = 0xb75ab8b0;
library int is_npc_model(Npc *npc) = 0x4930267c;
library void wait_npc_turn(Npc *npc) = 0x8961e50d;
library void show_conversation(int window, int flags, Npc *npc, Conversation *conversation, int wait) = 0x7959b1bf;
library void get_npc_area(NpcData *npc_data, Vec3 *pos, Vec3 *out, float dir) = 0xfbc7f2e3;
library int has_npc_area(NpcData *npc_data) = 0xbf18a97b;
library void init_npcs(Npc *npcs, int count, NpcData *npc_data, NpcMessage *messages, int message_count, NpcStages *stages) = 0x7239f003;
library Npc *get_current_npc(void) = 0x5c83fbed;
library void show_npc_debug(Npc *npc) = 0xe624b33b;
library void init_enemy_person(EnemyPerson *enemy, EnemyData *enemy_data) = 0xf3f750c7;
library int hide_enemy_person(EnemyPerson *enemy, int value) = 0x444ee83f;
library int restore_enemy_person(EnemyPerson *enemy) = 0xf4c70d56;
library float get_enemy_start(EnemyData *enemy_data, Vec3 *out) = 0xa73edeec;
library void bind_enemies(EnemyData *enemy_data, int count, Vec3 *points, int point_max) = 0x89dcd854;
library int is_enemy_disabled(EnemyData *enemy_data) = 0xdce0f58c;
library int place_enemy(EnemyData *enemy_data) = 0x87244a0b;
library void place_enemies(EnemyData *enemy_data, int count, Vec3 *points, int point_max) = 0xd03acacd;
library void init_enemies(EnemyData *enemy_data, int count) = 0xbaa48c49;
library void set_enemy_groups(int chara, EnemyGroup *groups, int count, Vec3 *points, int unused) = 0xcda994b9;
library void change_equip_all(int chara, int monster, Equip *equip) = 0x80ed6f3c;
library void set_quest_enemy(QuestEnemy *enemies, int index, int chara, float x, float y, float z, float dir, int move_type, float speed) = 0x2e1f8997;
library int is_treasure_disabled(TreasureData *treasure_data) = 0xe49609bd;
library void init_treasure(Treasure *treasure, TreasureData *treasure_data, TreasureGroup *group) = 0x017722be;
library TreasureData *find_treasure_data(TreasureData *treasure_data, int count) = 0xea7ff818;
library TreasureGroup *find_treasure_group(int id) = 0x953e57ce;
library TreasureItem *draw_treasure_item(TreasureGroup *group) = 0xac9e3849;
library int get_treasure_item(Treasure *treasure) = 0xdf48fa53;
library int get_treasure_name(Treasure *treasure, char *out) = 0x9ec08724;
library void init_treasures(TreasureData *treasure_data, int count, TreasureGroup *groups, int group_count) = 0x712d866b;
library Treasure *find_treasure(int box) = 0x3e62eac6;
library QuestEvent *find_quest_event(int trigger_id) = 0xdc9cda33;
library QuestEvent2 *find_quest_event2(int trigger_id) = 0xd152730b;
library QuestEvent2 *find_quest_event2_ptr(int trigger_id) = 0x575d636b;
library int get_quest_battle(QuestBattle *battle, int unused, int trigger_id) = 0xee3db7b6;
library int get_quest_battle_flag(QuestBattle *battle, int unused, int trigger_id) = 0x5c2f8430;
library void set_flag_table(FlagEntry *entries) = 0xa958d7d6;
library void copy_gimmick(Gimmick *out, Gimmick *gimmick) = 0xff09f775;
library void delete_gimmick_triggers(Gimmick *gimmick) = 0xcf8db8a0;
library int set_gimmick_done(Gimmick *gimmick, int done) = 0x674b2453;
library void move_to_gimmick(Gimmick *gimmick, int chara) = 0xb638b9fb;
library void start_gimmick_camera(Gimmick *gimmick, CameraMover *mover, Vec3 *offset) = 0x1da8ad66;
library void play_gimmick(Gimmick *gimmick, Vec3 *offset) = 0x118878b7;
library void play_gimmick_demo(Gimmick *gimmick, Vec3 *offset) = 0xeb0cbb74;
library void start_gimmick_demo(Gimmick *gimmick, int frames) = 0xb5fc1321;
library void set_gimmick_camera(Gimmick *gimmick) = 0xe0544658;
library void move_player_to_gimmick(Gimmick *gimmick) = 0x1ba08866;
library void wait_gimmick_camera(Gimmick *gimmick) = 0x861525cc;
library void play_gimmick_motion(Gimmick *gimmick) = 0x16dd8bf0;
library void play_gimmick_se(Gimmick *gimmick, char *name, float volume, float pan) = 0x6276dda6;
library void play_gimmick_object_wait(Gimmick *gimmick) = 0x8c83dc87;
library void finish_gimmick_demo(Gimmick *gimmick, int frames) = 0x2bf5891f;
library void run_gimmick(Gimmick *gimmick, int is_delete, char *se_name) = 0x9f77cd2d;
library void run_gimmick_no_object(Gimmick *gimmick) = 0x3780bcb5;
library int play_gimmick_object(Gimmick *gimmick, float speed) = 0x39587b46;
library int run_gimmick_once(Gimmick *gimmick) = 0x94884567;
library int run_gimmick_once_flag(Gimmick *gimmick) = 0x6a50eed0;
library int set_gimmick_quad(Gimmick *gimmick, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height, int done) = 0xb1322c52;
