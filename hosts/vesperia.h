typedef char *char_ptr;

enum Wait {
	WAIT_FRAME = 1,
	WAIT_BATTLE = 4,
	WAIT_WINDOW = 5,
	WAIT_MOVE = 6,
	WAIT_LOAD = 7,
	WAIT_CAMERA = 8,
	WAIT_TURN = 9,
	WAIT_FADE = 11,
	WAIT_SCENE = 12,
	WAIT_BALLOON = 13,
	WAIT_MAP_MOTION = 14,
	WAIT_MOTION = 15,
	WAIT_WINDOW_PAGE = 16,
	WAIT_CHAT = 17,
	WAIT_CROSSFADE = 18,
	WAIT_MOVIE = 20,
	WAIT_MUSIC = 21,
	WAIT_MENU = 26,
	WAIT_SE = 27,
	WAIT_SEBANK = 28,
	WAIT_MAP = 29,
	WAIT_TREASURE = 33,
	WAIT_PERSON_LOAD = 35,
};

enum CharaParam {
	CHARA_PARAM_DIR = 1,
	CHARA_PARAM_RADIUS = 4,
	CHARA_PARAM_DRAW_DISTANCE = 5,
	CHARA_PARAM_NO_COLLISION = 6,
	CHARA_PARAM_NO_GROUND = 7,
	CHARA_PARAM_MOVE_SPEED = 8,
	CHARA_PARAM_SPEED = 9,
	CHARA_PARAM_LOOKAT = 10,
	CHARA_PARAM_SCALE = 11,
	CHARA_PARAM_SCALE_X = 12,
	CHARA_PARAM_SCALE_Y = 13,
	CHARA_PARAM_SCALE_Z = 14,
	CHARA_PARAM_ACTIVE = 15,
	CHARA_PARAM_VISIBLE = 16,
	CHARA_PARAM_TURN_SPEED = 17,
	CHARA_PARAM_CULLING = 19,
	CHARA_PARAM_FADE = 20,
	CHARA_PARAM_PAUSE = 21,
	CHARA_PARAM_COLOR_R = 23,
	CHARA_PARAM_COLOR_G = 24,
	CHARA_PARAM_COLOR_B = 25,
	CHARA_PARAM_COLOR_A = 26,
	CHARA_PARAM_GROUND_Y = 27,
	CHARA_PARAM_HUE = 28,
	CHARA_PARAM_SATURATION = 29,
	CHARA_PARAM_BRIGHTNESS = 30,
	CHARA_PARAM_HUE2 = 31,
	CHARA_PARAM_SATURATION2 = 32,
	CHARA_PARAM_BRIGHTNESS2 = 33,
	CHARA_PARAM_LOOKAT_RATE = 34,
};

enum GameState {
	GAME_STATE_BATTLE = 2,
	GAME_STATE_MENU = 3,
	GAME_STATE_MOVIE = 4,
	GAME_STATE_DEBUG = 8,
	GAME_STATE_DEMO = 11,
	GAME_STATE_MAPACTION = 12,
	GAME_STATE_PUBLICITY = 19,
	GAME_STATE_EVENT_SKIP = 30,
	GAME_STATE_FREE = 1024,
};

enum Env {
	ENV_RANK = 2,
	ENV_HEAL = 15,
	ENV_FADE = 16,
	ENV_SAVE_POINT = 20,
	ENV_MOVIE_TIME = 34,
};

enum Chara {
	CHARA_YURI = 1,
	CHARA_ESTELLE = 2,
	CHARA_KAROL = 3,
	CHARA_RITA = 4,
	CHARA_RAVEN = 5,
	CHARA_JUDITH = 6,
	CHARA_REPEDE = 7,
	CHARA_FLYNN = 8,
	CHARA_PATTY = 9,
};

enum PcParam {
	PC_PARAM_LEVEL = 0,
	PC_PARAM_HP = 3,
	PC_PARAM_TP = 4,
	PC_PARAM_HP_MAX = 5,
	PC_PARAM_TP_MAX = 6,
	PC_PARAM_WEAPON = 11,
	PC_PARAM_EQUIP2 = 12,
	PC_PARAM_EQUIP3 = 13,
	PC_PARAM_EQUIP4 = 14,
	PC_PARAM_TITLE = 15,
	PC_PARAM_LUCK = 18,
	PC_PARAM_STATUS = 21,
	PC_PARAM_POISON = 22,
	PC_PARAM_TP_DRAIN = 23,
	PC_PARAM_PARALYSIS = 24,
	PC_PARAM_STONE = 25,
	PC_PARAM_SEAL = 27,
};

enum PartyData {
	PARTY_DATA_TOTAL_HEAL = 8,
	PARTY_DATA_FSC_COUNT = 10,
	PARTY_DATA_TOTAL_DAMAGE = 11,
};

enum BtlParam {
	BTL_PARAM_UNIT = 2,
	BTL_PARAM_PARTY = 3,
	BTL_PARAM_CONTROL_MODE = 4,
	BTL_PARAM_LEADER = 5,
	BTL_PARAM_STATE = 6,
	BTL_PARAM_STATE_PREV = 7,
	BTL_PARAM_NEAREST_ENEMY = 8,
	BTL_PARAM_FARTHEST_ENEMY = 9,
	BTL_PARAM_LEADER_TARGET = 10,
	BTL_PARAM_FREE_ENEMY = 11,
	BTL_PARAM_MAX_LEVEL_ENEMY = 12,
	BTL_PARAM_MIN_HP_ENEMY = 13,
	BTL_PARAM_MIN_HP_ATTACKER = 14,
	BTL_PARAM_MAGIC_ENEMY = 15,
	BTL_PARAM_RANDOM_ENEMY = 17,
	BTL_PARAM_TARGET = 18,
	BTL_PARAM_MOTION = 19,
	BTL_PARAM_MOTION_SPEED = 20,
	BTL_PARAM_MOTION_TIME = 21,
	BTL_PARAM_MOTION_LENGTH = 22,
	BTL_PARAM_MOTION_END = 23,
	BTL_PARAM_ATTACK_STATUS = 24,
	BTL_PARAM_ENABLE_INPUT = 25,
	BTL_PARAM_ENABLE_CANCEL = 26,
	BTL_PARAM_FLAG_SET = 27,
	BTL_PARAM_FLAG_CLEAR = 28,
	BTL_PARAM_IN_AIR = 29,
	BTL_PARAM_ATTACK_COUNT = 30,
	BTL_PARAM_AIR_ATTACK_COUNT = 31,
	BTL_PARAM_FREE_RUN_ATTACK_COUNT = 32,
	BTL_PARAM_ARTS_COUNT = 33,
	BTL_PARAM_COLLISION = 34,
	BTL_PARAM_ENABLE_HIT = 35,
	BTL_PARAM_ENABLE_GRAVITY = 36,
	BTL_PARAM_SPEED_X = 37,
	BTL_PARAM_SPEED_Y = 38,
	BTL_PARAM_ACCEL_X = 39,
	BTL_PARAM_ACCEL_Y = 40,
	BTL_PARAM_GRAVITY = 41,
	BTL_PARAM_BRAKE = 42,
	BTL_PARAM_POS_X = 44,
	BTL_PARAM_POS_Y = 45,
	BTL_PARAM_POS_Z = 46,
	BTL_PARAM_ROT_X = 47,
	BTL_PARAM_ROT_Y = 48,
	BTL_PARAM_ROT_Z = 49,
	BTL_PARAM_PAUSE = 50,
	BTL_PARAM_HIDE = 52,
	BTL_PARAM_HIDE_FRAMES = 53,
	BTL_PARAM_HP = 54,
	BTL_PARAM_TP = 55,
	BTL_PARAM_HP_MAX = 56,
	BTL_PARAM_TP_MAX = 57,
	BTL_PARAM_SCALE = 60,
	BTL_PARAM_MAGIC_CIRCLE = 61,
	BTL_PARAM_MAGIC_POS_X = 62,
	BTL_PARAM_MAGIC_POS_Z = 63,
	BTL_PARAM_MAGIC_CIRCLE_RADIUS = 64,
	BTL_PARAM_CHARA = 72,
	BTL_PARAM_NEAREST_ALLY = 73,
	BTL_PARAM_FARTHEST_ALLY = 74,
	BTL_PARAM_MAX_LEVEL_ALLY = 77,
	BTL_PARAM_MIN_HP_ALLY = 78,
	BTL_PARAM_RANDOM_ALLY = 82,
	BTL_PARAM_FORCE_TARGET = 83,
	BTL_PARAM_VOICE = 84,
	BTL_PARAM_STATE_TIME = 85,
	BTL_PARAM_TARGET_DISTANCE = 86,
	BTL_PARAM_ENABLE_GUARD = 88,
	BTL_PARAM_COLOR_R = 93,
	BTL_PARAM_COLOR_G = 94,
	BTL_PARAM_COLOR_B = 95,
	BTL_PARAM_COLOR_A = 96,
	BTL_PARAM_OVL_LEVEL = 97,
	BTL_PARAM_OVL_TIME = 98,
	BTL_PARAM_ENEMY_PARTY = 99,
	BTL_PARAM_ALLY_PARTY = 100,
	BTL_PARAM_LIFE = 101,
	BTL_PARAM_AGGRO_UNIT = 102,
	BTL_PARAM_MOVE_DIR = 104,
	BTL_PARAM_OVL_POINT = 107,
	BTL_PARAM_ARTS_OVL_LEVEL = 108,
	BTL_PARAM_GUARD = 109,
	BTL_PARAM_SCALE_X = 115,
	BTL_PARAM_SCALE_Y = 116,
	BTL_PARAM_SCALE_Z = 117,
	BTL_PARAM_TARGET_DIR = 119,
	BTL_PARAM_ITEM = 129,
	BTL_PARAM_ITEM_TARGET = 130,
	BTL_PARAM_DAMAGE_TYPE = 131,
	BTL_PARAM_ITEM_REQUEST = 133,
	BTL_PARAM_ITEM_REQUEST_TARGET = 134,
	BTL_PARAM_ARTS_ID = 139,
	BTL_PARAM_OVL_REQUEST = 143,
	BTL_PARAM_BUTTON_HOLD = 145,
	BTL_PARAM_TITLE = 149,
	BTL_PARAM_VOICE2 = 155,
	BTL_PARAM_VOICE_PREFIX = 181,
};

enum EffectParam {
	EFFECT_PARAM_COLOR_PATTERN = 0,
	EFFECT_PARAM_UNIT = 1,
	EFFECT_PARAM_ATTACK_STATUS = 2,
	EFFECT_PARAM_DELETE_TYPE = 3,
	EFFECT_PARAM_DELETE_FRAMES = 4,
	EFFECT_PARAM_LIFE = 5,
	EFFECT_PARAM_HIT_DELETE = 6,
	EFFECT_PARAM_NO_HIT = 7,
	EFFECT_PARAM_MOVE_FLAGS = 12,
	EFFECT_PARAM_MTX = 13,
	EFFECT_PARAM_DIR = 14,
	EFFECT_PARAM_SPEED = 15,
	EFFECT_PARAM_ACCEL = 16,
	EFFECT_PARAM_GRAVITY = 17,
	EFFECT_PARAM_SPEED_MAX = 18,
	EFFECT_PARAM_ATTACH_FLAGS = 19,
	EFFECT_PARAM_BONE = 20,
	EFFECT_PARAM_ATTACH_FRAMES = 21,
	EFFECT_PARAM_HOMING_FLAGS = 22,
	EFFECT_PARAM_HOMING_RANGE = 23,
	EFFECT_PARAM_HOMING_TURN = 24,
	EFFECT_PARAM_HOMING_FRAMES = 25,
	EFFECT_PARAM_HIT_DELETE_COUNT = 26,
	EFFECT_PARAM_LINK_EFFECT = 33,
	EFFECT_PARAM_COLOR_R = 36,
	EFFECT_PARAM_COLOR_G = 37,
	EFFECT_PARAM_COLOR_B = 38,
	EFFECT_PARAM_COLOR_A = 39,
	EFFECT_PARAM_HIT_EFFECT_ID = 40,
	EFFECT_PARAM_HIT_ATTACK_STATUS = 41,
	EFFECT_PARAM_HIT_EFFECT = 42,
	EFFECT_PARAM_ARTS_ID = 44,
	EFFECT_PARAM_ATTACH_EFFECT = 45,
	EFFECT_PARAM_NO_COLOR_PATTERN = 46,
	EFFECT_PARAM_BONE2 = 47,
	EFFECT_PARAM_TARGET = 48,
	EFFECT_PARAM_HOMING_TARGET = 49,
	EFFECT_PARAM_TARGET_COLOR = 52,
	EFFECT_PARAM_HIT_EFFECT_GROUP = 55,
	EFFECT_PARAM_POS_X = 56,
	EFFECT_PARAM_POS_Y = 57,
	EFFECT_PARAM_POS_Z = 58,
	EFFECT_PARAM_MOVE_FRAMES = 63,
};

enum Tactics {
	TACTICS_TARGET = 0,
	TACTICS_ACTION = 3,
	TACTICS_ITEM = 5,
};

enum Status {
	STATUS_POISON = 1,
	STATUS_TP_DRAIN = 2,
	STATUS_PARALYSIS = 3,
	STATUS_STONE = 4,
	STATUS_SEAL = 6,
};

enum Request {
	REQUEST_WALK = 2,
	REQUEST_RUN = 4,
	REQUEST_JUMP = 16,
	REQUEST_GUARD = 32,
	REQUEST_ARTS = 512,
	REQUEST_DAMAGE = 1024,
	REQUEST_RECOVER = 2048,
	REQUEST_MOVE_POS = 65536,
};

enum EffectGroupParam {
	EFFECT_GROUP_PARAM_UNIT = 0,
};

enum WindowParam {
	WINDOW_PARAM_PLACE = 1,
	WINDOW_PARAM_SELECT = 7,
	WINDOW_PARAM_DECIDE = 28,
	WINDOW_PARAM_CANCEL = 29,
};

enum LayerParam {
	LAYER_PARAM_VISIBLE = 1,
	LAYER_PARAM_FRAME = 2,
	LAYER_PARAM_FRAME_COUNT = 4,
	LAYER_PARAM_SPEED = 5,
};

enum MapEffect {
	MAP_EFFECT_FOG = 0,
	MAP_EFFECT_LIGHT = 1,
	MAP_EFFECT_POST = 2,
};

enum PadButton {
	PAD_BUTTON_DECIDE = 1,
	PAD_BUTTON_CANCEL = 2,
};

enum Bone {
	BONE_ROOT = 4096,
	BONE_SPINE = 4115,
	BONE_NECK = 4116,
	BONE_HEAD = 4117,
};

struct Global {
	u32 progress;
	char pad_4[8];
	int persons[20];
	int person_count;
	int mysd_no;
	int m_64;
	char m_68[16];
	u32 m_78;
	float remain_rate;
	int is_night;
	float walk_distance;
	int m_88;
	int day;
	int walk_frames;
	int m_94;
	int how_box_pos[6];
	int m_b0;
	int m_b4;
	int m_b8[3];
	int sea_box_pos[9];
	u16 person_ids[52];
	int m_150[8];
	char last_map[16];
	short last_pos[4];
	int inn_count;
	int stg_scores[8];
	int stg_times[8];
	char m_1cc[8];
	int lard_pos[4];
	int m_1e4;
	int m_1e8;
	int m_1ec;
	char map_name[16];
	char prev_map[16];
	int m_210[143];
	int nurse_count;
	int m_450[2];
	int inn_0254_010_spct;
	int inn_0271_020_spct;
	int inn_0371_010_spct;
	int inn_0371_050_spct;
	int inn_0372_040_spct;
	int inn_0490_010_spct;
	int inn_0490_020_spct;
	int inn_0520_020_spct;
	int inn_0520_030_spct;
	int inn_0520_040_spct;
	int inn_0580_010_spct;
	int inn_0782_030_spct;
	short vehicle;
	short m_48a;
	int m_48c;
	u32 m_490[2];
	u32 vsi_counts[2];
	int sea_box2_pos[3];
	int m_4ac;
	int enemy_count;
	int rank;
	int m_4b8;
	int m_4bc;
	int party_charas[10];
	int field_pos[4];
	int spent_gald;
	int m_4fc;
	int m_500;
	int party_top;
	char weather[64];
	int saikoro_make;
	int person_move_on_others[50];
	int m_614;
	int m_618;
	int m_61c;
	u16 enemy_ids[64];
	char enemy_move_on_others[64];
	char m_6e0[64];
};

struct Vec3 {
	float x;
	float y;
	float z;
};

struct Color {
	float r;
	float g;
	float b;
	float a;
};

struct PosXz {
	float x;
	float z;
};

struct Mtx {
	float m[16];
};

struct Effect {
	u32 handle[2];
};

struct ItemEntry {
	char_ptr item;
	int m_4;
	int m_8;
};

struct CameraPoint {
	char_ptr m_0;
	float m_4[3];
};

struct CameraData {
	char_ptr name;
	u8 m_4;
	u8 m_5;
	char pad_6[2];
	char_ptr target_name;
	float at[3];
	float from[3];
	float roll;
	float fov;
	float near_clip;
	float far_clip;
	float m_34;
	float m_38;
	float range_3c[2];
	float range_44[2];
	float range_4c[2];
	float range_54[2];
	float range_5c[2];
	float range_64[2];
	float m_6c;
	char pad_70[16];
	int m_80[8];
	char_ptr m_a0;
	float m_a4;
	float m_a8[6];
	CameraPoint m_c0[4];
};

struct EffectGroup {
	u32 handle[2];
};

struct FrameRange {
	float start;
	float end;
};

struct TimedEffect {
	u32 motion;
	EffectRef *effect;
	u32 action;
	float frame;
	u32 active;
};

struct TimedGroup {
	u32 motion;
	EffectGroup *effect_group;
	float frame;
	u32 active;
};

struct TimedVoice {
	float frame;
	char name[32];
	int done;
	int is_voice2;
};

struct TimedParam {
	float frame;
	u32 value;
};

struct EffectOrder {
	u32 motion;
	float frame;
	u32 active;
	u32 effect_id;
	float x;
	float y;
	float z;
	int unit;
	u32 repeat;
	u32 m_24;
};

struct MotionRange {
	u32 motion;
	float start;
	float end;
	u32 active;
};

struct MotionState {
	int motion;
	float motion_time;
	float frame;
};

struct ArtsEvent {
	int unit;
	char pad_4[4];
	u32 arts;
	char pad_c[4];
	u8 m_10;
	u8 m_11;
	char pad_12[66];
};

struct DamageEvent {
	int unit;
	u32 arts_id;
	u8 is_guard;
	char pad_9[63];
};

struct BattleEvent {
	u32 reason;
	ArtsEvent arts;
	DamageEvent damage;
	char pad_a0[128];
};

struct ArtsRate {
	int arts_id;
	int hp_percent;
	int rate;
};

struct GadgetArg {
	Mtx mtx;
	Color color;
	u32 flags;
	float m_54[2];
	float m_5c[2];
	float m_64[2];
	float m_6c;
	char pad_70[16];
	int params[8];
	float params_f[24];
};

struct ArtsRequest {
	u32 arts_id;
};

struct AttackRequest {
	u32 attack_status;
	float dir_x;
	float dir_z;
	u32 is_forced;
};

struct RequestParam {
	PosXz move;
	ArtsRequest arts;
	AttackRequest attack;
	PosXz pos_xz;
	char pad_24[92];
};

struct ScenarioMessage {
	int type;
	int chara;
	char *name;
	char *text;
	char *name2;
	char *text2;
};

struct SiteName {
	char pad_0[172];
};

struct ShopData {
	char pad_0[32];
};

struct EncountArg {
	u32 flags;
	u32 encount_id;
	u32 btl_map;
	u32 event;
	u32 m_10;
	u32 formation;
	u32 encount_count;
	u32 encount_id2;
	u32 encount_id3;
	char pos[8];
	char pos2[8];
	char pos3[8];
	u32 xtm_rank;
	char_ptr xtm_map_name;
	char pad_44[60];
};

struct EffectRef {
	Effect effect;
};

struct FrameRangeList {
	FrameRange list[32];
	u32 count;
};

struct TimedParamList {
	TimedParam list[32];
	u32 count;
};

struct TimedVoiceList {
	TimedVoice list[32];
	u32 count;
};

struct TimedEffectList {
	TimedEffect list[32];
	u32 count;
};

struct TimedGroupList {
	TimedGroup list[8];
	u32 count;
};

struct EffectOrderList {
	EffectOrder list[32];
	u32 count;
};

struct EffectCommand {
	u32 type;
	float values[3];
};

struct EffectGroupCommand {
	u32 type;
	u32 m_4;
	int m_8;
	int m_c;
	int m_10;
	float m_14;
};

struct NumberData {
	char_ptr text;
	int max;
	int min;
	int value;
	u32 flags;
};

struct SearchPoint {
	int id;
	char pad_4[12];
	int m_10;
	char pad_14[12];
	float m_20;
	char pad_24[4];
};

struct SearchPointPos {
	int progress_from;
	int progress_to;
	int map_name;
	char m_c[16];
	int x;
	int y;
	int z;
	int dir;
	int radius;
};

struct CreateRequest {
	int chara;
	u32 m_4;
	u32 m_8;
	int m_c;
	Vec3 pos;
	Vec3 rot;
	Vec3 scale;
	float m_34;
	u8 m_38;
	u8 m_39;
	char pad_3a[198];
};

struct WindowItem {
	int item;
	int count;
	char *text;
	float m_c;
};

struct TreasureBox {
	int m_0;
	u32 progress_from;
	u32 progress_to;
	int m_c;
	u32 m_10;
	int m_14;
	int m_18;
	int m_1c;
	int m_20;
	int m_24;
	u32 m_28;
	u32 m_2c;
	u32 m_30;
	int m_34;
	char pad_38[8];
};

struct TreasureItem {
	int item;
	int count;
};

struct ItemList {
	int item;
};

struct GadgetArgEx {
	char pad_0[5];
	u8 m_5;
	char pad_6[2];
	char_ptr m_8;
	float m_c[3];
	float m_18[5];
	float m_2c;
	float m_30;
	char pad_34[28];
	u32 flags;
	char pad_54[44];
	int params[8];
	float params_f[24];
};

host void print_debug(char *format) = 1; // 2007 scripts
host int set_person(int chara, char *chara_def, int x, int y, int z) = 2; // 2547 scripts
host int change_map(char *map_name, int x, int y, int z, int dir) = 3; // 2804 scripts
host int set_param(int chara, enum_t chara_param, int value) = 4; // 2806 scripts
host int set_motion(int chara, char *motion_name) = 5; // 2105 scripts
host int set_pos(int chara, int x, int y, int z) = 6; // 2555 scripts
host int set_model(int chara, char *chara_def) = 7; // 300 scripts
host Global *get_global(void) = 8; // 2481 scripts
host u32 get_pad_dat(int pad) = 9; // 1401 scripts
host u32 get_pad_rep(int pad) = 10; // 3 scripts
host u32 get_pad_new(int pad) = 11; // 2767 scripts
host int rand(int max) = 13; // 2999 scripts
host void suspend(enum_t wait, int value) = 15; // 2848 scripts
host float rand_f(float max) = 16; // 1326 scripts
host int set_scope(int scope_name, Vec3 *points, int point_count) = 28; // 1703 scripts
host void show_debug(int show) = 29; // 13 scripts
host void set_framerate(enum_t framerate) = 30; // 30 scripts
host int stop_motion(int chara, int channel) = 31; // 154 scripts
host void set_map(char *map_name) = 32; // 10 scripts
host void load_map(char *map_name) = 34; // 12 scripts
host void set_map_exclusive(char *map_name, char *map_name2, char *map_name3) = 35; // 85 scripts
host void delete_person(int chara) = 36; // 1408 scripts
host int get_param(int chara, enum_t chara_param) = 37; // 2696 scripts
host void fadeout(int frames, u32 color) = 38; // 2810 scripts
host void fadein(int frames) = 39; // 2837 scripts
host int set_env(enum_t env, int value) = 40; // 2804 scripts
host int get_env(enum_t env) = 41; // 2468 scripts
host int enemy_encount(void) = 42; // 1478 scripts
host int get_dir_p2p(int chara, int target_chara) = 43; // 1792 scripts
host void set_scope_actinfo(int scope_name, int info, int hide_in_demo) = 44; // 1707 scripts
host void set_field_camera_angle(int angle) = 45; // 510 scripts
host void set_weather(char *weather) = 46; // 1722 scripts
host char *get_weather(void) = 47; // 1956 scripts
host int is_gamestate(enum_t game_state) = 48; // 3748 scripts
host int set_gadget(int id, char *model_name, int x, int y, int z) = 49; // 1913 scripts
host void delete_gadget(int id) = 50; // 1767 scripts
host int get_pos(Vec3 *pos, int chara, enum_t bone, int relative) = 51; // 2694 scripts
host int set_motion_define(int chara, char *motion_define) = 52; // 1 scripts
host int move_pos(int chara, int x, int y, int z, int frames) = 53; // 2103 scripts
host void enable_motion_script(int chara, int channel, int enable) = 56; // 2330 scripts
host void start_demo(void) = 57; // 2814 scripts
host void finish_demo(void) = 58; // 2550 scripts
host void btl_order_effect(Effect *effect, enum_t effect_id, enum_t type, int unit) = 59; // 1324 scripts
host int btl_is_ready_effect(Effect *effect) = 60; // 1324 scripts
host void btl_generate_effect(Effect *effect) = 61; // 1324 scripts
host void btl_generate_effect_exec_script(Effect *effect) = 62; // 1324 scripts
host void set_lookat(int chara, int target_chara, enum_t bone, int x, int y, int z) = 65; // 2420 scripts
host void set_lookat_define(int chara, char *lookat_define) = 66; // 219 scripts
host void btl_start_magic_arts(u32 arts) = 67; // 1149 scripts
host void btl_end_magic_arts(void) = 68; // 1149 scripts
host void window_move(int window, int x, int y) = 69; // 820 scripts
host void window_time(int window, int frames) = 70; // 48 scripts
host void message_window(int window, enum_t type, enum_t place, enum_t, enum_t flags, int chara, char *name, char *text) = 71; // 1597 scripts
host void info_window(int window, enum_t flags, char *text) = 72; // 2034 scripts
host void select_window(int window, enum_t flags, char *title, char *text) = 73; // 2749 scripts
host u32 btl_get_chara_num(void) = 74; // 1324 scripts
host int btl_get_chara_no(u32 index) = 75; // 1324 scripts
host int btl_is_chara(int unit) = 76; // 1324 scripts
host void btl_reset_chara_hit_list(int unit) = 77; // 50 scripts
host int get_select(void) = 78; // 1748 scripts
host u32 get_pad_bit(enum_t pad_button) = 79; // 1726 scripts
host void set_ladder(int ladder, Vec3 *points, int dir, int, int *segments) = 80; // 19 scripts
host char *get_string(int table_name) = 81; // 2128 scripts
host float sinf(float angle) = 84; // 2067 scripts
host float cosf(float angle) = 85; // 2061 scripts
host float tanf(float angle) = 86; // 1 scripts
host void register_drag_object(int id, int size, float) = 88; // 33 scripts
host void btl_destroy_effect(Effect *effect) = 89; // 1324 scripts
host u32 get_encount_enemy_num(void) = 96; // 4 scripts
host void set_flag(int flag_no, int value) = 97; // 2012 scripts
host int get_flag(int flag_no) = 98; // 2431 scripts
host void set_camera(char *camera_name, float time) = 99; // 2449 scripts
host void set_camera_data(CameraData *camera_data) = 100; // 2118 scripts
host void set_camera_from(int x, int y, int z) = 101; // 2026 scripts
host void set_camera_at(int x, int y, int z) = 102; // 2414 scripts
host void set_camera_target(int target) = 103; // 2417 scripts
host void set_camera_shifttime(float seconds) = 104; // 2405 scripts
host u32 get_encount_enemy_id(u32 index) = 105; // 4 scripts
host void register_chara_encount(int chara, int encount_id, int btl_map) = 106; // 170 scripts
host void learn_skill(enum_t chara, enum_t skill) = 108; // 1380 scripts
host void btl_set_time_stop(enum_t, int frames) = 109; // 86 scripts
host void set_door(int door, Vec3 *pos, int dir) = 111; // 497 scripts
host void set_camera_fov(float fov) = 112; // 2396 scripts
host void move_dir(int chara, int dir, int speed, int lookat) = 116; // 2282 scripts
host u32 get_encount_enemy_group_id(u32 index) = 117; // 3 scripts
host int btl_is_play_effect(EffectGroup *effect) = 118; // 1324 scripts
host char *get_current_map(void) = 119; // 1951 scripts
host void set_motion_define_ex(int chara, u32 slot, char *motion_define) = 120; // 1793 scripts
host int set_scope_circle(int scope_name, Vec3 *center, int radius) = 121; // 1747 scripts
host int set_scope_linebox(int scope_name, Vec3 *points) = 122; // 1597 scripts
host int set_scope_direction(int scope_name, int dir, int range) = 123; // 1695 scripts
host void close_window(int window) = 124; // 395 scripts
host int is_window(int window) = 126; // 1387 scripts
host int set_wall(int wall, Vec3 *points, int height) = 127; // 1508 scripts
host void delete_wall(int wall) = 128; // 271 scripts
host int get_dir_v2v(Vec3 *pos, Vec3 *target_pos) = 129; // 1288 scripts
host int get_dir_v2v_direct(int x, int z, int x2, int z2) = 130; // 1371 scripts
host GadgetArg *get_gadget_arg(int id) = 131; // 1917 scripts
host int is_gadget(int id) = 132; // 1713 scripts
host void finish_demo_force(void) = 133; // 141 scripts
host int is_person(int chara) = 135; // 2674 scripts
host int get_distance_p2p(int chara, int target_chara) = 136; // 1400 scripts
host int get_distance_v2v(Vec3 *pos, Vec3 *target_pos) = 137; // 1372 scripts
host int is_learn_magic_arts(enum_t chara, enum_t arts) = 139; // 4 scripts
host void delete_scope(int scope_name) = 140; // 512 scripts
host void set_camera_from_relative(int x, int y, int z, int distance) = 141; // 1383 scripts
host int register_conversation(int chara, int distance, int dir, int height, enum_t info) = 142; // 96 scripts
host int unregister_conversation(int chara) = 143; // 1475 scripts
host int start_scene(char *scene_name) = 144; // 444 scripts
host void btl_request(int unit, u32 request, RequestParam *request_param) = 145; // 1324 scripts
host int btl_set_param_f(int unit, enum_t btl_param, float value) = 147; // 1324 scripts
host float btl_get_param_f(int unit, enum_t btl_param) = 148; // 1324 scripts
host int btl_check_flag(int unit, enum_t flag) = 149; // 1239 scripts
host u32 get_encount_group_num(void) = 154; // 4 scripts
host u32 get_encount_group_id(u32 index) = 155; // 4 scripts
host int btl_get_magic_arts_param(u32 arts, enum_t param) = 158; // 1242 scripts
host u32 btl_get_enable_use_magic_arts_list_num(int unit) = 160; // 5 scripts
host u32 btl_get_enable_use_magic_arts_list(int unit, u32 index) = 161; // 5 scripts
host int btl_check_use_magic_arts(int unit, u32 arts) = 162; // 89 scripts
host int btl_check_chain_magic_arts(int unit, u32 arts) = 163; // 10 scripts
host float sqrtf(float value) = 165; // 1378 scripts
host int abs(int value) = 166; // 1388 scripts
host float fabs(float value) = 167; // 1335 scripts
host int set_camera_motion_file(char *motion_file, char *motion_define) = 168; // 31 scripts
host int set_camera_motion(char *motion_name) = 169; // 114 scripts
host void btl_start_degenerate_bg(int unit, u32 frames, u32 life, float red, float green, float blue) = 170; // 60 scripts
host int set_balloon(int balloon, enum_t balloon_type, enum_t flags, int chara, int frames) = 171; // 1924 scripts
host void delete_balloon(int balloon) = 172; // 64 scripts
host void set_balloon_scale(int balloon, float scale) = 173; // 1399 scripts
host int is_balloon(int balloon) = 174; // 1585 scripts
host int set_kk(int id, int parent_chara, enum_t bone, char *model_name) = 175; // 390 scripts
host void delete_kk(int id) = 176; // 273 scripts
host char_ptr get_first_name(u32 chara) = 177; // 1570 scripts
host char_ptr get_pet_name(u32 chara) = 179; // 1558 scripts
host char_ptr get_full_name(u32 chara) = 180; // 2 scripts
host int set_balloon_direct(int balloon, enum_t balloon_type, enum_t flags, int x, int y, int z, int frames) = 181; // 5 scripts
host void reset_balloon(void) = 182; // 1033 scripts
host void set_treasure(int treasure, Vec3 *pos, int dir, int, int, int, int, int, int, ItemEntry *items) = 183; // 210 scripts
host void delete_treasure(int treasure) = 184; // 10 scripts
host void set_map_layer_param(char *layer_name, enum_t layer_param, float value) = 185; // 1547 scripts
host float get_map_layer_param(char *layer_name, enum_t layer_param) = 186; // 1460 scripts
host int set_scope_height(int scope_name, int height) = 187; // 1702 scripts
host Mtx *mtx_rotation_x(Mtx *mtx, float angle) = 188; // 1511 scripts
host Mtx *mtx_rotation_y(Mtx *mtx, float angle) = 189; // 2984 scripts
host Mtx *mtx_rotation_z(Mtx *mtx, float angle) = 190; // 2749 scripts
host Mtx *mtx_scaling(Mtx *mtx, float x, float y, float z) = 191; // 1564 scripts
host Mtx *mtx_translation(Mtx *mtx, float x, float y, float z) = 192; // 3053 scripts
host Mtx *mtx_multiply(Mtx *mtx, Mtx *mtx1, Mtx *mtx2) = 193; // 3067 scripts
host Mtx *mtx_identity(Mtx *mtx) = 194; // 1346 scripts
host Vec3 *vec_add(Vec3 *vec, Vec3 *vec1, Vec3 *vec2) = 195; // 18 scripts
host Vec3 *vec_cross(Vec3 *vec, Vec3 *vec1, Vec3 *vec2) = 196; // 1324 scripts
host float vec_dot(Vec3 *vec1, Vec3 *vec2) = 197; // 1 scripts
host float vec_length(Vec3 *vec) = 198; // 2641 scripts
host Vec3 *vec_transform_v3(Vec3 *vec, Vec3 *source, Mtx *mtx) = 199; // 1340 scripts
host void memset(void *buffer, int value, u32 size) = 200; // 2804 scripts
host void memcpy(void *buffer, void *source, u32 size) = 201; // 18 scripts
host int get_motion_define_param(char *motion_define, char *motion_name, enum_t param, float *value) = 202; // 24 scripts
host void item_setcount(int item, int count, int unused) = 203; // 14 scripts
host void item_addcount(int item, int count, int unused) = 204; // 1620 scripts
host int item_getcount(int item) = 205; // 1679 scripts
host int set_motion_ex(int chara, char *motion_name, enum_t flags, float time) = 206; // 2279 scripts
host char *item_getname(int item) = 207; // 1592 scripts
host int register_ai(int chara, int unused) = 208; // 3 scripts
host void unregister_ai(int chara) = 209; // 151 scripts
host int is_enable_ai(int chara) = 210; // 1 scripts
host void set_enable_ai(int chara, int enable) = 211; // 1 scripts
host void set_enable_ai_all(int enable) = 212; // 2744 scripts
host void party_in(u32 chara) = 213; // 1485 scripts
host int party_out(u32 chara) = 214; // 1458 scripts
host void crossfade(float frames) = 215; // 346 scripts
host void set_place_name(char *place_name) = 216; // 738 scripts
host int get_last_error(void) = 218; // 2432 scripts
host int set_move_circle(int chara, Vec3 *pos, int radius, int unused) = 219; // 1286 scripts
host int set_move_rect(int chara, Vec3 *pos, int width, int depth, int unused) = 220; // 1284 scripts
host int order_command_ai(int chara, int command, void *params, u32 size) = 222; // 1 scripts
host int goto_state_ai(int chara, int state, int unused) = 223; // 1 scripts
host int get_param_ai(int chara, int param) = 224; // 1283 scripts
host void set_param_ai(int chara, int param, int value) = 225; // 1370 scripts
host void set_color(enum_t color_target, float r, float g, float b, float a) = 226; // 135 scripts
host void register_footmark(int chara) = 228; // 887 scripts
host void unregister_footmark(int chara) = 229; // 38 scripts
host void delete_sorcererring(int id) = 231; // 131 scripts
host void strcpy(char *text, char *source) = 232; // 3187 scripts
host int strcmp(char *text, char *text2) = 233; // 1937 scripts
host int strlen(char *text) = 234; // 1943 scripts
host void strcat(char *text, char *source) = 235; // 25 scripts
host void music(char *music_name, float volume, u32 msec, int fadein) = 236; // 2110 scripts
host void music_vol(float volume, u32 msec) = 237; // 2086 scripts
host int register_alias_motion_of_ai(int chara, enum_t unused, char *motion_name) = 243; // 1 scripts
host void set_balloon_move(int balloon, float x, float y) = 246; // 10 scripts
host void get_camera_data(CameraData *camera_data) = 247; // 2028 scripts
host void force_update_dynamic_bone(int chara) = 248; // 187 scripts
host int set_object_ai(int id, int unused, int unused2, int unused3, int unused4) = 249; // 1281 scripts
host void set_balloon_loop_frame(int balloon, int start_frame, int end_frame) = 255; // 1373 scripts
host void scenario_window(int window, enum_t place, enum_t type, enum_t flags, ScenarioMessage *message) = 257; // 2721 scripts
host void set_req_value_c(int index, char value, char *format) = 258; // 2 scripts
host void set_req_value_s(int index, char *value, char *format) = 259; // 1762 scripts
host void set_req_value_d(int index, int value, char *format) = 260; // 1580 scripts
host void set_req_value_u(int index, u32 value, char *format) = 261; // 2 scripts
host void set_req_value_f(int index, float value, char *format) = 262; // 2 scripts
host int get_free_id(void) = 263; // 11 scripts
host int get_map_object_param(char *object_name, enum_t object_param) = 269; // 1290 scripts
host int get_map_object_pos(char *object_name, Vec3 *pos) = 270; // 1298 scripts
host void set_fs_se(u16 ground, u16 index, char *se_name, float volume) = 273; // 662 scripts
host int set_sitename_param(SiteName *site_name, ShopData *shops, ShopData *shops2) = 274; // 4 scripts
host void voice(u32 voice_id, char *voice_name, u32 flags) = 276; // 10 scripts
host int voice_is_play(u32 voice_id) = 277; // 3 scripts
host void set_shopdata(int shop, ShopData *shop_data) = 280; // 2 scripts
host void set_shopitemdata(int shop, int item) = 281; // 3 scripts
host void boot_shop(int shop) = 282; // 1663 scripts
host void voice_pack_change(u32 pack) = 283; // 2262 scripts
host void set_encount_arg(EncountArg *encount_arg) = 285; // 1475 scripts
host enum_t get_encount_result(void) = 286; // 176 scripts
host void host_11f(int, Vec3 *, int, int) = 287; // 1 scripts
host void host_120(int, enum_t, int, int) = 288; // 1 scripts
host int host_121(int, int) = 289; // 1 scripts
host void btl_init_effect_param(Effect *effect) = 290; // 1324 scripts
host void set_mapdef(enum_t map_effect, char *mapdef_name) = 291; // 2378 scripts
host void set_mapdef_shifttime(enum_t map_effect, float seconds) = 292; // 24 scripts
host int btl_set_param(int unit, enum_t btl_param, int value) = 293; // 1324 scripts
host int btl_get_param(int unit, enum_t btl_param) = 294; // 1324 scripts
host void host_128(int, enum_t, int, int) = 296; // 1 scripts
host void set_reflection_offset(int chara, float offset) = 297; // 2 scripts
host int move_pos_ex(int chara, int x, int y, int z, int frames, float speed) = 302; // 1754 scripts
host int set_balloon_battle(int balloon, enum_t balloon_type, enum_t flags, int chara, char *text, u32 index, int frames) = 303; // 3 scripts
host void quake(float power, float power2, float interval, float time) = 304; // 1440 scripts
host int strncmp(char *text, char *text2, u32 length) = 312; // 1956 scripts
host void strncat(char *text, char *source, u32 length) = 313; // 14 scripts
host int stricmp(char *text, char *text2) = 314; // 1554 scripts
host int strnicmp(char *text, char *text2, u32 length) = 315; // 1952 scripts
host void set_town(int town) = 316; // 73 scripts
host void set_area_weather(int area, char *weather) = 317; // 130 scripts
host int btl_check_auto_magic_arts(int unit, u32 arts) = 320; // 89 scripts
host void btl_start_system_fix(int unit) = 323; // 1149 scripts
host void btl_end_system_fix(int unit) = 324; // 1149 scripts
host u32 btl_get_magic_arts_use_count(int unit, u32 arts) = 325; // 1151 scripts
host int set_scope_lookat_arc(int scope_name, int range) = 328; // 500 scripts
host int replace_mapdef(char *mapdef_name, char *new_mapdef_name) = 329; // 14 scripts
host void reset_searchtre(void) = 330; // 1579 scripts
host void btl_disp_magic_arts_name(int unit, u32 arts) = 331; // 519 scripts
host void btl_disp_magic_arts_string(int unit, u32 string_id) = 332; // 1149 scripts
host int set_instance_person(int chara, int source_chara, int x, int y, int z) = 333; // 1381 scripts
host void btl_end_degenerate_bg(int unit) = 335; // 60 scripts
host int set_label_ai(int chara, char *label) = 336; // 1285 scripts
host int chat(char *chat_name, u32 flags) = 337; // 10 scripts
host int get_chat_flag(char *chat_name) = 338; // 2 scripts
host void set_chat_flag(char *chat_name, int value) = 339; // 5 scripts
host int set_savepoint(int id, enum_t type, int x, int y, int z, int unused) = 340; // 123 scripts
host Mtx *mtx_effect_player(Mtx *mtx, Vec3 *pos, Vec3 *rot, Vec3 *scale) = 342; // 65 scripts
host void btl_start_fix_camera(int unit, int) = 344; // 1324 scripts
host void btl_end_fix_camera(int unit, int) = 345; // 1324 scripts
host void btl_set_fix_target(int unit, u32 target_type, u32 flags, u32 target, u32 bone) = 346; // 1324 scripts
host void btl_set_fix_param(int unit, u32 kind, u32, u32, u32, float, float angle, float, float length) = 347; // 1324 scripts
host void btl_set_fix_pos(int unit, int enable) = 348; // 1324 scripts
host void btl_set_fix_rot_y(int unit, int enable) = 349; // 1324 scripts
host void btl_set_fix_lock_camera(int unit, int enable) = 350; // 1324 scripts
host int btl_check_fix_reverse(int unit) = 351; // 1324 scripts
host void btl_init_camera_position(void) = 352; // 27 scripts
host void btl_set_all_effect_pause(int pause) = 355; // 1149 scripts
host void btl_destroy_all_effect(int, int) = 357; // 86 scripts
host float atan2f(float x, float z) = 360; // 1382 scripts
host void set_color_by_btl_color_pattern(GadgetArg *gadget_arg, enum_t pattern, enum_t index) = 361; // 113 scripts
host void btl_before_effect_degenerate(Effect *effect) = 362; // 1324 scripts
host void btl_set_effect_param(EffectRef *effect, enum_t effect_param, int value) = 364; // 1324 scripts
host void btl_set_effect_param_f(EffectRef *effect, enum_t effect_param, float value) = 365; // 1324 scripts
host Vec3 *btl_get_effect_base_dir(void) = 366; // 1324 scripts
host void register_detach_work(int chara, int) = 368; // 2 scripts
host void btl_set_effect_link(EffectRef *effect, EffectRef *link_effect) = 370; // 19 scripts
host char *get_chat_title(char *chat_name) = 371; // 5 scripts
host int move_pos_spline(int chara, Vec3 *points, int point_count, int frames, float speed) = 372; // 304 scripts
host void btl_cross_fade(u32 frames) = 375; // 7 scripts
host void vec_normalize(Vec3 *vec, Vec3 *source) = 377; // 1332 scripts
host float vec_calc_angle(Vec3 *vec1, Vec3 *vec2) = 378; // 1324 scripts
host void world_to_screen(Vec3 *screen_pos, Vec3 *pos) = 379; // 21 scripts
host void set_scope_nameinfo(int scope_name, int string_id, int x, int y, int) = 380; // 87 scripts
host void set_gald(int gald) = 381; // 26 scripts
host void add_gald(int gald) = 382; // 1686 scripts
host int get_gald(void) = 383; // 1677 scripts
host void set_pc_param(enum_t chara, enum_t pc_param, int value) = 384; // 1864 scripts
host int get_pc_param(enum_t chara, enum_t pc_param) = 385; // 1845 scripts
host enum_t get_party_top(void) = 386; // 181 scripts
host void learn_magic_arts(enum_t chara, enum_t arts) = 387; // 1396 scripts
host void learn_enable_all_magic_arts(enum_t chara) = 388; // 1372 scripts
host void learn_all_magic_arts(enum_t chara) = 389; // 6 scripts
host void unregister_move_on_npc(int chara) = 391; // 13 scripts
host void delete_scene_charapack(void) = 392; // 2065 scripts
host void learn_all_skill(int chara) = 393; // 4 scripts
host int set_wall_box(int wall, Vec3 *pos, Vec3 *size, int dir) = 394; // 1428 scripts
host int is_party(u32 chara) = 395; // 1618 scripts
host int get_sorcererring_pos(Vec3 *pos) = 396; // 1 scripts
host int get_y(float *y, Vec3 *pos, u32 *attribute, u32 *attribute2, u32 *attribute3) = 397; // 16 scripts
host void allget_item(void) = 398; // 6 scripts
host int movie(char *movie_name) = 399; // 1390 scripts
host void snd_init_start(void) = 400; // 1787 scripts
host void snd_init_finish(void) = 401; // 2758 scripts
host void snd_event_start(u32 msec) = 402; // 2382 scripts
host void snd_event_finish(u32 msec) = 403; // 2173 scripts
host void se_lp_2d(u32 track_no, char *se_name, float volume, float pan, u32 duck) = 404; // 1061 scripts
host void se_lp_point(u32 track_no, char *se_name, float volume, Vec3 *pos, u32 distance_type, u32 duck) = 405; // 634 scripts
host void se_lp_cone(u32 track_no, char *se_name, float volume, Vec3 *pos, Vec3 *dir, u32 angle_type, u32 distance_type, u32 duck) = 406; // 626 scripts
host void se_lp_dir(u32 track_no, char *se_name, float volume, Vec3 *dir, u32 duck) = 407; // 626 scripts
host void se_stop(u32 track_no, u32 msec) = 408; // 469 scripts
host int item_getcategory(int item) = 409; // 1560 scripts
host int minigame(enum_t game) = 410; // 34 scripts
host u32 get_magic_arts_use_count(enum_t chara, enum_t arts) = 411; // 16 scripts
host void set_magic_arts_use_count(enum_t chara, enum_t arts, u32 count) = 412; // 5 scripts
host int register_ai_ex(int chara, int type, u32 unused) = 414; // 1369 scripts
host int is_ai(int chara) = 415; // 120 scripts
host int set_move_vertex(int chara, Vec3 *points, int point_count, u32) = 419; // 1284 scripts
host int btl_is_generate_effect(EffectRef *effect) = 426; // 3 scripts
host void register_encount_resume(int chara, int resume_type, float value) = 431; // 167 scripts
host void get_recipe(int recipe) = 432; // 1387 scripts
host void get_all_recipe(void) = 433; // 2 scripts
host void se_os_2d(char *se_name, float volume, float pan, u32 duck) = 434; // 2421 scripts
host void se_os_point(char *se_name, float volume, Vec3 *pos, u32 distance_type, u32 duck) = 435; // 36 scripts
host void delete_person_range(int first_id, int last_id) = 438; // 2412 scripts
host int reset_scope_circle(int scope_name, Vec3 *center, int radius) = 440; // 21 scripts
host char *get_recipe_name(int recipe) = 442; // 1386 scripts
host void btl_add_effect_generate_command(Effect *effect_group, EffectCommand *command) = 443; // 1324 scripts
host void btl_add_effect_group_command(EffectGroup *effect_group, EffectGroupCommand *command) = 445; // 1324 scripts
host void btl_boot_effect_group(EffectGroup *effect_group) = 446; // 1324 scripts
host void learn_all_fame(int chara) = 447; // 6 scripts
host void learn_fame(int chara, int fame) = 448; // 1463 scripts
host char *get_fame_name(int fame) = 449; // 1457 scripts
host void btl_add_effect_group_boot_command(EffectGroup *effect_group, EffectCommand *command) = 450; // 1324 scripts
host void btl_regist_effect_group_effect(EffectGroup *effect_group, Effect *effect) = 451; // 1324 scripts
host void set_party_top(enum_t chara) = 452; // 1416 scripts
host int number_window(int window, u32 flags, char *title, NumberData *numbers, int count) = 453; // 7 scripts
host int get_result_number_window(NumberData *numbers, int *count) = 454; // 15 scripts
host int register_chara_debug_tag(int chara, char *text) = 455; // 11 scripts
host void se_lp_line(u32 track_no, char *se_name, float volume, Vec3 *pos, Vec3 *pos2, u32 distance_type, u32 duck) = 457; // 626 scripts
host void snd_sp_event(int event, int msec, int unused, float unused2, float unused3, float unused4, char *unused5) = 458; // 51 scripts
host float repeat_value(float value, float min, float max) = 459; // 9 scripts
host void set_search_point(SearchPoint *search_point) = 461; // 1 scripts
host void add_search_point_pos(SearchPointPos *point_pos) = 462; // 1 scripts
host void add_search_point_item(Mtx *item) = 463; // 1 scripts
host void btl_set_effect_generate_command(EffectRef *command, u32 command_type, EffectCommand *value) = 464; // 3 scripts
host void boot_menu(void) = 468; // 7 scripts
host void boot_load(void) = 469; // 2 scripts
host void boot_save(void) = 470; // 3 scripts
host float clamp_value(float value, float min, float max) = 471; // 1632 scripts
host void cancel_move_pos(int chara) = 472; // 59 scripts
host void set_encount_music(u32 slot, char *music_name) = 473; // 107 scripts
host void set_encount_music_default(u32 slot, char *music_name) = 474; // 1776 scripts
host void unregister_drag_object(int id) = 475; // 15 scripts
host void reverb_off(void) = 478; // 1773 scripts
host void reverb_set(int reverb_type, float depth) = 479; // 669 scripts
host void set_situation(enum_t situation, int enable) = 480; // 1699 scripts
host void set_test_play_point(enum_t unused) = 481; // 44 scripts
host int get_mg2_param(enum_t mg2_param) = 484; // 13 scripts
host int set_mg2_param(enum_t mg2_param, int value) = 485; // 16 scripts
host void set_fs_effect_custom(int ground, char *effect_name, int index) = 486; // 7 scripts
host int get_window_free_id(void) = 487; // 1952 scripts
host int get_balloon_free_id(void) = 488; // 299 scripts
host void set_chara_debug_tag_user_string(int chara, char *text) = 489; // 2 scripts
host Vec3 *vec_scale(Vec3 *vec, Vec3 *source, float scale) = 490; // 1161 scripts
host Vec3 *vec_subtract(Vec3 *vec, Vec3 *vec1, Vec3 *vec2) = 491; // 1420 scripts
host float btl_get_effect_param_f(EffectRef *effect, enum_t effect_param) = 500; // 2 scripts
host void set_window_input_wait_frame(int window, int frames) = 503; // 1857 scripts
host void start_screen_capture(u32 flags) = 504; // 8 scripts
host void end_screen_capture(void) = 505; // 8 scripts
host int btl_get_pad_button_on(int unit, u32 button) = 508; // 1324 scripts
host int btl_get_pad_button_press(int unit, u32 button) = 510; // 20 scripts
host void set_select(int window, int index) = 511; // 193 scripts
host void info_window_ex(int window, enum_t flags, char *title, char *text) = 513; // 2721 scripts
host int get_lang(void) = 514; // 2721 scripts
host void quake3d(float power, float power2, float interval, float time) = 515; // 61 scripts
host Vec3 *vec_lerp(Vec3 *vec, Vec3 *vec1, Vec3 *vec2, float rate) = 516; // 23 scripts
host Vec3 *vec_hermite(Vec3 *vec, Vec3 *vec1, Vec3 *vec2, Vec3 *vec3, Vec3 *vec4, float rate) = 517; // 3 scripts
host int get_window_param(int window, enum_t window_param) = 518; // 35 scripts
host void set_window_param(int window, enum_t window_param, int value) = 519; // 1849 scripts
host void btl_ground_break(int unit, float x, float z, float radius, enum_t count) = 520; // 11 scripts
host void btl_set_bone_hide(int unit, u32 bone, int hide) = 524; // 3 scripts
host int get_chat_info(char *chat_name, enum_t chat_info) = 526; // 2 scripts
host void set_battlebook_flag(int book) = 527; // 1380 scripts
host void set_battlebook_flag_all(void) = 528; // 4 scripts
host void set_comp_level(int level) = 529; // 1384 scripts
host void set_all_synopsis(int enable) = 530; // 4 scripts
host void btl_start_mystic_bg(void) = 532; // 22 scripts
host void btl_end_mystic_bg(int white) = 533; // 22 scripts
host void btl_add_effect_attack_status_set(EffectRef *effect, u32 frame, enum_t attack_status) = 534; // 41 scripts
host void set_rotate_bone(int chara, u32 bone, Vec3 *rot, float time) = 540; // 15 scripts
host int btl_is_use_skill(int unit, enum_t skill) = 542; // 1324 scripts
host void btl_init_chain_history(int unit) = 543; // 2 scripts
host void btl_set_work(int unit, enum_t work, int value) = 544; // 1324 scripts
host int btl_get_work(int unit, enum_t work) = 545; // 1324 scripts
host void btl_set_work_f(int unit, enum_t work, float value) = 546; // 1 scripts
host int get_result_number_window_input(void) = 548; // 7 scripts
host void set_rotate_bone_direct(int chara, u32 bone, float x, float y, float z, float time) = 549; // 497 scripts
host void clear_rotate_bone(int chara, float time) = 550; // 446 scripts
host void btl_set_effect_at_blow_chara(int unit, int target_unit) = 551; // 1 scripts
host int btl_exec_fb(int unit) = 552; // 1324 scripts
host float btl_get_bg_radius(void) = 555; // 1238 scripts
host int get_fame_point(void) = 556; // 4 scripts
host u32 get_num_of_party(void) = 557; // 30 scripts
host void set_order(u32 index, u32 chara) = 558; // 17 scripts
host u32 get_order(u32 index) = 559; // 29 scripts
host int set_fieldcontinent_no(int continent, int enable) = 560; // 37 scripts
host void set_mys_map(int show) = 563; // 29 scripts
host u32 btl_get_battle_state(void) = 564; // 175 scripts
host void reset_lookat(int chara) = 565; // 116 scripts
host void set_weather_ex(char *weather, float time) = 566; // 4 scripts
host void boot_scene_name(void) = 567; // 4 scripts
host char *get_scene_name(void) = 568; // 4 scripts
host void set_screen_blur_enable(int enable) = 569; // 24 scripts
host void end_screen_blur(u32 frames) = 570; // 21 scripts
host void set_screen_blur_level(u32 frames, float blur_level) = 571; // 24 scripts
host void set_screen_blur_scale(u32 frames, float blur_scale_x, float blur_scale_y) = 572; // 22 scripts
host void set_screen_blur_move(u32 frames, float x, float y) = 574; // 1 scripts
host void get_v2v_axis(Vec3 *x_axis, Vec3 *y_axis, Vec3 *z_axis, Vec3 *pos, Vec3 *target_pos) = 576; // 4 scripts
host void get_camera_pos(Vec3 *from, Vec3 *at, Vec3 *up) = 577; // 1381 scripts
host void btl_start_event(void) = 578; // 86 scripts
host void btl_end_event(void) = 579; // 86 scripts
host int btl_create_chara_request(CreateRequest *create_request) = 580; // 89 scripts
host int btl_get_battle_time(void) = 581; // 10 scripts
host int btl_exec_rover_item(int unit) = 582; // 1 scripts
host void boot_grade_shop(void) = 583; // 2 scripts
host void set_all_enm_book(void) = 585; // 4 scripts
host void set_all_enm_encount(void) = 587; // 4 scripts
host void set_world_map(int index) = 588; // 732 scripts
host void set_all_world_map(void) = 589; // 4 scripts
host void delete_ladder(int ladder) = 590; // 2 scripts
host void set_window_env_param(int window_env, int value) = 592; // 81 scripts
host void set_btl_rank_enable(u32 rank, u32 enable) = 593; // 2 scripts
host void reset_footsteps_se_vol(void) = 595; // 2047 scripts
host void set_footsteps_se_vol(float volume) = 596; // 792 scripts
host void push_order(u32 slot) = 597; // 108 scripts
host void pop_order(u32 slot, u32 keep) = 598; // 101 scripts
host void set_party_data(u32 party_data, int value) = 599; // 733 scripts
host void add_party_data(u32 party_data, int value) = 600; // 12 scripts
host int get_party_data(u32 party_data) = 601; // 26 scripts
host void set_sate_not_open_menu(int value) = 602; // 99 scripts
host void btl_set_camera_air_mode(int unit, int enable) = 603; // 1 scripts
host int replace_chara_texture(int chara, char *texture_name, char *new_texture_name) = 604; // 11 scripts
host void btl_set_cursor_draw(int enable) = 605; // 108 scripts
host void set_field_ship_position(int x, int y, int z, int dir) = 607; // 1 scripts
host int get_world_map(int index) = 608; // 86 scripts
host int btl_check_generate_enemy(u32 index) = 610; // 6 scripts
host void btl_delete_chara_request(int unit) = 611; // 87 scripts
host void btl_set_base_elem_def(int unit, u32 element, int value) = 612; // 1 scripts
host int btl_get_base_elem_def(int unit, u32 element) = 613; // 1 scripts
host u32 btl_get_tactics(int unit, u32 tactics) = 614; // 89 scripts
host u32 get_btl_rank(void) = 615; // 118 scripts
host Vec3 *btl_search_area(Vec3 *pos, int unit, u32 target_group) = 616; // 89 scripts
host int btl_get_priority_player_no(void) = 617; // 92 scripts
host float btl_get_over_limits_point(int unit) = 618; // 6 scripts
host float btl_get_over_limits_point_rate(int unit) = 619; // 89 scripts
host int btl_get_over_limits_max_level(int unit) = 620; // 89 scripts
host int btl_check_status_tc(int unit, u32 status) = 621; // 89 scripts
host void btl_shutdown(int result, int) = 622; // 14 scripts
host void btl_create_effect_group(EffectGroup *effect_group, int unit, u32 effect_count, u32 command_count) = 623; // 1324 scripts
host void btl_set_battle_mode(u32 mode) = 624; // 12 scripts
host u32 btl_get_battle_mode(void) = 625; // 12 scripts
host Vec3 *get_bone_pos(Vec3 *pos, int unit, u32 bone) = 626; // 16 scripts
host Mtx *get_bone_matrix(Mtx *mtx, int chara, u32 bone) = 627; // 32 scripts
host int get_item_book_rate(void) = 628; // 8 scripts
host int get_enm_book_rate(void) = 629; // 6 scripts
host int get_world_map_rate(int region) = 630; // 6 scripts
host void btl_set_effect_group_param(EffectGroup *effect_group, u32 effect_group_param, int value) = 631; // 31 scripts
host void set_fs_se_fix_chara(int chara, char *se_name, float volume) = 633; // 46 scripts
host void set_fame(int chara, int fame) = 635; // 19 scripts
host int get_tre_param(int kind) = 636; // 7 scripts
host int get_map_progress(int kind) = 637; // 10 scripts
host void load_sebank(char *se_bank, int slot) = 638; // 1398 scripts
host void delete_sebank(int slot) = 639; // 76 scripts
host void set_vsigauge(int show) = 640; // 21 scripts
host void boot_load_ex_new(void) = 642; // 2 scripts
host int check_load(void) = 643; // 2 scripts
host void set_control_mode(u32 index, u32 mode) = 644; // 13 scripts
host u32 get_control_mode(u32 index) = 645; // 12 scripts
host void init_party_data(void) = 646; // 1372 scripts
host void reset_screen_blur_param(u32 frames) = 647; // 24 scripts
host int get_grade_bit_flag(int flag) = 648; // 5 scripts
host int get_chat_env(u32 chat_env) = 649; // 5 scripts
host void set_chat_env(u32 chat_env, int value) = 650; // 2702 scripts
host void btl_set_ui_enable(int enable, float frames) = 651; // 52 scripts
host u32 get_dead_last_pc(void) = 654; // 2 scripts
host void add_window_string(int window, char *text) = 658; // 15 scripts
host char_ptr strrep(char *text, char *from, char *to, u32 count, int reverse) = 659; // 2 scripts
host void btl_set_mission_complete(u32 mission, int complete) = 660; // 50 scripts
host u32 btl_get_mission_complete(void) = 661; // 55 scripts
host char *get_magic_arts_name(u32 arts) = 663; // 1386 scripts
host char *get_skill_name(u32 skill) = 664; // 1369 scripts
host int check_dead_ll_enemy(u32 enemy) = 665; // 1347 scripts
host void select_window_ex(int window, enum_t flags, char *title, char *help, char *text) = 666; // 163 scripts
host void change_window_string(int window, char *text) = 667; // 13 scripts
host int item_window(int window, u32 flags, char *title, char *text, char *text2, char *text3, WindowItem *items, int count) = 668; // 1365 scripts
host void set_shop_tutorial(int enable) = 669; // 2 scripts
host void set_dead_ll_enemy(u32 enemy, u32 unused) = 671; // 4 scripts
host void reset_window(u32 keep) = 672; // 58 scripts
host int intersect(Vec3 *hit, Vec3 *points, u32 count, Vec3 *pos, int polygon) = 674; // 4 scripts
host void add_search_point_flag(ItemEntry *data) = 675; // 1 scripts ?
host void set_skill(int chara, int skill) = 676; // 12 scripts
host void btl_display_great(void) = 677; // 86 scripts
host int btl_is_display_great(void) = 678; // 86 scripts
host void btl_disp_auto_item_request(int unit, int item, int target_unit) = 679; // 89 scripts
host u32 get_stream_length(char *stream_name) = 680; // 1150 scripts
host int btl_check_not_item_use(int unit, int check_enemy) = 683; // 89 scripts
host int btl_is_attack_magic(void) = 684; // 2 scripts
host int btl_get_skill_param(u32 skill, enum_t index) = 687; // 1324 scripts
host float btl_get_skill_param_f(u32 skill, enum_t index) = 688; // 1324 scripts
host void btl_set_mystic_suspend_act(int mystic_suspend) = 689; // 17 scripts
host int btl_get_mystic_suspend_act(void) = 690; // 89 scripts
host int get_treinfo(int kind) = 691; // 5 scripts
host void btl_set_camera_pause(int pause) = 692; // 1149 scripts
host void set_ladder_se(int ladder, int se_type) = 693; // 19 scripts
host void set_door_se(int door, int se_type, float volume) = 694; // 497 scripts
host int get_maxitemcount(int item) = 695; // 6 scripts
host void btl_cut_change(void) = 700; // 3 scripts
host int set_balloon_param(int balloon, enum_t balloon_param, int value) = 702; // 3 scripts
host int enum_window_free_id(u32 index) = 703; // 307 scripts
host void btl_set_ctrl_color_bg(float r, float g, float b) = 705; // 3 scripts
host void btl_set_ctrl_color_chara(float r, float g, float b) = 706; // 3 scripts
host void btl_order_effect_event(Effect *effect, enum_t effect_id, int unit) = 707; // 1324 scripts
host void btl_quake(float power_x, float power_y, float interval, u32 frames) = 708; // 15 scripts
host void btl_start_act_quake(int unit) = 709; // 1324 scripts
host void btl_end_act_quake(int unit, u32 frames) = 710; // 1324 scripts
host void btl_set_act_quake(int unit, float power_x, float power_y, float interval, u32 frames) = 711; // 1324 scripts
host void btl_set_result_process_stop(u32 stop) = 712; // 2 scripts
host void btl_rewrite_enemy_group(u32 group) = 714; // 7 scripts
host void btl_set_enable_limit_time(int enable) = 715; // 1 scripts
host void btl_set_limit_time(u32 time) = 716; // 1 scripts
host u32 btl_get_limit_time(void) = 717; // 1 scripts
host u32 btl_check_create_chara_cost(int cost) = 718; // 3 scripts
host void btl_load_request_chara_pack(char *pack_name) = 719; // 1 scripts
host u32 btl_is_load_chara_pack(void) = 720; // 1 scripts
host void btl_register_chara_pack(char *pack_name) = 721; // 1 scripts
host void btl_unregister_chara_pack(char *pack_name) = 722; // 1 scripts
host int number_window_ex(int window, u32 flags, char *title, NumberData *numbers, int count, char *text) = 723; // 10 scripts
host int get_now_result_number_window(NumberData *numbers, int *index, int *decide, int *unused) = 724; // 10 scripts
host void se_lp_vol(u32 track_no, float volume, u32 msec) = 725; // 659 scripts
host void btl_set_bg_layer_speed(char *layer_name, float speed) = 726; // 86 scripts
host int btl_get_mortuary_survival_count(void) = 728; // 1 scripts
host void btl_clear_status_tc(int unit, u32 status) = 729; // 88 scripts
host int btl_get_mystic_chara_no(void) = 730; // 86 scripts
host void set_status_trouble(int chara, int status) = 732; // 2 scripts
host void set_savepoint_index(int id, int index) = 734; // 117 scripts
host void set_clear_flag(int flag) = 735; // 10 scripts
host int get_clear_flag(void) = 736; // 119 scripts
host int get_load_data_clear_flag(void) = 737; // 2 scripts
host int craft_window(int window, u32 flags, char *title, WindowItem *items, int count, u32 unused, u32 unused2) = 739; // 30 scripts
host void btl_destroy_all_effect_mystic(void) = 742; // 22 scripts
host void add_window_string_by_id(int window, int string_id, char *prefix, char *suffix) = 743; // 42 scripts
host void add_window_string_ex(int window, char *text, char *prefix, char *suffix) = 744; // 40 scripts
host void delete_door(int door) = 746; // 232 scripts
host void change_act_pos(int x, int y) = 747; // 1 scripts
host int btl_create_actinfo(int info, int priority) = 748; // 3 scripts
host void btl_delete_actinfo(int act_info_id) = 749; // 3 scripts
host int is_learn_fame(int chara, int fame) = 750; // 20 scripts
host char *get_itemtext(int item) = 751; // 5 scripts
host int get_cook_level(int chara, int recipe) = 752; // 17 scripts
host void set_cook_level_max_all(void) = 753; // 4 scripts
host void btl_set_enable_dead_count(int enable) = 754; // 1 scripts
host void btl_set_dead_count_target(u32 count) = 755; // 1 scripts
host void btl_set_change_control_mode(int enable) = 756; // 86 scripts
host int btl_load_sebank(char *se_bank) = 757; // 18 scripts
host int btl_is_load_sebank(int se_bank_id) = 758; // 1149 scripts
host int btl_delete_sebank(int se_bank_id) = 759; // 18 scripts
host char_ptr enum_dl_chat(u32 index, u32 unused) = 760; // 5 scripts
host int get_chat_flag_by_unique(int chat) = 761; // 5 scripts
host void set_chat_flag_by_unique(int chat, int value) = 762; // 3 scripts
host char *strstr(char *text, char *text2) = 763; // 5 scripts
host void btl_fade_out(int unit, u32 layer, u32 frames) = 764; // 32 scripts
host void btl_fade_in(int unit, u32 layer, u32 frames) = 765; // 32 scripts
host int btl_is_fix_camera(int unit) = 769; // 1324 scripts
host int is_learn_recipe(int recipe) = 770; // 9 scripts
host int get_recipe_max(void) = 771; // 7 scripts
host int get_recipe_id(int index) = 772; // 7 scripts
host void allclear_item(void) = 773; // 2 scripts
host void push_itemcount(void) = 774; // 2 scripts
host void pop_itemcount(void) = 775; // 2 scripts
host void set_env_ai(int ai_env, int value) = 777; // 1276 scripts
host void btl_set_encount_camera_enable(int enable) = 778; // 6 scripts
host void set_forbit_special_flag(int enable) = 779; // 6 scripts
host void set_cook_level(int chara, int recipe, int level) = 780; // 1 scripts
host void set_recipe(int recipe, int enable) = 781; // 3 scripts
host void btl_set_tutorial_run(int enable) = 782; // 12 scripts
host void set_is_cook(int value) = 784; // 1606 scripts
host void set_is_camp(int value) = 785; // 1606 scripts
host void delete_barrier(void) = 786; // 2 scripts
host void set_grade_bit_flag(int flag, int value) = 787; // 4 scripts
host void btl_hide_auto_item_request(int unit) = 788; // 89 scripts
host int get_comp_level(void) = 789; // 1382 scripts
host void delete_scenario_charapack(void) = 790; // 2 scripts
host int get_result_voice_bit_flag(u32 flag) = 792; // 1 scripts
host int btl_is_learn_magic_arts(int unit, enum_t arts) = 793; // 3 scripts
host u32 btl_get_range_party_num(int unit, float range) = 794; // 89 scripts
host u32 btl_get_range_enemy_num(int unit, float range) = 795; // 89 scripts
host u32 btl_get_angle_range_enemy_num(int unit, float dir, float angle, float range) = 801; // 89 scripts
host int _btl_ai_check_guard(int unit, int ignore_dir) = 803; // 89 scripts
host int _btl_ai_check_guard_magic(int unit) = 804; // 89 scripts
host u32 _btl_ai_get_magic_arts_id(int unit, u32 type_mask, u32 target_mask, u32 flags, int check_tp, ArtsRate *rates) = 805; // 89 scripts
host int _btl_ai_get_request_ovl_level(int unit) = 806; // 89 scripts
host void set_magic_arts(enum_t chara, enum_t slot, enum_t arts) = 807; // 4 scripts
host int is_change_party_top(void) = 809; // 1362 scripts
host void btl_learn_magic_arts(int unit, enum_t arts) = 810; // 3 scripts
host void btl_clear_effect_rbm(void) = 811; // 1 scripts
host void btl_clear_effect_ebm(void) = 812; // 1 scripts
host int create_npc(u32 index, int kind, u32 flags) = 816; // 237 scripts
host void delete_npc(int id) = 817; // 61 scripts
host int get_npc_env(int npc_env) = 818; // 344 scripts
host void set_npc_env(int npc_env, int value) = 819; // 1098 scripts
host int get_npc_param(int id, int npc_param) = 820; // 297 scripts
host void set_npc_param(int id, int npc_param, int value) = 821; // 301 scripts
host Vec3 *vec_copy(Vec3 *vec, Vec3 *source) = 822; // 29 scripts
host Vec3 *vec_set(Vec3 *vec, float x, float y, float z) = 823; // 250 scripts
host int is_magic_arts_id(enum_t arts) = 825; // 1 scripts
host int is_use_magic_arts(enum_t chara, enum_t arts) = 826; // 1 scripts
host void forget_magic_arts(enum_t chara, enum_t arts) = 827; // 1 scripts
host void forget_all_magic_arts(enum_t chara) = 828; // 1 scripts
host char *get_magic_arts_name_no_rubi(u32 arts) = 829; // 1 scripts
host int order_npc_command(int command, int *args, u32 size) = 830; // 1329 scripts
host u32 get_magic_arts_data_num(void) = 831; // 1 scripts
host u32 get_magic_arts_id_from_index(u32 index) = 832; // 1 scripts
host char_ptr get_npc_string(int id, int kind) = 833; // 296 scripts
host void get_item_by_category(int category, int count, u32 add) = 835; // 2 scripts
host void get_item_by_category2(int category, int count, u32 add) = 836; // 1 scripts
host int is_map_object(char *object_name) = 837; // 3 scripts
host int is_npc(int id) = 838; // 288 scripts
host void set_motion_time(int chara, int channel, float time) = 839; // 8 scripts
host float get_motion_time(int chara, int channel) = 840; // 8 scripts
host u32 btl_get_xtm_area_num(void) = 841; // 8 scripts
host u32 btl_get_xtm_area_map_num(u32 area) = 842; // 8 scripts
host char_ptr btl_get_xtm_area_map_name(u32 area, u32 index) = 843; // 7 scripts
host void set_symbol_encount_param(enum_t symbol_param, float value) = 848; // 3 scripts
host void boot_config(void) = 852; // 1 scripts
host int set_treasure_box(u32 index, u32 flags, u32 unused) = 864; // 161 scripts
host int set_treasure_box_by_id(int id, u32 flags, u32 unused) = 865; // 5 scripts
host int set_treasure_box_by_data(int id, TreasureBox *treasure, TreasureItem *items, u32 count, u32 flags) = 866; // 68 scripts
host int get_treasure_env(int treasure_env) = 867; // 168 scripts
host int set_search_box(u32 index, u32 flags, u32 unused) = 869; // 1 scripts
host void set_treasure_flag(int kind, int treasure, int value) = 872; // 1 scripts
host int get_treasure_file_data(int kind, int param, u32 index) = 874; // 19 scripts
host int execute_treasure_box_by_data(TreasureItem *items, u32 count, u32 flags) = 876; // 196 scripts
host int btl_get_xtm_warp_value(void) = 880; // 6 scripts
host int enum_npc_chara_no(int kind, u32 index, u32 unused) = 883; // 2 scripts
host int get_npc_file_data(int kind, int param, u32 index, u32 index2, u32 *data) = 884; // 4 scripts
host int get_npc_file_data_by_id(int kind, int param, int id, u32 index, u32 *data) = 885; // 296 scripts
host int create_npc_by_id_ex(u32 id, int kind, int npc_id, u32 flags, int x, int y, int z) = 889; // 7 scripts
host int get_npc_field_area_data(int param, int area, int unused) = 890; // 4 scripts
host int get_ground_angle(Vec3 *ground_angle, Vec3 *pos, float angle) = 891; // 9 scripts
host int set_pos_ex(int chara, Vec3 *pos, int *hit, int on_ground, float) = 897; // 8 scripts
host float get_pad_stick(int pad, int pad_stick) = 899; // 8 scripts
host int get_ground_normal(Vec3 *normal, Vec3 *pos) = 900; // 1 scripts
host int register_npc(u32 chara, int kind, char *label, u32 flags) = 901; // 59 scripts
host int get_npc_file_data_by_label(int kind, int param, char *label, u32 index, u32 *data) = 902; // 1 scripts
host void unregister_npc(u32 chara) = 903; // 2 scripts
host int rand_range(int min, int max) = 904; // 1 scripts
host int is_motion(int chara) = 905; // 8 scripts
host int start_item_infomation(ItemList *items, u32 count, u32 unused) = 909; // 1 scripts
host void boot_sound_theater(void) = 912; // 5 scripts
host void set_camera_pause(int pause) = 914; // 8 scripts
host GadgetArgEx *get_gadget_arg_ex(int id, int index) = 915; // 8 scripts
host enum_t get_target_platform(void) = 917; // 2 scripts
host void set_minigame_pause(int pause) = 918; // 8 scripts
host int get_clear_tougi30_time(void) = 936; // 1 scripts
host u32 get_string_count(char *text) = 938; // 3 scripts
host int create_npc_by_label(char *label, int kind, u32 flags) = 939; // 3 scripts
host float get_motion_totaltime(int chara, int channel) = 941; // 8 scripts
host void *get_snowboard_buffer(int index) = 942; // 8 scripts
host u32 get_snowboard_buffer_size(void) = 943; // 8 scripts
host void set_snowboard_buffer(int index) = 944; // 8 scripts
host void request_upload_leader_board(enum_t leader_board) = 945; // 9 scripts
host int set_field_map_dog_develop_id(int index, int develop_id) = 949; // 1 scripts
host void set_world_map_data(int index, int open) = 951; // 1 scripts
host void set_baction_floor(int floor, int open) = 953; // 1 scripts
host int get_field_map_env(int map_env) = 954; // 1 scripts
host void set_item_count(int item, int count, u32 flags) = 956; // 1 scripts
host void add_item_count(int item, int count, u32 flags) = 957; // 3 scripts
host void btl_call_debug_function(int unused) = 960; // 1 scripts
host float vec_length_sq(Vec3 *vec) = 961; // 2 scripts
host int enum_treasure_id(int kind, u32 index, int *treasure_id) = 963; // 2 scripts
host int get_treasure_position(int kind, int id, Vec3 *pos) = 964; // 2 scripts
host int get_synopsis_id(int synopsis) = 965; // 1 scripts
host void set_synopsis_id(int synopsis, int value) = 966; // 4 scripts
host int get_synopsis_param(int synopsis, int param) = 967; // 1 scripts
host u32 gen_uid_from_ptr(u64 ptr) = 968; // 14 scripts
host int get_audio_lang(void) = 971; // 21 scripts

library void snd_init_finish_all(void) = 0xd8551368;
library void scenario_window_at(int window, int place, int type, int flags, ScenarioMessage *message) = 0x039bbdfc;
library void set_person_dir(int chara, char *chara_def, int x, int y, int z, int dir) = 0x401e715f;
library void set_pos_ground(int chara) = 0x3a350c74;
library void change_map_title(void) = 0x0d717090;
library void snd_event_start_wait(void) = 0x52e1559c;
library void snd_event_finish_all(void) = 0xec3bed28;
library void set_camera_clip(int near_clip, int far_clip) = 0xbdb7c642;
library float get_map_music_name(char *name) = 0xdbff14b2;
library void set_pos_dir(int chara, int x, int y, int z, int dir) = 0x7a9eb41d;
library void set_lookat_side(int chara, int side) = 0x7fcf6f5d;
library void play_map_music(float volume, int msec, int fadein) = 0xfb14a02f;
library void finish_event_fadein(void) = 0xea480664;
library void reset_chat_flags(void) = 0x622685a6;
library void fadein_wait(int frames, int unused, int unused2) = 0x2c478d3c;
library void reset_cook_camp(void) = 0x485c2974;
library void set_vec(Vec3 *vec, float x, float y, float z) = 0xace78ffa;
library void fadeout_change_map(char *map_name, int x, int y, int z, int dir, int frames) = 0x824c7131;
library void replay_map_music(float volume, int fadein) = 0x80904afe;
library int is_pad_new_decide(int pad) = 0xf944037a;
library void start_demo_ai(void) = 0x673c19a4;
library void finish_demo_ai(void) = 0xfea454e6;
library void floats_to_ints(int *ints, float *floats) = 0x882a4b7d;
library void wait_window(int window) = 0x527bffa5;
library void move_pos_dir(int chara, int dir, int distance, int frames) = 0x5531a4ce;
library void move_dir_to(int chara, int target_chara, int speed, int lookat) = 0x4fa748f2;
library int is_party_all(void) = 0x7b1ad41b;
library void set_motion_no_script(int unit, char *motion_name, int flags, float time) = 0x3b9bd857;
library void set_map_layer_open(char *layer_name, int open, int now) = 0x93d33dae;
library void set_person_free(int chara, char *chara_def, int x, int y, int z) = 0xfa6fbbcc;
library void set_person_free_dir(int chara, char *chara_def, int x, int y, int z, int dir) = 0x724b48ab;
library void set_lookat_up(int chara, int y) = 0x3d57c49d;
library void move_pos_ex_dir(int chara, int dir, int distance, int frames) = 0x714421ea;
library void move_pos_near(int chara, int target_chara, float rate, int frames) = 0x538a2cdc;
library void party_out_all(void) = 0xaf216bf9;
library void fadein_wait_frames(int frames) = 0xe693f959;
library void set_motion_script(int unit, char *motion_name) = 0xb90fd3d8;
library void move_back(int chara, int distance, int frames) = 0xef9b98d2;
library void raise_comp_level(int comp_level) = 0xa4c7fae9;
library void scenario_window_chara(int window, int chara, int place, int type, int flags, ScenarioMessage *message) = 0x95dde2c2;
library void set_player_pos_to(int chara) = 0xf5a8ccb2;
library void party_in_all(void) = 0x4b2d48dc;
library void set_motion_script2(int chara, char *motion_name) = 0xc6a992f9;
library void move_back_wait(int chara, int distance, int frames) = 0x52d126d8;
library void move_pos_near_wait(int chara, int target_chara, float rate, int frames) = 0x53e536a7;
library void set_map_layer_last(char *layer_name) = 0x1c1bca2c;
library void start_encount(u32 encount_id, u32 btl_map) = 0x9d89b7c5;
library void select_window_message(int window, int flags, ScenarioMessage *message) = 0xf6804312;
library void info_window_message(int window, int flags, ScenarioMessage *message) = 0xb91bb284;
library char get_map_type(void) = 0xddfe5c74;
library void set_pos_free_dir(int chara, int x, int y, int z, int dir) = 0x6351c2f8;
library void turn_to_rate(int chara, int target_chara, float rate, int speed, int lookat) = 0x07ab266c;
library void stop_music(void) = 0xf7b101db;
library void set_face_camera_ex(int chara, int dir, int y, int height, int distance, int side, float fov) = 0x7fb7ae28;
library void set_balloon_1(int balloon, int chara) = 0x8c56cfdd;
library void clear_player_param51(int mask) = 0x01ec164f;
library void set_face_camera(int chara, int dir, int y, int distance) = 0xd0d1859c;
library void set_balloon_8(int balloon, int chara) = 0xebde9ee5;
library void set_lookat_down(int chara, int y) = 0x359b7bf8;
library void move_pos_toward(int chara, int target_chara, int distance, int frames) = 0xb608fc86;
library void scenario_window_unit(int window, int place, int type, int flags, ScenarioMessage *message, int chara) = 0x21c278be;
library void set_instance_person_dir(int chara, int source_chara, int x, int y, int z, int dir) = 0x5a7f30bb;
library float get_distance_xz(Vec3 *pos, Vec3 *target_pos) = 0x72b7f5c4;
library void set_window_params(int window, int, u8) = 0xb19067d9;
library void get_pos_dir(Vec3 *out, Vec3 *pos, int distance, int dir) = 0x00dbafff;
library void move_circle(int chara, Vec3 *center, int step, int radius, int frames, int angle, int count) = 0xdf5a73b3;
library void set_scope_square(int scope_name, Vec3 *center, int size) = 0x4263ff67;
library void get_middle_pos(Vec3 *out, int chara, int chara2) = 0x4c171f24;
library void set_event_camera(Vec3 *pos, int x, int y, int at_y, int distance) = 0x80295866;
library void set_free_balloon(int chara, int balloon_type, int frames) = 0x317f29c9;
library void set_free_balloon_wait(int chara, int balloon_type, int frames) = 0xef077184;
library void set_gadget_scope(int id, char *model_name, float x, float y, float z, int dir, int make_gadget, int make_scope, int radius) = 0xc928f1ca;
library void set_gadget_dir(int id, char *model_name, float x, float y, float z, int dir) = 0x4fd73d3f;
library void get_gadget_pos(Vec3 *out, int id) = 0xd1344b62;
library thread void thread_gadget_follow(int id, int person_chara, char *model_name, int bone, int x, int y, int z, int index) = 0x35b66554;
library void reverb_off_all(void) = 0x43ae245f;
library void set_camera_person_to(int chara) = 0xa5d7a51c;
library float get_angle_y(Vec3 *pos, Vec3 *target_pos) = 0x198f01b8;
library float get_angle_x(Vec3 *pos, Vec3 *target_pos) = 0x0cd5d424;
library int get_camera_angle_x(void) = 0xf4be9504;
library void set_lookat_on(int chara, int target_chara, char *bone, int x, int y, int z) = 0xa0b40042;
library void revive_party(int all, int revive, int cure) = 0x60c1aa06;
library void get_middle(Vec3 *out, Vec3 *vec1, Vec3 *vec2) = 0xd1245ada;
library void shake_head(int chara, int count, int rate, int frames) = 0x10364c79;
library thread void thread_map_layer_play(char *layer_name, float start, float end, float speed) = 0xe9b5d3d1;
library void play_map_layer_rate(char *layer_name, float start, float rate, float speed) = 0x1ab42f1e;
library void scale_gadget(int id, float x, float y, float z) = 0xe393536b;
library void set_gadget_color(int id, float r, float g, float b, float a) = 0xc30fa398;
library void rotate_gadget(int id, int x, int y, int z) = 0x1c3c8a74;
library void reload_map(void) = 0x9c0e5fdf;
library void move_camera_at(int x, int y, int z, float) = 0xa2e91be5;
library void reset_map_layer(char *layer_name) = 0xe9254b0e;
library thread void thread_set_gadget(int id, char *model_name, int x, int y, int z) = 0x7e5656a2;
library thread void thread_shake_person(int chara, int range, int offset, int frames, int index) = 0xe23444eb;
library void start_demo_flags(u32 flags) = 0xf3d8799e;
library void finish_demo_flags(u32 flags) = 0x02f7c940;
library thread void thread_quake(void) = 0x938155dd;
library u32 get_pad_new_decide(int pad) = 0x66e2d355;
library u32 get_pad_new_cancel(int pad) = 0x27b1de1a;
library int is_pad_decide(int pad) = 0x5cf25ffc;
library int is_pad_cancel(int pad) = 0xa64da8c3;
library int is_pad_new_cancel(int pad) = 0xdd75e015;
library void get_item_message(int item, int count, int no_se) = 0x3ed59a80;
library void get_item_window(int item, int count, int no_se) = 0x1f02f42e;
library void get_gald_message(int gald, int no_se) = 0xbad67217;
library void get_recipe_message(int recipe) = 0x0af99a9e;
library void get_battlebook_message(int book) = 0x8ea08a00;
library void delete_person_all(void) = 0xdbde8065;
library void play_map_layer(char *layer_name, float start, float end, float speed) = 0xa7a7a87e;
library thread void thread_gadget_follow_dir(int id, int person_chara, char *model_name, int bone, int x, int y, int distance, int index) = 0x3c5eaa5f;
library void set_voice_pack(void) = 0x5d65c24b;
library void set_encount_music_all(void) = 0xb925e4ca;
library void get_person_pos_dir(Vec3 *out, int chara, int distance, int angle) = 0x23a43ed7;
library void play_movie(char *movie_name) = 0x00f0a99e;
library void wait_pad(int count) = 0xffd970f9;
library void set_wall_round(int wall, Vec3 *center, float radius) = 0x955606de;
library thread void thread_footsteps(int chara, char *se_name, int frames, int run_frames, int index) = 0xe9722355;
library thread void thread_footsteps_volume(int chara, char *se_name, int frames, int run_frames, int index, int volume) = 0xa801ce68;
library void play_movie_fadein(char *movie_name) = 0xdab054b8;
library int register_ai_1(int chara, int value, int unused) = 0xf18c3d99;
library void party_in_message(int chara, int unused) = 0x123eba40;
library void party_in_message2(int chara, int chara2, int unused) = 0x96c810b0;
library void party_in_message3(int chara, int chara2, int chara3, int unused) = 0x9baa3633;
library void party_in_window(int chara, int unused) = 0xbbcc954f;
library void party_out_window(int chara, int unused) = 0x3f66f885;
library void set_party_top_fade(int chara) = 0xcef4f6ea;
library void set_party_top_wait(int chara, int wait_fade, int wait_change) = 0xaeabf21d;
library void get_item_message2(int item, int count, int item2, int count2, int no_se) = 0x97d194fb;
library void get_item_message3(int item, int count, int item2, int count2, int item3, int count3, int no_se) = 0x937a390c;
library void use_item_message(int item) = 0x42c8accf;
library void learn_fame_message(int chara, int fame) = 0xacc3e5b9;
library void learn_fame_window(int chara, int fame) = 0xfd82c455;
library void select_change_map(int string_id, float x, float y, float z, int dir, char *map_name, int) = 0x2a1d1677;
library int open_shop(int shop) = 0x8f40cfab;
library void scenario_window_at2(int window, int place, int type, int flags, ScenarioMessage *message) = 0xf43bfca0;
library void start_fix_camera(int) = 0x0c622791;
library void end_fix_camera(int) = 0x1a249520;
library int is_fix_camera(void) = 0x17996bae;
library void set_fix_pos(int enable) = 0xb30d29b5;
library void set_fix_rot_y(int enable) = 0x81e8eb34;
library void set_fix_lock_camera(int enable) = 0xef80637f;
library void check_fix_reverse(void) = 0xb601401c;
library void start_act_quake(void) = 0x51586775;
library void end_act_quake(u32 frames) = 0x15522894;
library void set_act_quake(float power_x, float power_y, float interval, u32 frames) = 0x24d238bb;
library void wait_motion_end(int unit) = 0xaca03a90;
library u32 wait_motion_frame(int unit, float frame) = 0x81b30070;
library int set_target(int unit) = 0x9c10673c;
library void get_target_pos(Vec3 *out) = 0xec883370;
library int is_state(int unit, u32 state) = 0xa15d33b3;
library int is_state_prev(int unit, u32 state) = 0x980fdece;
library int get_hp_percent(int unit) = 0x310a9334;
library int get_tp_percent(int unit) = 0x2bfb5db4;
library float get_unit_distance(int unit, int target_unit) = 0x53a1ba24;
library float get_unit_distance_xz(int unit, int target_unit) = 0x2c1c45d3;
library float get_unit_angle(int unit, int target_unit) = 0x0e87e0c6;
library void turn_to_unit(int unit, int target_unit) = 0x23c6800e;
library float get_motion_frame(void) = 0x4a844aa5;
library float get_motion_frame_count(void) = 0x22a83686;
library float get_unit_scale(int unit) = 0xe76d59a1;
library void wait_chara(int unit) = 0x4c230c14;
library void wait_ready_effect(Effect *effect) = 0x057bee76;
library void generate_effect(Effect *effect) = 0x52fb9d18;
library void generate_effect_script(Effect *effect) = 0x532d40eb;
library void wait_play_effect(EffectGroup *effect) = 0x85504b75;
library void order_effect(EffectRef *effect, u32 effect_id) = 0x0b08ead2;
library void order_effect_event(EffectRef *effect, u32 effect_id, int unit) = 0x03f8a191;
library void order_effect_ex(EffectRef *effect, u32 effect_id, u32 type) = 0xda2b795b;
library void set_effect_scale_xyz(EffectRef *effect, float x, float y, float z) = 0xa416c054;
library void set_effect_scale(EffectRef *effect, float scale) = 0x4a697e78;
library void set_effect_rot(EffectRef *effect, float x, float y, float z) = 0xdc7c507b;
library void set_effect_pos(EffectRef *effect, float x, float y, float z) = 0x24c2789e;
library void play_effect_at_unit(u32 effect_id, float x, float y, float z, int unit) = 0x4955ee6f;
library void play_effect_at(u32 effect_id, float x, float y, float z) = 0x7f67c4e2;
library void play_effect_event(u32 effect_id, float x, float y, float z, int unit) = 0x83ffde2f;
library void create_effect_group(EffectGroup *effect_group, u32 effect_count, u32 command_count) = 0x0dd7f36b;
library void regist_effect_group(EffectGroup *effect_group, EffectRef *effect) = 0x539405bd;
library void set_effect_group_scale(EffectGroup *effect_group, float x, float y, float z) = 0x3907d138;
library void set_effect_group_rot(EffectGroup *effect_group, float x, float y, float z) = 0x6a778c7b;
library void set_effect_group_pos(EffectGroup *effect_group, float x, float y, float z) = 0x55536806;
library void finish_event(void) = 0x14b13477;
library void sub_vec(Vec3 *out, Vec3 *vec1, Vec3 *vec2) = 0xd2fc5f93;
library void finish_event_restore(void) = 0x3e66b0de;
library void finish_event_fadein2(void) = 0xe0524c1b;
library void finish_event_now(void) = 0x43771139;
library void start_event(void) = 0x33a6c0ef;
library void start_event_voice(void) = 0x882d0978;
library void print_all(char_ptr text) = 0xca019fbe;
library void print_debug_text(char_ptr text) = 0x88742c05;
library void print_text(char_ptr text) = 0x91276096;
library int get_mysd_no(void) = 0x0acdbe87;
library int get_mysd_no2(void) = 0x57fd746f;
library int stay_inn(char *title, int gald) = 0x888a91fe;
library void sleep_inn(void) = 0xf9cdb6b0;
library void sleep_quiet(void) = 0xea564623;
library void sleep_inn_no_music(void) = 0xf2c0f797;
library void reset_map_data(void) = 0xb8a67c2f;
library void count_inn_events(void) = 0x83201013;
library void reset_persons(void) = 0xd8719db0;
library void set_persons_active(int active) = 0xcbfdd289;
library void reset_enemies(void) = 0xb75ada54;
library void set_enemies_active(int active) = 0x24196970;
library void set_pos_ground2(int chara) = 0xa2504204;
library void set_person_dir2(int chara, char *chara_def, int x, int y, int z, int dir) = 0xf2c9c8c7;
library int set_scope_quad(int x, int y, int z, int x2, int y2, int z2, int x3, int y3, int z3, int x4, int y4, int z4) = 0x76394be7;
library void delete_person_all2(void) = 0x181d3170;
library void delete_person_all3(void) = 0xb10c9604;
library void change_map_title2(void) = 0x68629e4c;
library void snd_event_start_wait2(void) = 0x4601f8d0;
library void set_random_weather(int weather) = 0xaac48a0f;
library void set_extra_persons_active(int active) = 0x3af23e58;
library void delete_extra_persons(void) = 0xea3b7cd0;
library void order_npc_active(int) = 0x84ce0d9f;
library void set_voice_pack2(void) = 0xbcef8678;
library void snd_event_finish_all2(void) = 0x71c9bae4;
library void set_camera_clip2(int near_clip, int far_clip) = 0x25eba8ee;
library void get_pos_dir2(Vec3 *out, Vec3 *pos, int distance, int dir) = 0x68f82efd;
library void get_pos_dir3(Vec3 *out, Vec3 *pos, int distance, int dir) = 0x37e09181;
library void set_pos_dir2(int chara, int x, int y, int z, int dir) = 0x61327e19;
library void set_lookat_side2(int chara, int side) = 0x9fb91a05;
library u32 get_progress(void) = 0x17becf4b;
library u32 get_progress2(void) = 0xe5b8080b;
