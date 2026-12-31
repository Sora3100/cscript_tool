# Functions of the scripts: Symphonia: Dawn of the New World, maps and events

Made by `tools/function_docs.py`; change `hosts/dawn_map.h` instead of this file.

294 functions of the game, 285 with a name, and 405 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### is_debug

`int is_debug()`

No. 1. Called 11,474 times.

### get_npc_count

`int get_npc_count()`

No. 2. Called 12 times.

### get_move_type

`int get_move_type(int chara)`

No. 4. Called 18 times.

1. `chara` (int): one of [Chara](#chara)

### set_move_type

`void set_move_type(int chara, int move_type)`

No. 5. Called 102 times.

1. `chara` (int): one of [Chara](#chara)
2. `move_type` (int): often `22222L`, `0`

### get_party_motion_name

`char *get_party_motion_name(int motion)`

No. 6. Called 2,634 times.

1. `motion` (int)

### get_npc_motion_name

`char *get_npc_motion_name(int motion)`

No. 7. Called 2,604 times.

1. `motion` (int)

### get_model_name

`char *get_model_name(int model)`

No. 8. Called 7,830 times.

1. `model` (int)

### get_monster_motion_name

`char *get_monster_motion_name(int motion)`

No. 9. Called 2,604 times.

1. `motion` (int)

### get_event_motion_name

`char *get_event_motion_name(int motion)`

No. 10. Called 2,604 times.

1. `motion` (int)

### set_person_color_all

`void set_person_color_all(int chara, int r, int g, int b, int a)`

No. 11. Called 24 times.

1. `chara` (int): one of [Chara](#chara)
2. `r` (int): often `128`, `32`, `0`
3. `g` (int): often `128`, `0`
4. `b` (int): often `128`, `32`, `0`
5. `a` (int): often `255`

### show_debug

`void show_debug(int x, int y, char *text)`

No. 12. Called 6,240 times.

1. `x` (int): often `0`, `-64`, `4`, `-640`, `320`
2. `y` (int): often `0`, `4`, `-448`
3. `text` (char *)

### get_gc_pad

`int get_gc_pad(int pad, int kind)`

No. 13. Called 39 times.

1. `pad` (int): often `1`
2. `kind` (int): often `1L`, `2L`, `0L`

### host_00e

`int host_00e()`

No. 14. Called 12 times.

### close_window

`void close_window(int window)`

No. 100. Called 11,784 times.

1. `window` (int): often `6`, `4`, `0`, `7L`, `1`

### debug_message

`void debug_message(char *text)`

No. 101. Called 426 times.

1. `text` (char *)

### message_window

`void message_window(int window, int flags, int x, int y, int w, int h, char *title, char *text)`

No. 102. Called 70,747 times.

1. `window` (int): often `3`, `4L`, `1`, `5`, `4`
2. `flags` (int): often `64L`, `128L`, `16L`, `2048L`, `0`
3. `x` (int): often `-1`, `0`, `0L`, `-1000`, `420`
4. `y` (int): often `300`, `0L`, `0`, `-1000`, `370`
5. `w` (int): often `0`
6. `h` (int): often `0`
7. `title` (char *)
8. `text` (char *)

### get_window_state

`int get_window_state(int window)`

No. 103. Called 2,634 times.

1. `window` (int): often `6`, `7L`

### select_window

`void select_window(int window, int first, int last, int timeout)`

No. 105. Called 9,579 times.

1. `window` (int): often `3`, `6L`, `0`, `4L`, `6`
2. `first` (int): often `2`, `0`, `1`, `4`, `9`
3. `last` (int): often `3`, `1`, `2`, `5`, `4`
4. `timeout` (int): often `0`, `-1`

### wait_window

`void wait_window(int window)`

No. 106. Called 175,512 times.

1. `window` (int): often `7L`, `4L`, `3`, `1`, `5`

### talk_window

`void talk_window(int window, int flags, int x, int chara, Talk *message)`

No. 107. Called 119,489 times.

1. `window` (int): often `7L`, `3L`, `2L`, `4L`, `1`
2. `flags` (int): often `128L`, `0`, `64L`, `512L`, `256L`
3. `x` (int): often `-1`, `0`, `64`, `128`, `320`
4. `chara` (int): one of [Chara](#chara)
5. `message` (Talk *)

### get_voice_time

`int get_voice_time()`

No. 108. Called 5,670 times.

### caption_window

`void caption_window(int window, int flags, int x, int y, int frames, char *text)`

No. 109. Called 168 times.

1. `window` (int): often `7L`
2. `flags` (int)
3. `x` (int): often `0`
4. `y` (int): often `480`, `0`
5. `frames` (int): often `500`, `270`, `420`, `540`, `860`
6. `text` (char *)

### select_window_at

`void select_window_at(int window, int first, int last, int cancel, int cursor)`

No. 110 (guess). Called 5 times.

1. `window` (int): often `0`
2. `first` (int): often `0`
3. `last` (int): often `1`
4. `cancel` (int): often `0`
5. `cursor` (int)

### set_person

`void set_person(int chara, float x, float y, float z, float dir, int model, int move_type, float speed)`

No. 200. Called 54,798 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0.0f`, `0`, `100.0f`, `200.0f`, `-2493.5f`
3. `y` (float): often `0.0f`, `0`, `100.0f`, `333.3f`, `1338.9f`
4. `z` (float): often `0.0f`, `0`, `5.0f`, `-20`, `2264.2f`
5. `dir` (float): often `270.0f`, `0.0f`, `315.0f`, `0`, `-90.0f`
6. `model` (int): often `16777224`, `16777278`, `35791394`, `16777948`, `16777225`
7. `move_type` (int): often `0`, `22222L`, `0L`
8. `speed` (float): often `0.0f`, `0`, `2.77f`, `3.7f`

### delete_person

`void delete_person(int chara)`

No. 201. Called 66,324 times.

1. `chara` (int): one of [Chara](#chara)

### set_motion_ex

`int set_motion_ex(int chara, int motion, float blend, float speed)`

No. 202. Called 85,627 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion` (int): often `0L`, `100`, `80`, `127L`, `80L`
3. `blend` (float): often `20.0f`, `1.0f`, `8.0f`, `10.0f`, `0.0f`
4. `speed` (float): often `1.0f`, `2.0f`, `0.75f`, `0.5f`, `0.8f`

### set_motion

`int set_motion(int chara, int motion)`

No. 203. Called 75,533 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion` (int): often `0L`, `0`, `6L`, `5L`, `24L`

### get_motion

`int get_motion(int chara)`

No. 204. Called 7,824 times.

1. `chara` (int): one of [Chara](#chara)

### get_dir

`float get_dir(int chara)`

No. 207. Called 94,110 times.

1. `chara` (int): one of [Chara](#chara)

### turn_dir

`void turn_dir(int chara, float dir)`

No. 208. Called 34,662 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir` (float): often `270.0f`, `0.0f`, `90.0f`, `180.0f`, `280.0f`

### is_move

`int is_move(int chara)`

No. 209. Called 46,992 times.

1. `chara` (int): one of [Chara](#chara)

### move_pos

`void move_pos(int chara, float x, float y, float z, float speed)`

No. 210. Called 36,024 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `-2180.0f`, `-2515.1f`, `-2457.4f`, `-2638.9f`, `476.7f`
3. `y` (float): often `3400.0f`, `217.4f`, `111.3f`, `153.0f`, `1198.8f`
4. `z` (float): often `0.0f`, `5.0f`, `358.1f`, `105.0f`, `2264.3f`
5. `speed` (float): often `3.7f`, `2.77f`, `1.875f`, `4`, `7.4f`

### set_pos

`void set_pos(int chara, float x, float y, float z)`

No. 211. Called 37,368 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0.0f`, `-358.0f`, `-613.0f`, `-1403.06f`, `-1590.72f`
3. `y` (float): often `0.0f`, `-21.0f`, `-379.0f`, `1063.55f`, `450.84f`
4. `z` (float): often `5.0f`, `0.0f`, `105.0f`, `1000.0f`, `-5.55f`

### set_enemy

`void set_enemy(int chara, int group, int battle_map, float x, float y, float z, float dir, float speed, float chase_speed, int event_chara, int model, int chase_type, int sight_distance, int sight_angle, int unused, int unused2)`

No. 212. Called 2,622 times.

1. `chara` (int): one of [Chara](#chara)
2. `group` (int): often `1`
3. `battle_map` (int): often `38L`
4. `x` (float)
5. `y` (float)
6. `z` (float)
7. `dir` (float)
8. `speed` (float): often `0.0f`
9. `chase_speed` (float)
10. `event_chara` (int)
11. `model` (int)
12. `chase_type` (int): often `1L`
13. `sight_distance` (int)
14. `sight_angle` (int)
15. `unused` (int)
16. `unused2` (int)

### turn_dir_wait

`void turn_dir_wait(int chara, float dir)`

No. 213. Called 35,832 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir` (float): often `0`, `270.0f`, `180.0f`, `0.0f`, `90.0f`

### wait_move

`void wait_move(int chara)`

No. 214. Called 24 times.

1. `chara` (int): one of [Chara](#chara)

### move_path

`void move_path(int chara, Vec3 *points, int count, float speed, int reverse)`

No. 215. Called 8,052 times.

1. `chara` (int): one of [Chara](#chara)
2. `points` (Vec3 *)
3. `count` (int): often `16`, `2`, `6`, `2L`, `8L`
4. `speed` (float): often `2.77f`
5. `reverse` (int): often `0`

### get_pos_x

`float get_pos_x(int chara)`

No. 216. Called 13,074 times.

1. `chara` (int): one of [Chara](#chara)

### get_pos_y

`float get_pos_y(int chara)`

No. 217. Called 13,020 times.

1. `chara` (int): one of [Chara](#chara)

### get_pos_z

`float get_pos_z(int chara)`

No. 218. Called 12,942 times.

1. `chara` (int): one of [Chara](#chara)

### set_pos_offset

`void set_pos_offset(int chara, float x, float y, float z)`

No. 219. Called 8,616 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0`, `0.0f`
3. `y` (float): often `0`, `0.0f`, `5.0f`
4. `z` (float): often `0.0f`, `88.0f`, `100.0f`, `-10.0f`, `400.0f`

### get_hit_radius

`float get_hit_radius(int chara)`

No. 220. Called 18 times.

1. `chara` (int): one of [Chara](#chara)

### set_hit_radius

`void set_hit_radius(int chara, float radius)`

No. 221. Called 270 times.

1. `chara` (int): one of [Chara](#chara)
2. `radius` (float): often `75.0f`, `250.0f`, `100.0f`, `80.0f`, `160.0f`

### create_effect

`void create_effect(int effect_id, int effect, float x, float y, float z, int frames)`

No. 222. Called 32,255 times.

1. `effect_id` (int): often `4001L`, `4000L`, `40001`, `40002`, `4003L`
2. `effect` (int): often `555L`, `557L`, `570L`, `556L`, `558L`
3. `x` (float): often `0.0f`, `0`, `4200.0f`, `1790.0f`, `-1790.0f`
4. `y` (float): often `0.0f`, `0`, `1135.0f`, `4800.0f`, `-4120.0f`
5. `z` (float): often `0.0f`, `0`, `1208.64f`, `-354.55f`, `9990.0f`
6. `frames` (int): often `0`, `-1`, `180`, `99`, `240`

### delete_effect

`void delete_effect(int effect_id)`

No. 223. Called 12,475 times.

1. `effect_id` (int): often `4002L`, `101L`, `102L`, `4006L`, `103L`

### set_effect_scale

`void set_effect_scale(int effect_id, float x, float y, float z)`

No. 224. Called 54 times.

1. `effect_id` (int): often `1`, `999999`
2. `x` (float): often `10.0f`, `2.0f`, `14`, `6.0f`, `3.0f`
3. `y` (float): often `10.0f`, `2.0f`, `14`, `6.0f`, `3.0f`
4. `z` (float): often `10.0f`, `2.0f`, `14`, `6.0f`, `3.0f`

### set_balloon

`void set_balloon(int balloon_id, int balloon, int chara, int frames, int unused, float x, float y, float z)`

No. 225. Called 4,962 times.

1. `balloon_id` (int): often `1`, `999999`, `6000L`, `2146762764`, `1004L`
2. `balloon` (int): often `1L`, `6L`, `10L`, `2L`, `3L`
3. `chara` (int): one of [Chara](#chara)
4. `frames` (int): often `40`, `36`, `0`, `60`, `24`
5. `unused` (int): often `0`
6. `x` (float): often `0`, `0.0f`, `33.0f`, `50.0f`
7. `y` (float): often `0`, `0.0f`, `-166.0f`
8. `z` (float): often `40.0f`, `0`, `0.0f`, `120.0f`, `80.0f`

### delete_balloon

`void delete_balloon(int balloon_id)`

No. 226. Called 3,054 times.

1. `balloon_id` (int): often `999999`, `1020L`, `1004L`, `1005L`, `1006L`

### set_action_icon

`void set_action_icon(int chara, int action_icon)`

No. 227. Called 9,660 times.

1. `chara` (int): one of [Chara](#chara)
2. `action_icon` (int): one of [ActionIcon](#actionicon)

### set_person_attr

`void set_person_attr(int chara, int person_attr, int value)`

No. 228. Called 223,220 times.

1. `chara` (int): one of [Chara](#chara)
2. `person_attr` (int): one of [PersonAttr](#personattr)
3. `value` (int): often `0`, `1`, `2`, `2L`, `4`

### get_person_attr

`int get_person_attr(int chara, int person_attr)`

No. 229. Called 23,418 times.

1. `chara` (int): one of [Chara](#chara)
2. `person_attr` (int): one of [PersonAttr](#personattr)

### set_motion_speed

`void set_motion_speed(int chara, float speed)`

No. 231. Called 8,268 times.

1. `chara` (int): one of [Chara](#chara)
2. `speed` (float): often `-1.0f`, `1.0f`, `0.0f`, `0`, `1`

### set_dir

`void set_dir(int chara, float dir)`

No. 232. Called 15,564 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir` (float): often `0.0f`, `270.0f`, `90.0f`, `-90.0f`, `60.0f`

### is_turn

`int is_turn(int chara)`

No. 233. Called 5,868 times.

1. `chara` (int): one of [Chara](#chara)

### set_scale

`void set_scale(int chara, float scale)`

No. 234. Called 3,936 times.

1. `chara` (int): one of [Chara](#chara)
2. `scale` (float): often `0.0f`, `1.0f`, `1.7f`, `2.0f`, `1.5f`

### get_scale

`float get_scale(int chara)`

No. 235. Called 120 times.

1. `chara` (int): one of [Chara](#chara)

### show_person_node

`void show_person_node(int chara, char *node, int visible)`

No. 236. Called 32 times.

1. `chara` (int): one of [Chara](#chara)
2. `node` (char *)
3. `visible` (int): often `0`

### set_person_alpha

`void set_person_alpha(int chara, int alpha, int frames)`

No. 237. Called 19,134 times.

1. `chara` (int): one of [Chara](#chara)
2. `alpha` (int): often `0`, `255`, `128`, `150`, `160`
3. `frames` (int): often `1`, `0`, `30`, `120`, `999`

### set_turn_speed

`int set_turn_speed(int chara, float speed)`

No. 238. Called 5,862 times.

1. `chara` (int): one of [Chara](#chara)
2. `speed` (float): often `1`, `15`, `45.0f`, `30.0f`, `60.0f`

### get_turn_speed

`float get_turn_speed(int chara)`

No. 239. Called 7,824 times.

1. `chara` (int): one of [Chara](#chara)

### get_motion_frames

`int get_motion_frames(int chara)`

No. 240. Called 22,266 times.

1. `chara` (int): one of [Chara](#chara)

### is_person

`int is_person(int chara)`

No. 241. Called 89,508 times.

1. `chara` (int): one of [Chara](#chara)

### set_face_frame

`void set_face_frame(int chara, float frame)`

No. 242. Called 12 times.

1. `chara` (int): one of [Chara](#chara)
2. `frame` (float)

### set_hit_height

`void set_hit_height(int chara, float height)`

No. 243. Called 36 times.

1. `chara` (int): one of [Chara](#chara)
2. `height` (float): often `940.0f`, `80.0f`

### set_hit_depth

`void set_hit_depth(int chara, float depth)`

No. 244. Called 120 times.

1. `chara` (int): one of [Chara](#chara)
2. `depth` (float): often `75.0f`, `160.0f`, `150.0f`, `400.0f`

### is_effect

`int is_effect(int effect_id)`

No. 245. Called 5,910 times.

1. `effect_id` (int): often `40002`, `9L`, `0x7fffffff`, `40001`, `0`

### get_move_speed

`float get_move_speed(int chara)`

No. 246. Called 9,822 times.

1. `chara` (int): one of [Chara](#chara)

### set_eye

`void set_eye(int chara, int eye)`

No. 247. Called 34,290 times.

1. `chara` (int): one of [Chara](#chara)
2. `eye` (int): often `0`, `6`, `1`, `21`, `18`

### set_mouth

`void set_mouth(int chara, int mouth)`

No. 248. Called 45,690 times.

1. `chara` (int): one of [Chara](#chara)
2. `mouth` (int): often `0`, `4`, `1`, `16`, `9`

### set_motion_frame

`void set_motion_frame(int chara, float frame)`

No. 249. Called 18,696 times.

1. `chara` (int): one of [Chara](#chara)
2. `frame` (float): often `0.0f`, `0`, `2010.0f`

### get_motion_frame

`float get_motion_frame(int chara)`

No. 250. Called 5,316 times.

1. `chara` (int): one of [Chara](#chara)

### set_effect_play

`void set_effect_play(int effect_id, int play)`

No. 251. Called 9,540 times.

1. `effect_id` (int): often `101L`, `102L`, `103L`, `104L`, `105L`
2. `play` (int): often `0`, `1`

### set_effect_visible

`void set_effect_visible(int effect_id, int visible)`

No. 252. Called 15,354 times.

1. `effect_id` (int): often `101L`, `102L`, `103L`, `104L`, `105L`
2. `visible` (int): often `0`, `1`

### set_effect_rot

`void set_effect_rot(int effect_id, float x, float y, float z)`

No. 253. Called 12 times.

1. `effect_id` (int): often `1003L`
2. `x` (float): often `0.0f`, `0`
3. `y` (float): often `0.0f`, `0`
4. `z` (float): often `180.0f`

### create_effect_map

`void create_effect_map(int effect_id, int effect_file, int texture_file, char *name, float x, float y, float z, int frames)`

No. 254. Called 1,838 times.

1. `effect_id` (int): often `101L`, `102L`, `103L`, `104L`, `105L`
2. `effect_file` (int): often `32L`, `33L`, `38L`, `34L`, `36L`
3. `texture_file` (int): often `33L`, `32L`, `39L`, `35L`, `37L`
4. `name` (char *)
5. `x` (float): often `0.0f`
6. `y` (float): often `0.0f`
7. `z` (float): often `0.0f`
8. `frames` (int): often `-1`, `0`

### set_move_speed

`void set_move_speed(int chara, float speed)`

No. 255. Called 2,658 times.

1. `chara` (int): one of [Chara](#chara)
2. `speed` (float): often `9.25f`, `3.7f`

### set_person_color

`void set_person_color(int chara, int r, int g, int b, int frames)`

No. 256. Called 660 times.

1. `chara` (int): one of [Chara](#chara)
2. `r` (int): often `50`, `64`, `40`, `24`, `33`
3. `g` (int): often `50`, `64`, `40`, `24`, `41`
4. `b` (int): often `50`, `64`, `40`, `24`, `44`
5. `frames` (int): often `0`, `1`, `32`

### reset_person_color

`void reset_person_color(int chara)`

No. 257. Called 492 times.

1. `chara` (int): one of [Chara](#chara)

### get_bone_pos

`int get_bone_pos(int chara, char *bone, Vec3 *out)`

No. 258. Called 10,662 times.

1. `chara` (int): one of [Chara](#chara)
2. `bone` (char *)
3. `out` (Vec3 *)

### get_bone_rot

`int get_bone_rot(int chara, char *bone, Vec3 *out)`

No. 259. Called 6 times.

1. `chara` (int): one of [Chara](#chara)
2. `bone` (char *)
3. `out` (Vec3 *)

### set_effect_pos

`void set_effect_pos(int effect_id, float x, float y, float z)`

No. 260. Called 5,346 times.

1. `effect_id` (int): often `35L`, `2000`, `999999`, `11L`, `1003L`
2. `x` (float)
3. `y` (float)
4. `z` (float)

### attach_effect

`void attach_effect(int effect_id, int chara, char *bone)`

No. 261. Called 8,976 times.

1. `effect_id` (int): often `4001L`, `103L`, `102L`, `104L`, `108L`
2. `chara` (int): one of [Chara](#chara)
3. `bone` (char *)

### attach_person

`void attach_person(int chara, int target_chara, char *bone)`

No. 262. Called 336 times.

1. `chara` (int): one of [Chara](#chara)
2. `target_chara` (int): one of [Chara](#chara)
3. `bone` (char *): often `0`

### set_balloon_ex

`void set_balloon_ex(int balloon_id, int balloon, int chara, int frames, int unused, float x, float y, float z, float scale)`

No. 263. Called 2,736 times.

1. `balloon_id` (int): often `1020L`, `10L`, `2L`
2. `balloon` (int): often `12L`, `10L`, `16L`, `18L`
3. `chara` (int): one of [Chara](#chara)
4. `frames` (int): often `60`, `0`
5. `unused` (int): often `0`
6. `x` (float): often `0.0f`, `0`
7. `y` (float): often `0.0f`, `0`
8. `z` (float): often `0`, `-10.0f`, `-12.0f`, `-7.0f`
9. `scale` (float): often `1.0f`, `0.5f`, `0.3f`

### set_head_dir

`void set_head_dir(int chara, float x, float y, float z, int frames)`

No. 265. Called 99,588 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0.0f`, `30.0f`, `-30.0f`, `0`, `20.0f`
3. `y` (float): often `0.0f`, `60.0f`, `-60.0f`, `45.0f`, `-45.0f`
4. `z` (float): often `0.0f`, `0`, `10.0f`, `15.0f`, `-20.0f`
5. `frames` (int): often `20`, `15`, `1`, `40`, `10`

### get_look_dir

`int get_look_dir(int chara, int target_chara, Vec3 *out)`

No. 266. Called 37,104 times.

1. `chara` (int): one of [Chara](#chara)
2. `target_chara` (int): one of [Chara](#chara)
3. `out` (Vec3 *)

### stop_effect

`void stop_effect(int effect_id)`

No. 268. Called 10,518 times.

1. `effect_id` (int): often `40003`, `1L`, `40002`, `9L`

### set_effect_time

`void set_effect_time(int effect_id, int frames)`

No. 269. Called 10,488 times.

1. `effect_id` (int): often `40003`, `40002`, `9L`
2. `frames` (int): often `180`, `60`

### settle_dynamics

`int settle_dynamics(int chara, int on)`

No. 270 (guess). Called 59,130 times.

1. `chara` (int): one of [Chara](#chara)
2. `on` (int): often `1`, `0`

### set_dynamics

`int set_dynamics(int chara, int on)`

No. 271 (guess). Called 22,888 times.

1. `chara` (int): one of [Chara](#chara)
2. `on` (int): often `1`, `0`

### set_person_rot

`void set_person_rot(int chara, float x, float y, float z)`

No. 272. Called 84 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0`, `0.0f`, `90.0f`, `-90.0f`, `-172.84f`
3. `y` (float): often `0.0f`, `0`, `-8.75f`
4. `z` (float): often `0.0f`, `0`, `72.77f`

### load_event_motion

`int load_event_motion(int chara, int motion, int file)`

No. 275. Called 91,608 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion` (int): often `100`, `102`, `106`, `105`, `104`
3. `file` (int): often `139L`, `125L`, `141L`, `132L`, `140L`

### free_event_motion

`void free_event_motion()`

No. 277. Called 3,576 times.

### attach_effect_map

`void attach_effect_map(int effect_id, int object, char *node)`

No. 278. Called 347 times.

1. `effect_id` (int): often `2401003`, `2401002`, `2401061`, `102L`, `103L`
2. `object` (int): often `1`, `0`, `3`, `4`, `11`
3. `node` (char *)

### set_chase_type

`void set_chase_type(int chara, int chase_type)`

No. 279. Called 5,196 times.

1. `chara` (int): one of [Chara](#chara)
2. `chase_type` (int)

### host_119

`int host_119(int, int)`

No. 281. Called 10 times.

1. unknown (int): often `8L`
2. unknown (int): often `1`

### set_dynamic_bone

`int set_dynamic_bone(int chara, char *bone, float, float, float, float)`

No. 282 (guess). Called 125 times.

1. `chara` (int): one of [Chara](#chara)
2. `bone` (char *)
3. unknown (float): often `20.0f`, `5.0f`, `40.0f`, `30.0f`, `2.0f`
4. unknown (float): often `20.0f`, `40.0f`, `30.0f`, `2.0f`
5. unknown (float): often `20.0f`, `5.0f`, `40.0f`, `2.0f`, `30.0f`
6. unknown (float): often `10.0f`, `3.0f`, `20.0f`, `30.0f`, `2.0f`

### host_11b

`int host_11b(int)`

No. 283. Called 10 times.

1. unknown (int): often `1`, `0`

### set_action_line

`void set_action_line(int action_id, int action_icon, int type, int value, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 300. Called 10,824 times.

1. `action_id` (int): often `1001L`, `478150656`, `486539264`, `352321536`, `8388608`
2. `action_icon` (int): one of [ActionIcon](#actionicon)
3. `type` (int): often `1L`, `0L`
4. `value` (int): often `0`, `92L`, `100L`, `133L`, `99L`
5. `x1` (float): often `1150.9601f`, `-170.0f`, `177.14f`, `-444.02f`, `348.38998f`
6. `y1` (float): often `41.32f`, `100.0f`, `62.8f`, `-417.56f`, `60.129997f`
7. `z1` (float): often `5.0f`, `0.0f`, `5.55f`, `1.21f`, `1.2900001f`
8. `x2` (float): often `1149.3f`, `170.0f`, `173.93f`, `-447.41998f`, `350.06f`
9. `y2` (float): often `-43.16f`, `-100.0f`, `-74.48f`, `-563.0f`, `-53.22f`
10. `z2` (float): often `5.0f`, `0.0f`, `5.55f`, `1.21f`, `1.2900001f`
11. `height` (float): often `200.0f`, `200`

### set_action_triangle

`void set_action_triangle(int action_id, int action_icon, int type, int value, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height)`

No. 301. No script calls it.

1. `action_id` (int)
2. `action_icon` (int): one of [ActionIcon](#actionicon)
3. `type` (int)
4. `value` (int)
5. `x1` (float)
6. `y1` (float)
7. `z1` (float)
8. `x2` (float)
9. `y2` (float)
10. `z2` (float)
11. `x3` (float)
12. `y3` (float)
13. `z3` (float)
14. `height` (float)

### set_action_quad

`void set_action_quad(int action_id, int action_icon, int type, int value, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 302. Called 22,530 times.

1. `action_id` (int)
2. `action_icon` (int): one of [ActionIcon](#actionicon)
3. `type` (int): often `1L`, `0`
4. `value` (int): often `0`
5. `x1` (float)
6. `y1` (float)
7. `z1` (float)
8. `x2` (float)
9. `y2` (float)
10. `z2` (float)
11. `x3` (float)
12. `y3` (float)
13. `z3` (float)
14. `x4` (float)
15. `y4` (float)
16. `z4` (float)
17. `height` (float)

### set_action_circle

`void set_action_circle(int action_id, int action_icon, int type, int value, float x, float y, float z, float radius, float height)`

No. 303. Called 12,690 times.

1. `action_id` (int): often `63L`, `2401001`, `2401004`, `2401005`, `2401006`
2. `action_icon` (int): one of [ActionIcon](#actionicon)
3. `type` (int): often `1L`, `0L`, `0`
4. `value` (int): often `0`, `53L`, `313L`, `278L`
5. `x` (float): often `0.0f`, `-3937.0f`, `-1142.66f`, `-950.0f`, `1116.53f`
6. `y` (float): often `-776.0f`, `-2200.0f`, `1372.1799f`, `1177.0f`, `4347.8296f`
7. `z` (float): often `5.0f`, `10.0f`, `2791.81f`, `8.92f`, `83.06f`
8. `radius` (float): often `100.0f`, `765.0f`, `99.0f`, `200.0f`, `150.0f`
9. `height` (float): often `99.0f`, `200.0f`, `100.0f`

### delete_action

`void delete_action(int action_id)`

No. 304. Called 8,430 times.

1. `action_id` (int): often `63L`, `1804201`, `1804202`, `1003L`, `1004L`

### set_trigger_line

`void set_trigger_line(int trigger_id, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 305. Called 2,604 times.

1. `trigger_id` (int)
2. `x1` (float)
3. `y1` (float)
4. `z1` (float)
5. `x2` (float)
6. `y2` (float)
7. `z2` (float)
8. `height` (float): often `200.0f`

### set_trigger_circle

`void set_trigger_circle(int trigger_id, float x, float y, float z, float radius, float height)`

No. 306. Called 294 times.

1. `trigger_id` (int)
2. `x` (float)
3. `y` (float)
4. `z` (float)
5. `radius` (float)
6. `height` (float): often `200.0f`

### delete_trigger

`void delete_trigger(int trigger_id)`

No. 307. Called 13,110 times.

1. `trigger_id` (int): often `2147024896`, `2147024897`, `2147024898`, `2147024899`, `2147024900`

### set_area_line

`void set_area_line(int area_id, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 308. Called 2,850 times.

1. `area_id` (int): often `1002L`, `1001L`, `1101L`, `1102L`, `1202L`
2. `x1` (float): often `251.0f`, `120.87f`, `252.5f`, `178.98999f`, `-564.0f`
3. `y1` (float): often `-27.53f`, `-65.259995f`, `104.9f`, `95.61f`, `1348`
4. `z1` (float): often `5.0f`, `4.5f`, `4.4700003f`, `99`, `100`
5. `x2` (float): often `365.13f`, `366.11002f`, `389.62f`, `300.17f`, `-559.0f`
6. `y2` (float): often `-129.16f`, `-256.18f`, `255.32f`, `265.0f`, `1348`
7. `z2` (float): often `5.0f`, `4.5f`, `3.0f`, `99`, `100`
8. `height` (float): often `200.0f`, `100`, `200`, `1000.0f`, `100.0f`

### set_area_triangle

`void set_area_triangle(int area_id, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height)`

No. 309. No script calls it.

1. `area_id` (int)
2. `x1` (float)
3. `y1` (float)
4. `z1` (float)
5. `x2` (float)
6. `y2` (float)
7. `z2` (float)
8. `x3` (float)
9. `y3` (float)
10. `z3` (float)
11. `height` (float)

### set_area_quad

`void set_area_quad(int area_id, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 310. Called 3,294 times.

1. `area_id` (int)
2. `x1` (float)
3. `y1` (float)
4. `z1` (float)
5. `x2` (float)
6. `y2` (float)
7. `z2` (float)
8. `x3` (float)
9. `y3` (float)
10. `z3` (float)
11. `x4` (float)
12. `y4` (float)
13. `z4` (float)
14. `height` (float)

### set_area_circle

`void set_area_circle(int area_id, float x, float y, float z, float radius, float height)`

No. 311. Called 1,098 times.

1. `area_id` (int): often `1001L`, `1002L`, `3022000`, `3016000`, `1013000`
2. `x` (float): often `0.0f`, `600.0f`, `750.0f`, `37.73f`, `1800.0f`
3. `y` (float): often `-100.0f`, `5300.0f`, `1200.0f`, `2267.84f`, `-900.0f`
4. `z` (float): often `5.0f`, `10.0f`, `602.14996f`, `2.0f`, `1066.76f`
5. `radius` (float): often `250.0f`, `500.0f`, `400.0f`, `200.0f`, `150.0f`
6. `height` (float): often `100.0f`, `200.0f`, `99.0f`, `10.0f`, `300.0f`

### delete_area

`void delete_area(int area_id)`

No. 312. Called 29,076 times.

1. `area_id` (int): often `140351`, `1022100`, `7011000`, `1020000`, `1022000`

### set_action_info

`void set_action_info(int action_id, int action_icon, int type, int value)`

No. 313. Called 24 times.

1. `action_id` (int)
2. `action_icon` (int): one of [ActionIcon](#actionicon)
3. `type` (int): often `0L`
4. `value` (int): often `0`

### set_wall_line

`void set_wall_line(int wall_id, int target, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 315. Called 14,862 times.

1. `wall_id` (int): often `1101L`, `1001L`, `1L`, `-562036736`, `2L`
2. `target` (int): often `0`, `-2`
3. `x1` (float): often `-300.0f`, `-340.0f`, `2000.0f`, `-495.56f`, `631.35f`
4. `y1` (float): often `2300.0f`, `-2150.0f`, `1300.0f`, `-70.0f`, `250.0f`
5. `z1` (float): often `5.0f`, `-294.0f`, `-38.77f`, `805.0f`, `105.0f`
6. `x2` (float): often `-300.0f`, `340.0f`, `-25.43f`, `-203.63f`, `707.03f`
7. `y2` (float): often `-2300.0f`, `2150.0f`, `250.0f`, `-769.07f`, `-70.0f`
8. `z2` (float): often `5.0f`, `-294.0f`, `-38.77f`, `805.0f`, `105.0f`
9. `height` (float): often `100.0f`, `200.0f`, `1000.0f`, `99.0f`, `200`

### set_wall_triangle

`void set_wall_triangle(int wall_id, int target, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height)`

No. 316. No script calls it.

1. `wall_id` (int)
2. `target` (int)
3. `x1` (float)
4. `y1` (float)
5. `z1` (float)
6. `x2` (float)
7. `y2` (float)
8. `z2` (float)
9. `x3` (float)
10. `y3` (float)
11. `z3` (float)
12. `height` (float)

### set_wall_quad

`void set_wall_quad(int wall_id, int target, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 317. Called 666 times.

1. `wall_id` (int): often `11L`, `12L`, `5L`, `6L`
2. `target` (int): often `0`
3. `x1` (float): often `1420.4f`, `-285.14f`, `2900.0f`, `300.0f`
4. `y1` (float): often `1150.0f`, `429.1f`, `440.09f`
5. `z1` (float): often `5.0f`
6. `x2` (float): often `1381.6f`, `-236.14f`, `2700.0f`, `100.0f`
7. `y2` (float): often `1300.0f`, `537.27f`, `530.55f`
8. `z2` (float): often `5.0f`
9. `x3` (float): often `400.4f`, `50.1f`, `1100.0f`, `-900.0f`
10. `y3` (float): often `1300.0f`, `537.27f`, `530.55f`
11. `z3` (float): often `5.0f`
12. `x4` (float): often `400.4f`, `50.1f`, `900.0f`, `-1100.0f`
13. `y4` (float)
14. `z4` (float)
15. `height` (float)

### set_wall_circle

`void set_wall_circle(int wall_id, int target, float x, float y, float z, float radius, float height)`

No. 318. Called 10,614 times.

1. `wall_id` (int): often `2401001`, `1101L`, `1778384896`, `180215`, `2146437400`
2. `target` (int): often `-2`, `0`
3. `x` (float): often `1116.53f`, `-3420.0f`, `-459.73f`, `-1385.71f`, `-285.0f`
4. `y` (float): often `4347.8296f`, `479.23f`, `-213.26f`, `-201.58f`, `750.0f`
5. `z` (float): often `83.06f`, `16.41f`, `5.0f`, `-195.0f`, `4.8f`
6. `radius` (float): often `200.0f`, `180.0f`, `600.0f`, `250.0f`, `280.0f`
7. `height` (float): often `200.0f`, `99.0f`, `20.0f`

### delete_wall

`void delete_wall(int wall_id)`

No. 319. Called 10,536 times.

1. `wall_id` (int): often `1304100`, `1804201`, `180206`, `180207`, `1002L`

### treasure_box

`void treasure_box(int box, int item, int type, float x, float y, float z, float dir)`

No. 320. Called 7,800 times.

1. `box` (int)
2. `item` (int): often `1L`
3. `type` (int): often `0`
4. `x` (float)
5. `y` (float)
6. `z` (float)
7. `dir` (float): often `0`

### is_treasure_open

`int is_treasure_open(int box)`

No. 321. Called 7,806 times.

1. `box` (int): often `1`

### set_ring_target

`int set_ring_target(int target_id, float x, float y, float z, float radius)`

No. 322. Called 204 times.

1. `target_id` (int): often `2401004`, `2401005`, `2401006`, `2401007`, `2401008`
2. `x` (float)
3. `y` (float)
4. `z` (float)
5. `radius` (float): often `300.0f`, `200.0f`

### delete_ring_target

`int delete_ring_target(int target_id)`

No. 323. Called 996 times.

1. `target_id` (int): often `80102`, `80103`, `140238`, `1003L`, `1004L`

### encount

`int encount(int group, int battle_map, int can_lose)`

No. 324. Called 5,754 times.

1. `group` (int): often `1`, `759`, `717`, `711`, `83`
2. `battle_map` (int): often `38L`, `26L`, `29`, `48L`, `28L`
3. `can_lose` (int): often `0`, `1`

### set_ring_target_attr

`int set_ring_target_attr(int target_id, int ring_attr, float x, float y, float z, float radius)`

No. 325. Called 324 times.

1. `target_id` (int): often `180117`, `180201`, `180202`, `180211`, `80201`
2. `ring_attr` (int): often `0`, `1L`, `4L`, `5L`, `6L`
3. `x` (float): often `1790.0f`, `-1790.0f`, `0.0f`, `1195.5f`, `1983.4481f`
4. `y` (float): often `1165.0f`, `-4090.0f`, `1282.5f`, `2191.744f`, `0.0f`
5. `z` (float): often `1233.64f`, `578.54f`, `-685.12f`, `2450.0f`, `125.0f`
6. `radius` (float): often `80.0f`, `100.0f`, `64.0f`, `300.0f`, `150.0f`

### enable_ring

`void enable_ring()`

No. 326. Called 84 times.

### disable_ring

`void disable_ring()`

No. 327. Called 54 times.

### close_treasure

`int close_treasure(int box)`

No. 328. Called 5,202 times.

1. `box` (int): often `1`

### open_treasure

`int open_treasure(int box)`

No. 329. Called 5,214 times.

1. `box` (int): often `1`, `1967L`

### set_camera

`void set_camera(int camera)`

No. 400. Called 23,364 times.

1. `camera` (int): often `-1`, `1`, `0`, `3`, `6`

### set_camera_param

`void set_camera_param(int camera_param, int value)`

No. 401. Called 177,060 times.

1. `camera_param` (int): one of [CameraParam](#cameraparam)
2. `value` (int): often `1`, `-10000`, `10000`, `8`, `-932.3f`

### get_camera_param

`int get_camera_param(int camera_param)`

No. 402. Called 107,064 times.

1. `camera_param` (int): one of [CameraParam](#cameraparam)

### set_camera_angle

`void set_camera_angle(float x, float y, float z, float distance)`

No. 404. Called 29,862 times.

1. `x` (float): often `356`, `322.0f`, `356.0f`, `340.0f`, `354`
2. `y` (float): often `0.0f`, `0`
3. `z` (float): often `0`, `0.0f`, `45.0f`, `309.0f`, `326.0f`
4. `distance` (float): often `255.0f`, `700`, `1890.0f`, `400.0f`, `700.0f`

### set_camera_target

`void set_camera_target(int chara)`

No. 406. Called 11,172 times.

1. `chara` (int): one of [Chara](#chara)

### set_camera_offset

`void set_camera_offset(float x, float y, float z)`

No. 407. Called 14,904 times.

1. `x` (float): often `0.0f`, `0`, `-20`
2. `y` (float): often `0.0f`, `0`, `125`, `-150`, `180.0f`
3. `z` (float): often `87`, `144.0f`, `87.0f`, `530.0f`, `120.0f`

### fix_camera

`void fix_camera(float x, float y, float z, float rot_x, float rot_y, float rot_z, float angle_frames, float pos_frames)`

No. 408. Called 564 times.

1. `x` (float): often `-710.7f`, `27.7f`, `14.8f`
2. `y` (float): often `-256.0f`, `-1117.4f`, `-901.7f`
3. `z` (float): often `612.2f`, `206.8f`, `184.1f`
4. `rot_x` (float): often `-82.4f`, `27.7f`, `-766`, `14.8f`
5. `rot_y` (float): often `252.8f`, `-469.0f`, `2857`, `-152.7f`
6. `rot_z` (float): often `87.5f`, `161.5f`, `1187`, `144.8f`
7. `angle_frames` (float): often `1`, `16`, `8`
8. `pos_frames` (float): often `1`, `2`, `8`

### release_camera

`void release_camera()`

No. 409. Called 498 times.

### wait_camera

`void wait_camera()`

No. 417. Called 20,412 times.

### set_camera_fov

`void set_camera_fov(int camera, float fov)`

No. 418. Called 702 times.

1. `camera` (int): often `0`
2. `fov` (float): often `30.0f`

### get_camera_fov

`float get_camera_fov(int camera)`

No. 419. Called 6 times.

1. `camera` (int): often `0`

### set_camera_clip

`void set_camera_clip(float near, float far)`

No. 420. Called 773 times.

1. `near` (float): often `30.0f`, `10.0f`, `200.0f`, `100.0f`, `5.0f`
2. `far` (float): often `30000.0f`, `40000.0f`, `50000.0f`, `55000.0f`

### get_camera_offset

`void get_camera_offset(Vec3 *out)`

No. 423. Called 7,800 times.

1. `out` (Vec3 *)

### get_camera_vec

`void get_camera_vec(Vec3 *out)`

No. 424. Called 13,212 times.

1. `out` (Vec3 *)

### start_demo

`void start_demo()`

No. 500. Called 51,996 times.

### finish_demo

`void finish_demo()`

No. 501. Called 50,826 times.

### is_demo

`int is_demo()`

No. 503. Called 24,150 times.

### get_pad

`int get_pad(int pad, int pad_kind)`

No. 504. Called 9,425 times.

1. `pad` (int): often `1L`, `0`, `1`
2. `pad_kind` (int): one of [PadKind](#padkind)

### vibration

`void vibration(int pad, int frames)`

No. 505. Called 4,722 times.

1. `pad` (int): often `1`, `1L`
2. `frames` (int): often `10`, `5`, `20`, `2`, `0`

### sin

`float sin(float angle)`

No. 506. Called 28,609 times.

1. `angle` (float)

### cos

`float cos(float angle)`

No. 507. Called 21,846 times.

1. `angle` (float)

### sqrt

`float sqrt(float value)`

No. 508. Called 16,098 times.

1. `value` (float)

### atan2

`float atan2(float y, float x)`

No. 509. Called 13,128 times.

1. `y` (float)
2. `x` (float)

### rand

`int rand(int max)`

No. 510. Called 27,823 times.

1. `max` (int): often `300`, `3`, `2`, `3000`, `4`

### get_global

`Global *get_global()`

No. 511. Called 7,273 times.

### add_gald

`int add_gald(int gald)`

No. 512. Called 13,117 times.

1. `gald` (int): often `0`, `-500`, `100`, `10000`

### set_flag

`void set_flag(int flag)`

No. 513. Called 53,826 times.

1. `flag` (int): often `407L`, `408L`, `425L`, `600L`, `812L`

### reset_flag

`void reset_flag(int flag)`

No. 514. Called 63,906 times.

1. `flag` (int): often `408L`, `425L`, `812L`, `600L`, `400L`

### get_flag

`int get_flag(int flag)`

No. 515. Called 68,504 times.

1. `flag` (int): often `425L`, `338L`, `725L`, `427L`, `1023L`

### shop

`int shop(int shop_id)`

No. 516. Called 2,616 times.

1. `shop_id` (int): often `37`

### quest_menu

`int quest_menu(int)`

No. 517 (guess). Called 2,610 times.

1. unknown (int): often `0`

### set_quest_time

`void set_quest_time(int frames)`

No. 518. Called 2,604 times.

1. `frames` (int)

### start_quest_time

`void start_quest_time()`

No. 519. Called 10,602 times.

### stop_quest_time

`void stop_quest_time()`

No. 520. Called 15,852 times.

### show_quest_title

`void show_quest_title()`

No. 521. Called 1,338 times.

### select_arena_chara

`int select_arena_chara(int other_chara)`

No. 522. Called 48 times.

1. `other_chara` (int): often `0`

### fade

`void fade(int fade, int frames)`

No. 523. Called 116,620 times.

1. `fade` (int): one of [Fade](#fade)
2. `frames` (int): often `30`, `0`, `60`, `8`, `-1`

### show_action_icon

`void show_action_icon(int action_icon)`

No. 524. Called 96 times.

1. `action_icon` (int): one of [ActionIcon](#actionicon)

### is_learn_recipe

`int is_learn_recipe(int recipe)`

No. 525. Called 336 times.

1. `recipe` (int)

### learn_recipe

`void learn_recipe(int recipe)`

No. 526. Called 108 times.

1. `recipe` (int)

### set_ring_attr

`int set_ring_attr(int ring_attr, int unused)`

No. 528. Called 7,836 times.

1. `ring_attr` (int): often `0L`, `-1`
2. `unused` (int): often `0`

### play_movie

`void play_movie(int movie)`

No. 529. Called 30 times.

1. `movie` (int): often `1`, `4`, `3`, `0`

### get_pad_acc

`int get_pad_acc(int pad, Vec3 *out)`

No. 530. Called 12 times.

1. `pad` (int): often `1L`
2. `out` (Vec3 *)

### disable_dimming

`void disable_dimming()`

No. 532. Called 636 times.

### enable_dimming

`void enable_dimming()`

No. 533. Called 642 times.

### is_quest

`int is_quest()`

No. 534. Called 36,846 times.

### end_quest

`void end_quest(int quest_result)`

No. 535. Called 2,616 times.

1. `quest_result` (int): often `0L`, `3L`

### get_quest

`Quest *get_quest()`

No. 536. Called 28,350 times.

### set_menu_flag

`void set_menu_flag(int menu, int on)`

No. 537. Called 23,496 times.

1. `menu` (int): often `12L`, `1L`
2. `on` (int): often `1`, `0`

### get_menu_flag

`int get_menu_flag(int menu)`

No. 538. Called 5,208 times.

1. `menu` (int)

### open_menu

`int open_menu(int menu)`

No. 539. Called 7,830 times.

1. `menu` (int): often `1L`, `12L`, `15L`, `13L`, `14L`

### init_game

`void init_game()`

No. 540. Called 6 times.

### get_clear_count

`int get_clear_count()`

No. 541. Called 36 times.

### add_clear_count

`int add_clear_count()`

No. 542. Called 13 times.

### update_chat

`void update_chat()`

No. 543. Called 2,646 times.

### disable_menu

`void disable_menu(int disable)`

No. 544. Called 5,346 times.

1. `disable` (int): often `1`, `0`

### release_battle

`void release_battle()`

No. 545. Called 3,192 times.

### load_battle

`void load_battle(int system, int party, int battle_map)`

No. 546. Called 13,812 times.

1. `system` (int): often `1`, `0`
2. `party` (int): often `1`, `0`
3. `battle_map` (int): often `-2`, `-1`

### get_chat_flag

`int get_chat_flag(int chat_id)`

No. 547. Called 6 times.

1. `chat_id` (int): often `108L`

### chat

`void chat(int chat_id)`

No. 548. Called 11 times.

1. `chat_id` (int): often `108L`

### add_grade

`u32 add_grade(int grade)`

No. 549. Called 60 times.

1. `grade` (int): often `0`

### add_synopsis

`void add_synopsis(int synopsis)`

No. 550. Called 1,272 times.

1. `synopsis` (int): often `62L`, `48L`, `1L`, `136L`, `70L`

### start_arena

`void start_arena(int course, int rank)`

No. 553. Called 24 times.

1. `course` (int)
2. `rank` (int)

### end_arena

`int end_arena(int course, int rank, int lose)`

No. 554. Called 24 times.

1. `course` (int)
2. `rank` (int)
3. `lose` (int)

### is_save_data

`int is_save_data()`

No. 555. Called 6 times.

### get_controller_type

`int get_controller_type(int pad)`

No. 556. Called 6 times.

1. `pad` (int): often `0`

### stop_voice

`void stop_voice()`

No. 558. Called 860 times.

### set_now_loading

`void set_now_loading(int mode)`

No. 559. Called 17,448 times.

1. `mode` (int): often `2`, `0`, `1`

### reset_config

`void reset_config()`

No. 561. Called 6 times.

### is_load_battle

`int is_load_battle()`

No. 562. Called 2,598 times.

### load_battle_now

`void load_battle_now(int system, int party, int battle_map)`

No. 563. Called 16,248 times.

1. `system` (int): often `1`
2. `party` (int): often `1`, `0`
3. `battle_map` (int): often `1`, `0`

### check_save

`int check_save()`

No. 564. Called once.

### check_save_space

`int check_save_space()`

No. 565. Called once.

### return_to_data_manager

`void return_to_data_manager()`

No. 566. Called 2 times.

### host_237

`u32 host_237()`

No. 567. Called 25 times.

### get_gallery_title

`char *get_gallery_title(int index)`

No. 568 (guess). Called 10 times.

1. `index` (int)

### host_239

`void host_239(int)`

No. 569. Called 2,175 times.

1. unknown (int): often `0`, `2`, `1`

### host_23a

`void host_23a(char *)`

No. 570. Called 10 times.

1. unknown (char *)

### host_23b

`void host_23b(int)`

No. 571. Called 95 times.

1. unknown (int): often `18L`, `17L`

### host_23c

`int host_23c()`

No. 572. Called 10 times.

### change_map

`void change_map(int map, float x, float y, float z, float dir)`

No. 600. Called 13,206 times.

1. `map` (int): often `361L`, `357L`, `134L`, `401L`, `437L`
2. `x` (float): often `0.0f`, `-276`, `146.79f`, `-50.0f`, `-840.0f`
3. `y` (float): often `0.0f`, `-304`, `216.93999f`, `1250.0f`, `595.0f`
4. `z` (float): often `0.0f`, `5.0f`, `-2`, `1805.0f`, `6.5f`
5. `dir` (float): often `270.0f`, `0.0f`, `180.0f`, `90.0f`, `315.0f`

### change_map_movie

`void change_map_movie(int map, int movie, int unused)`

No. 601. Called 4,788 times.

1. `map` (int): often `3000L`
2. `movie` (int): often `19L`, `17L`
3. `unused` (int): often `0`

### get_map

`int get_map()`

No. 602. Called 32,346 times.

### quake

`void quake(float power, int count, int frames)`

No. 604. Called 294 times.

1. `power` (float): often `8.0f`, `5.0f`, `20.0f`, `60`, `10.0f`
2. `count` (int): often `3`, `60`, `6`, `30.0f`, `60.0f`
3. `frames` (int): often `120`, `5`, `60`, `10`, `60.0f`

### set_map_motion_speed

`int set_map_motion_speed(int object, float speed)`

No. 606. Called 25,602 times.

1. `object` (int): often `2`, `1`, `0`, `3`, `4`
2. `speed` (float): often `0.0f`, `1.0f`, `-1.0f`, `0.5f`, `60.0f`

### set_map_motion_frame

`int set_map_motion_frame(int object, float frame)`

No. 607. Called 13,566 times.

1. `object` (int): often `2`, `1`, `3`, `0`, `4`
2. `frame` (float): often `0.0f`, `120.0f`, `150`, `30.0f`, `30`

### get_map_motion_frame

`float get_map_motion_frame(int object)`

No. 608. Called 6 times.

1. `object` (int): often `4`

### set_map_visible_speed

`int set_map_visible_speed(int object, float speed)`

No. 609. Called 24,258 times.

1. `object` (int): often `1`, `3`, `4`, `2`, `5`
2. `speed` (float): often `0.0f`, `1.0f`, `-1.0f`, `60.0f`

### set_map_visible_frame

`int set_map_visible_frame(int object, float frame)`

No. 610. Called 12,828 times.

1. `object` (int): often `1`, `3`, `2`, `4`
2. `frame` (float): often `0.0f`, `120.0f`, `150`, `30.0f`, `30`

### get_map_node_pos

`int get_map_node_pos(int object, char *node, Vec3 *out)`

No. 612. Called 3,383 times.

1. `object` (int): often `0`, `1`, `2`, `3`, `16`
2. `node` (char *)
3. `out` (Vec3 *)

### play_map_motion

`int play_map_motion(int object, int on)`

No. 613. Called 2,124 times.

1. `object` (int): often `1`, `3`, `2`, `4`, `6`
2. `on` (int): often `0`, `1`

### rotate_light

`void rotate_light(float x, float y, float z, int frames)`

No. 614. Called 462 times.

1. `x` (float)
2. `y` (float): often `0.0f`
3. `z` (float)
4. `frames` (int)

### set_back_color

`void set_back_color(int r, int g, int b)`

No. 617. Called 222 times.

1. `r` (int): often `45`, `0`, `169`, `170`, `62`
2. `g` (int): often `40`, `170`, `20`, `153`, `83`
3. `b` (int): often `65`, `120`, `161`, `56`, `70`

### show_map_node

`int show_map_node(int object, char *node, int visible)`

No. 618. Called 1,933 times.

1. `object` (int): often `0`, `1`, `5`, `6`, `4`
2. `node` (char *)
3. `visible` (int): often `0`, `1`

### get_map_motion_frames

`int get_map_motion_frames(int object)`

No. 619. Called 2,676 times.

1. `object` (int)

### start_camera_motion

`void start_camera_motion()`

No. 620. Called 4,344 times.

### set_camera_motion_frame

`void set_camera_motion_frame(float frame)`

No. 622. Called 4,362 times.

1. `frame` (float): often `0.0f`

### set_map_file_motion

`void set_map_file_motion(int chara, int file, int index, int motion)`

No. 623. Called 15,426 times.

1. `chara` (int): one of [Chara](#chara)
2. `file` (int): often `31L`
3. `index` (int): often `0L`, `1L`, `2L`, `3L`, `4L`
4. `motion` (int): often `127L`

### set_camera_motion

`void set_camera_motion(int file, int index)`

No. 624. Called 4,344 times.

1. `file` (int): often `31L`
2. `index` (int): often `0L`, `1L`, `2L`, `3L`, `4L`

### get_camera_motion_frames

`int get_camera_motion_frames()`

No. 625. Called 4,356 times.

### load_map

`void load_map(int map)`

No. 626. Called 2,676 times.

1. `map` (int)

### set_world_map_mark

`int set_world_map_mark(int place, int on)`

No. 628. Called 6 times.

1. `place` (int)
2. `on` (int)

### get_world_map_place

`int get_world_map_place()`

No. 630. Called 6 times.

### load_picture

`int load_picture(int slot, char *file)`

No. 631. Called 3,173 times.

1. `slot` (int): often `4`, `3`, `2`, `1L`, `1`
2. `file` (char *): often `0`

### set_picture

`Picture *set_picture(int slot, int image, int x, int y, int w, int h)`

No. 632. Called 9,150 times.

1. `slot` (int): often `100L`, `4L`, `3`, `2`, `1`
2. `image` (int): often `0`, `1`, `2`, `0L`, `1L`
3. `x` (int): often `-107`, `0`, `-640`, `5`, `512`
4. `y` (int): often `0`, `112`, `-448`, `36.0f`
5. `w` (int): often `854`, `0`
6. `h` (int): often `448`, `0`, `80`, `104`

### set_map_motion

`int set_map_motion(int file, int index, int object)`

No. 633. Called 942 times.

1. `file` (int): often `31L`
2. `index` (int): often `150L`, `151L`, `152L`, `153L`, `154L`
3. `object` (int): often `2`, `0`, `1`

### get_frame_count

`u32 get_frame_count()`

No. 634. Called 78 times.

### move_map_collision

`void move_map_collision(float z)`

No. 636. Called 480 times.

1. `z` (float): often `-5.0f`, `5.0f`, `2.0f`

### get_map_bone_pos

`int get_map_bone_pos(int object, char *node, Vec3 *out)`

No. 637. Called 5,502 times.

1. `object` (int): often `0`, `1`, `3`, `14`, `12`
2. `node` (char *)
3. `out` (Vec3 *)

### set_map_texture_speed

`int set_map_texture_speed(int object, float speed)`

No. 641. Called 8,490 times.

1. `object` (int): often `2`, `1`, `4`
2. `speed` (float): often `1.0f`, `0.0f`

### set_map_texture_frame

`int set_map_texture_frame(int object, float frame)`

No. 642. Called 5,208 times.

1. `object` (int): often `1`
2. `frame` (float): often `0.0f`

### set_map_texture

`int set_map_texture(int file, int index, int object)`

No. 650. Called 108 times.

1. `file` (int): often `31L`
2. `index` (int): often `0L`, `5L`, `6L`, `7L`, `8L`
3. `object` (int): often `2`, `1`

### delete_picture

`void delete_picture(int slot)`

No. 651. Called 36 times.

1. `slot` (int): often `1`, `2`, `3`

### host_28c

`int host_28c(int, int)`

No. 652. Called 5 times.

1. unknown (int): often `14`
2. unknown (int): often `-1`

### music

`void music(int music, float volume, int frames, int stop_previous)`

No. 701. Called 27,259 times.

1. `music` (int): often `134217730`, `134217729`, `59`, `58`, `56`
2. `volume` (float): often `0.0f`, `1.0f`, `0.3f`, `0.5f`
3. `frames` (int): often `30`, `99`, `60`, `40`, `0`
4. `stop_previous` (int): often `0`, `1L`

### reset_fs_se

`void reset_fs_se()`

No. 702. Called 2,598 times.

### set_fs_se

`void set_fs_se(int terrain, char *name)`

No. 703. Called 3,998 times.

1. `terrain` (int)
2. `name` (char *): often `0`

### se

`void se(char *name, float volume, float pan, int flags)`

No. 704. Called 46,820 times.

1. `name` (char *)
2. `volume` (float): often `1.0f`, `0.7f`, `0.6f`, `0.5f`, `0.4f`
3. `pan` (float): often `0.0f`, `1.0f`, `-0.5f`, `0.5f`, `-1.0f`
4. `flags` (int): often `0`, `1L`, `0.0f`

### se_3d

`int se_3d(char *name, float volume, float x, float y, float z)`

No. 705. Called 36,396 times.

1. `name` (char *)
2. `volume` (float): often `1.0f`, `0.7f`, `0.4f`, `0.5f`, `0.8f`
3. `x` (float): often `-2400.0f`, `-2000.0f`, `0`, `-1600.0f`, `1334.73f`
4. `y` (float): often `-4200.0f`, `0`, `4950.0f`, `1009.06f`, `2975.0f`
5. `z` (float): often `5.0f`, `1000.0f`, `0`, `-600.0f`, `-2480.6702f`

### se_lp_2d

`int se_lp_2d(int se_id, char *name, float volume, float pan)`

No. 706. Called 5,550 times.

1. `se_id` (int): often `20031L`, `10001L`, `10002L`, `20001L`, `20030L`
2. `name` (char *)
3. `volume` (float): often `1.0f`, `0.5f`, `0.2f`, `0.8f`, `0.0f`
4. `pan` (float): often `0.0f`, `0`, `-1.0f`, `-0.5f`, `1.0f`

### se_lp_3d

`int se_lp_3d(int se_id, char *name, float volume, float x, float y, float z)`

No. 707. Called 39,822 times.

1. `se_id` (int): often `10001L`, `10010L`, `10011L`, `10002L`, `20000L`
2. `name` (char *)
3. `volume` (float): often `1.0f`, `0.3f`, `0.2f`, `0.5f`, `0.4f`
4. `x` (float): often `0.0f`, `-1135.0f`, `1790.0f`, `1135.0f`, `-1790.0f`
5. `y` (float): often `-6090.0f`, `-835.0f`, `0.0f`, `-4000.0f`, `-1950.0f`
6. `z` (float): often `150.0f`, `578.54f`, `1233.64f`, `700.0f`, `1000.0f`

### se_stop

`void se_stop(int se_id, int frames)`

No. 708. Called 47,436 times.

1. `se_id` (int): often `20031L`, `10001L`, `10002L`, `10005L`, `20001L`
2. `frames` (int): often `10`, `30`, `20`, `5`, `60`

### set_se_volume

`void set_se_volume(int se_id, float volume, int frames)`

No. 709. Called 2,299 times.

1. `se_id` (int): often `10006L`, `10005L`, `10010L`, `10009L`, `10007L`
2. `volume` (float): often `0.3f`, `0.0f`, `0.5f`, `1.0f`, `0.2f`
3. `frames` (int): often `10`, `30`, `60`, `20`, `40`

### set_se_pan

`void set_se_pan(int se_id, float pan)`

No. 710. Called 12 times.

1. `se_id` (int): often `20000L`
2. `pan` (float)

### set_se_pos

`void set_se_pos(int se_id, float x, float y, float z)`

No. 711. Called 15,804 times.

1. `se_id` (int): often `10001L`, `10002L`
2. `x` (float)
3. `y` (float)
4. `z` (float)

### reset_reverb

`void reset_reverb()`

No. 714. Called 4,615 times.

### set_reverb

`void set_reverb(int reverb, float level)`

No. 715. Called 10,139 times.

1. `reverb` (int): often `1L`, `3L`, `4L`, `5L`, `2L`
2. `level` (float): often `0.3f`, `0.2f`, `0.25f`, `0.4f`, `0.15f`

### snd_event

`void snd_event(int kind, int value, int value2, int value3)`

No. 716. Called 1,452 times.

1. `kind` (int): often `2L`, `1L`
2. `value` (int): often `134217730`, `16`, `1`, `2`, `11`
3. `value2` (int): often `134217729`, `4`, `134217728`, `134217730`, `32`
4. `value3` (int): often `0`, `134217729`, `134217728`, `134217730`, `60`

### stop_se_lp_all

`void stop_se_lp_all()`

No. 717. Called 2,604 times.

### stop_se_all

`void stop_se_all()`

No. 718. Called 12 times.

### prepare_music

`void prepare_music(int music)`

No. 719. Called 636 times.

1. `music` (int): often `10641`, `10732`, `10733`, `10734`, `10735`

### start_music

`void start_music()`

No. 720. Called 636 times.

### is_music_ready

`int is_music_ready()`

No. 721. Called 2,598 times.

### stop_stream

`void stop_stream(int frames)`

No. 723. Called 642 times.

1. `frames` (int): often `30`, `1`

### party_in

`int party_in(int chara, int monster)`

No. 800. Called 5,382 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`, `1`

### party_out

`int party_out(int chara, int monster)`

No. 801. Called 5,262 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`, `1`

### get_party_index

`int get_party_index(int chara, int monster)`

No. 802. Called 14,658 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`, `1`

### add_item

`void add_item(int item, int count)`

No. 803. Called 16,013 times.

1. `item` (int): often `123L`, `1L`, `2L`, `17L`, `145L`
2. `count` (int): often `1`, `-1`, `7`, `-9`, `-10`

### get_item

`int get_item(int item)`

No. 804. Called 10,800 times.

1. `item` (int): often `101L`, `109L`, `123L`, `112L`, `113L`

### get_equip

`int get_equip(int chara, int monster, int slot)`

No. 805. Called 2,604 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int)
3. `slot` (int)

### set_equip

`void set_equip(int chara, int monster, int item)`

No. 806. Called 2,682 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`
3. `item` (int): often `340L`, `397L`, `326L`, `384L`, `424L`

### remove_equip

`void remove_equip(int chara, int monster, int slot)`

No. 807. Called 2,610 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int)
3. `slot` (int)

### get_party_top

`int get_party_top()`

No. 808. Called 3,384 times.

### get_party_top_name

`char *get_party_top_name()`

No. 809. Called 12 times.

### get_item_name

`char *get_item_name(int item)`

No. 810. Called 18,270 times.

1. `item` (int): often `123L`

### get_chara_name

`char *get_chara_name(int chara)`

No. 811. Called 10,518 times.

1. `chara` (int): one of [Chara](#chara)

### recover_party

`void recover_party(int kind)`

No. 812. Called 13,824 times.

1. `kind` (int): often `0L`

### set_party_level

`int set_party_level(int chara, int monster, int level)`

No. 814. Called 10,482 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`, `1`
3. `level` (int): often `3`, `1`, `20`, `2`

### change_party_hp

`void change_party_hp(int hp_change, int value)`

No. 815. Called 642 times.

1. `hp_change` (int): one of [HpChange](#hpchange)
2. `value` (int)

### get_item_type

`int get_item_type(int item)`

No. 819. Called 12 times.

1. `item` (int)

### get_monster_name

`char *get_monster_name(int monster_id)`

No. 820. Called 5,244 times.

1. `monster_id` (int)

### get_party_list

`int get_party_list(int *out, int monster)`

No. 821. Called 96 times.

1. `out` (int *)
2. `monster` (int): often `1`, `0`

### learn_title

`void learn_title(int chara, int title)`

No. 822. Called 5,208 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### is_learn_title

`int is_learn_title(int chara, int title)`

No. 823. Called 15,768 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int): often `11L`, `13L`, `14L`, `15L`, `10L`

### delete_title

`void delete_title(int chara, int title)`

No. 824. Called 12 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### set_title

`int set_title(int chara, int title)`

No. 825. Called 6 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### save_party

`void save_party()`

No. 827. Called 18 times.

### clear_party

`void clear_party()`

No. 828. Called 18 times.

### restore_party

`void restore_party()`

No. 829. Called 48 times.

### get_title_name

`void get_title_name(int chara, int title)`

No. 830. Called 5,208 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### learn_arte

`void learn_arte(int chara, int arte)`

No. 831. Called 60 times.

1. `chara` (int): one of [Chara](#chara)
2. `arte` (int): often `74L`, `78L`, `72L`, `73L`, `77L`

### get_monster_book_count

`int get_monster_book_count()`

No. 833. Called 2,598 times.

### get_hard_battle_count

`int get_hard_battle_count()`

No. 834. Called 2,598 times.

### update_zone_rate

`void update_zone_rate(Zone *zone, Vec3 *pos)`

No. 901. Called 2,640 times.

1. `zone` (Zone *)
2. `pos` (Vec3 *)

### set_zone

`void set_zone(Zone *zone, Vec3 *points, float near_rate, float far_rate)`

No. 902. Called 2,640 times.

1. `zone` (Zone *)
2. `points` (Vec3 *)
3. `near_rate` (float): often `-1.0f`, `-0.5f`
4. `far_rate` (float): often `1.0f`

### find_zone

`int find_zone(ZoneSet *zone_set, Vec3 *pos)`

No. 903. Called 2,598 times.

1. `zone_set` (ZoneSet *)
2. `pos` (Vec3 *)

### interpolate

`float interpolate(float to, float from, float t, float t_to, float t_from)`

No. 904. Called 12 times.

1. `to` (float): often `-10.0f`
2. `from` (float): often `0.0f`
3. `t` (float)
4. `t_to` (float): often `10`
5. `t_from` (float): often `0.0f`

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `int abs(int value)`
- `float add_abs(float a, float b)`
- `int add_camera_zones(CameraZone *camera_zones, ZoneSet *zone_set, Vec3 *points, ZoneParam *zone_params, int count)`
- `void add_gald_window(int window, int x, int y, int gald)`
- `void add_vec3(Vec3 *a, Vec3 *b, Vec3 *out)`
- `float add_vec3_length(Vec3 *to, Vec3 *from, float length, Vec3 *pos, Vec3 *out)`
- `void add_vec3_xy(Vec3 *a, Vec3 *b, Vec3 *out)`
- `void add_zones(ZoneSet *zone_set, Vec3 *points, ZoneParam *zone_param, int count)`
- `thread void appear_person(int chara, int frames)`
- `void bind_enemies(EnemyData *enemy_data, int count, Vec3 *points, int point_max)`
- `int bind_npc(Npc *npc, NpcData *data, NpcMessage *messages, int count, Vec3 *points)`
- `int blend_zone_values(ZoneSet *zone_set, float *a, float *b, float *out, int count)`
- `thread void blink_eye(int chara, int eye, int half_eye, int close_eye, int *busy)`
- `thread void blink_eye_ptr(int chara, int *eye, int *half_eye, int *close_eye, int *busy)`
- `void change_equip(int chara, int monster, int slot, int item)`
- `void change_equip_all(int chara, int monster, Equip *equip)`
- `void change_map_fade(int map, float x, float y, float z, float dir)`
- `void change_map_fade_ex(int map, float x, float y, float z, float dir, int keep)`
- `void change_map_return(int map, float x, float y, float z, float dir, int return_gimmick_mode, int main_mode, int gimmick_mode, int map_arg, int map_arg2)`
- `void check_move(int chara, int test_chara, Vec3 *pos, Vec3 *out, int finish)`
- `thread void circle_person(int chara, Vec3 *center, float *radius, float *speed, int *busy)`
- `int clear_camera_limit(CameraLimit *camera_limit, int force)`
- `void clear_camera_limit_all()`
- `void clear_return_pos()`
- `void close_window_or(int window)`
- `void connect_zone_param(ZoneParam *zone_param, ZoneParam *prev_zone_param)`
- `void copy_chars(char *from, char *out, int count)`
- `void copy_flag(int flag, int from_flag)`
- `void copy_gimmick(Gimmick *out, Gimmick *gimmick)`
- `void copy_previous_zone_side(CameraZone *camera_zone, int index, int from_index)`
- `void copy_vec3(Vec3 *out, Vec3 *vec)`
- `void copy_zone_param(ZoneParam *out, ZoneParam *zone_param)`
- `void copy_zone_side(CameraZone *out, CameraZone *camera_zone, int index, int from_index)`
- `void copy_zone_start_limits(ZoneSet *zone_set, int id)`
- `thread void count_frames(int *count, int *busy)`
- `int count_lines(char *text)`
- `void count_npc_pages(Npc *npc)`
- `void cross_vec3(Vec3 *a, Vec3 *b, Vec3 *out)`
- `float cross_vec3_xy(Vec3 *a, Vec3 *b)`
- `void delete_camera_mover(CameraMover *mover)`
- `thread void delete_effect_late(int effect_id, int frames)`
- `void delete_gimmick_triggers(Gimmick *gimmick)`
- `thread void delete_person_moved(int chara)`
- `void delete_zone_area(ZoneSet *zone_set)`
- `float dot_vec3(Vec3 *a, Vec3 *b)`
- `float dot_vec3_xy(Vec3 *a, Vec3 *b)`
- `TreasureItem *draw_treasure_item(TreasureGroup *group)`
- `float extend_line(Vec3 *to, Vec3 *from, float length, Vec3 *out)`
- `float fabs(float value)`
- `thread void fade_black_rate(float *rate, float next_rate, int frames)`
- `thread void fade_white_rate(float *rate, float next_rate, int frames)`
- `thread void fall_person(int chara, float gravity, float from_z, float to_z, int *busy)`
- `thread void fall_person_frames(int chara, float gravity, int frames)`
- `int find_current_zone(ZoneSet *zone_set, int pos)`
- `QuestEvent *find_quest_event(int trigger_id)`
- `QuestEvent2 *find_quest_event2(int trigger_id)`
- `QuestEvent2 *find_quest_event2_ptr(int trigger_id)`
- `char *find_text(TextEntry *entries, int id)`
- `int find_text_index(TextEntry *entries, int id)`
- `Treasure *find_treasure(int box)`
- `TreasureData *find_treasure_data(TreasureData *treasure_data, int count)`
- `TreasureGroup *find_treasure_group(int id)`
- `void finish_demo_all()`
- `void finish_demo_camera(int frames)`
- `void finish_demo_count(int unused)`
- `void finish_demo_save(int *demo)`
- `void finish_gimmick_demo(Gimmick *gimmick, int frames)`
- `thread void fly_person(int chara, Vec3 *pos, float speed, int *busy)`
- `thread void follow_map_bone(int chara, int object, char *bone, int *busy)`
- `thread void follow_person(int chara, int target_chara, float distance, float angle, int *busy)`
- `thread void follow_person_offset(int chara, int target_chara, int *busy)`
- `float get_angle(Vec3 *from, Vec3 *to)`
- `float get_atan2_degree(float y, float x)`
- `void get_camera_angle(CameraAngle *camera_angle, int frames)`
- `void get_circle_pos(Vec3 *out, Vec3 *center, float radius, float angle)`
- `int get_conversation(Conversation *conversation, Npc *npc)`
- `float get_corner_angle(Vec3 *center, Vec3 *a, Vec3 *b)`
- `Npc *get_current_npc()`
- `float get_degree_diff(float to, float from)`
- `float get_distance(Vec3 *a, Vec3 *b)`
- `float get_distance_sub(Vec3 *a, Vec3 *b)`
- `float get_distance_xy(Vec3 *a, Vec3 *b)`
- `float get_enemy_start(EnemyData *enemy_data, Vec3 *out)`
- `int get_flag_bits(int first_flag, int last_flag)`
- `int get_flag_byte(int first_flag, int unused)`
- `void get_front_window_pos(Vec3 *out)`
- `float get_length(Vec3 *vec)`
- `float get_length_xy(Vec3 *vec)`
- `void get_main_party(int *out)`
- `int get_map_node_stand(Vec4 *out, char *node, float dir)`
- `void get_menu_flag_all(int *flags)`
- `void get_middle(Vec3 *out, Vec3 *a, Vec3 *b)`
- `char *get_model_name_or(int model)`
- `char *get_motion_name(int model, int motion)`
- `void get_normal(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out)`
- `void get_npc_area(NpcData *npc_data, Vec3 *pos, Vec3 *out, float dir)`
- `float get_npc_dir(Npc *npc, int index)`
- `float get_person_angle(int chara, int target_chara)`
- `float get_person_angle_at(int chara, Vec3 *pos)`
- `float get_person_dir(int chara, int target_chara)`
- `float get_person_dir_from(int chara, int target_chara)`
- `float get_person_distance(int chara, int target_chara)`
- `void get_person_front(int chara, float x, float y, float dir, Vec3 *out)`
- `void get_person_middle(Vec3 *out, int chara, int target_chara)`
- `void get_person_side(Vec3 *out, int chara, float distance, float angle)`
- `void get_plane_normal(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out)`
- `float get_player_speed_min(float speed)`
- `void get_pos(Vec3 *out, int chara)`
- `float get_pos_dir(int chara, Vec3 *pos)`
- `void get_pos_or(Vec3 *out, int chara, float x, float y, float z)`
- `int get_quest_battle(QuestBattle *battle, int unused, int trigger_id)`
- `int get_quest_battle_flag(QuestBattle *battle, int unused, int trigger_id)`
- `int get_quest_id()`
- `int get_return_map()`
- `ReturnPos *get_return_pos()`
- `SavedCamera *get_saved_camera()`
- `void get_stand(Vec4 *out, int chara)`
- `char *get_talk_name(Talk *talk)`
- `char *get_talk_text(Talk *talk)`
- `char *get_text_or_empty(char *text)`
- `void get_time_digits(char *out, int frames)`
- `int get_treasure_chara(int box)`
- `int get_treasure_item(Treasure *treasure)`
- `int get_treasure_name(Treasure *treasure, char *out)`
- `int get_voice_tag(Talk *talk, char *out)`
- `void get_zone_angle(ZoneParam *zone_param, float rate, CameraAngle *camera_angle)`
- `void get_zone_angle_near(ZoneParam *zone_param, float rate, CameraAngle *camera_angle)`
- `void get_zone_corners(Zone *zone, Vec3 *out)`
- `float get_zone_distance(Zone *zone, Vec3 *pos)`
- `int *get_zone_end_limits(ZoneSet *zone_set, int id, int value)`
- `int *get_zone_limits(ZoneSet *zone_set, int id, int value, int is_end)`
- `float get_zone_side_pos(Zone *zone, float distance, Vec3 *pos, Vec3 *out)`
- `int *get_zone_start_limits(ZoneSet *zone_set, int id, int value)`
- `int has_conversation(Npc *npc)`
- `int has_conversation_text(Conversation *conversation)`
- `int has_npc_area(NpcData *npc_data)`
- `int hide_enemy_person(EnemyPerson *enemy, int value)`
- `void hide_person_effect(int chara)`
- `int information_window(int window, int flags, int select_count, char *text)`
- `void init_camera_limit(CameraLimit *camera_limit)`
- `void init_camera_mover(CameraMover *mover, int chara)`
- `void init_camera_stack()`
- `void init_camera_zone(CameraZone *camera_zone)`
- `int init_camera_zones(CameraZone *camera_zones, int count)`
- `void init_enemies(EnemyData *enemy_data, int count)`
- `void init_enemy_person(EnemyPerson *enemy, EnemyData *enemy_data)`
- `void init_npcs(Npc *npcs, int count, NpcData *npc_data, NpcMessage *messages, int message_count, NpcStages *stages)`
- `void init_treasure(Treasure *treasure, TreasureData *treasure_data, TreasureGroup *group)`
- `void init_treasures(TreasureData *treasure_data, int count, TreasureGroup *groups, int group_count)`
- `void init_zone_set(ZoneSet *zone_set)`
- `float interpolate_script(float to, float from, float t, float t_to, float t_from)`
- `float interpolate_sin(float to, float from, float angle)`
- `int is_between(float value, float min, float max)`
- `int is_camera_angle_diff(CameraAngle *a, CameraAngle *b)`
- `int is_camera_angle_moved(ZoneSet *zone_set)`
- `int is_dir_between(float dir, float from_dir, float to_dir)`
- `int is_empty_text(char *text)`
- `int is_enemy_disabled(EnemyData *enemy_data)`
- `int is_flag_between(int first_flag, int last_flag)`
- `int is_in_current_zone(ZoneSet *zone_set)`
- `int is_in_zone(Zone *zone, float near_rate, float far_rate)`
- `int is_in_zone_height(ZoneSet *zone_set, Zone *zone, ZoneParam *zone_param, Vec3 *pos)`
- `int is_marta_party()`
- `int is_npc_active(Npc *npc)`
- `int is_npc_model(Npc *npc)`
- `int is_pad_count(int *timer, int *count, int need_count, int max_frames, int buttons)`
- `int is_party(int chara)`
- `int is_party_full()`
- `int is_tenebrae_party()`
- `int is_treasure_disabled(TreasureData *treasure_data)`
- `int is_zone_entered(ZoneSet *zone_set, int id)`
- `thread void jump_person(int chara, Vec3 *pos, float speed, float jump_speed, int *busy)`
- `void load_appear_effect(int chara)`
- `void load_effect(int effect_id, int effect)`
- `void load_vanish_effect(int chara)`
- `thread void look_around(int chara)`
- `thread void look_around_down(int chara, int *busy)`
- `void look_away(int chara, int target_chara, int frames)`
- `void look_each_other(int chara, int target_chara, int frames)`
- `void look_person(int chara, int target_chara, int frames)`
- `void look_person_at(int chara, int target_chara, int frames)`
- `thread void look_person_flag(int chara, int target_chara, int *busy)`
- `thread void look_person_frames(int chara, int target_chara, int count)`
- `void look_person_half(int chara, int target_chara, int frames)`
- `thread void look_person_loop(int chara, int *target_chara, int *frames)`
- `thread void look_person_moved(int chara, int target_chara, int frames)`
- `thread void look_person_nod(int chara, int target_chara, int frames)`
- `thread void look_person_shake(int chara, int target_chara, int frames)`
- `thread void look_person_side(int chara, int target_chara, int *busy)`
- `thread void look_person_tilt(int chara, int target_chara, int frames)`
- `void look_person_wait(int chara, int target_chara, int frames)`
- `int make_path(Vec3 *out, Vec3 *points, int count, int path_type)`
- `void make_stand(Vec4 *out, Vec3 *pos, float dir)`
- `void make_stand_pos(Vec4 *out, Vec3 *pos)`
- `float make_vec3_length(Vec3 *to, Vec3 *from, float length, Vec3 *out)`
- `int match_text(char *text, char *prefix)`
- `void message_window_empty(int window)`
- `int message_window_model(int window, int flags, int chara, int select_count, int wait, int model, char *title, char *text)`
- `void message_window_talk(int window, int flags, int x, int y, char *title, Talk *talk)`
- `thread void move_camera_at(Vec3 *pos, float angle_x, float angle_z, float z, float distance, float from_z, int count)`
- `thread void move_camera_height(float from_z, float to_z, int count, int *busy)`
- `float move_camera_mover(CameraMover *mover, float x, float y, float z, int pos_frames, int frames)`
- `thread void move_camera_offset(Vec3 *offset, int frames)`
- `thread void move_mover_offset(CameraMover *mover)`
- `void move_player_to_gimmick(Gimmick *gimmick)`
- `thread void move_pos_all(int chara, Vec3 *points, int count, float speed, int *busy)`
- `void move_pos_angle(int chara, float angle, float distance, float speed)`
- `void move_pos_at(int chara, Vec3 *pos, float speed)`
- `float move_pos_dir(int chara, float x, float y, float z, float speed)`
- `float move_pos_dir_at(int chara, Vec3 *pos, float speed)`
- `float move_pos_front(int chara, int base_chara, float x, float y, float dir, float speed)`
- `float move_pos_turn(int chara, float x, float y, float z, float speed)`
- `void move_pos_wait(int chara, int test_chara, Vec3 *pos, float speed, int max_frames, int unused)`
- `void move_to_gimmick(Gimmick *gimmick, int chara)`
- `thread void nod_head(int chara, int target_chara, int frames)`
- `void normalize_vec3(Vec3 *vec, Vec3 *out)`
- `void open_camera_limit(CameraLimit *camera_limit)`
- `void open_menu_no12()`
- `void open_menu_only(int menu, int *flags)`
- `void open_menu_only_one(int menu)`
- `void party_in_all()`
- `void place_enemies(EnemyData *enemy_data, int count, Vec3 *points, int point_max)`
- `int place_enemy(EnemyData *enemy_data)`
- `void play_gimmick(Gimmick *gimmick, Vec3 *offset)`
- `void play_gimmick_demo(Gimmick *gimmick, Vec3 *offset)`
- `void play_gimmick_motion(Gimmick *gimmick)`
- `int play_gimmick_object(Gimmick *gimmick, float speed)`
- `void play_gimmick_object_wait(Gimmick *gimmick)`
- `void play_gimmick_se(Gimmick *gimmick, char *name, float volume, float pan)`
- `thread void play_map_motion_frames(int object, float frame, float speed, int frames)`
- `int pop_camera(int frames)`
- `int pop_camera_zone(int frames)`
- `ReturnPos *pop_return_pos()`
- `void print_camera_limit()`
- `void print_vec3(char *name, Vec3 *vec)`
- `void print_vec3_index(char *name, int index, Vec3 *vec)`
- `void print_zone_offset(ZoneSet *zone_set, int count)`
- `void print_zone_param(ZoneParam *zone_param)`
- `float project_point(Vec3 *pos, Vec3 *a, Vec3 *b, Vec3 *out, float *length)`
- `float project_point_xy(Vec3 *pos, Vec3 *a, Vec3 *b, Vec3 *out)`
- `float project_zone(Zone *zone, Vec3 *pos, Vec3 *out)`
- `int push_camera(int camera_id)`
- `int push_return_pos(int gimmick_mode)`
- `void reload_map()`
- `void reset_camera_limit(CameraLimit *camera_limit)`
- `thread void reset_dynamics(int chara, int on)`
- `void reset_head_dir(int chara, int frames)`
- `void reset_person(int chara, float x, float y, float z, float dir, int model, int move_type, float speed)`
- `void reset_quest_flags()`
- `void reset_sound()`
- `int restore_enemy_person(EnemyPerson *enemy)`
- `int return_map(int unused)`
- `int return_map_ex(int unused, int flags)`
- `void return_map_here(int unused)`
- `void rotate_pos(Vec3 *pos, float x, float y, float dir, Vec3 *out)`
- `void run_camera_mover(CameraMover *mover, float x, float y, float z, int move_frames, float angle_x, float angle_y, float angle_z, float distance, int angle_frames, float offset_x, float offset_y, float offset_z, int offset_frames)`
- `void run_camera_mover_pos(CameraMover *mover, float x, float y, float z, int move_frames, float angle_x, float angle_y, float angle_z, float distance, int angle_frames)`
- `void run_gimmick(Gimmick *gimmick, int is_delete, char *se_name)`
- `void run_gimmick_no_object(Gimmick *gimmick)`
- `int run_gimmick_once(Gimmick *gimmick)`
- `int run_gimmick_once_flag(Gimmick *gimmick)`
- `int save_camera_limit(CameraLimit *camera_limit, int limit_id)`
- `void save_zone_camera_limit(ZoneSet *zone_set)`
- `void scale_vec3(Vec3 *vec, float scale, Vec3 *out)`
- `thread void se_move(int chara, int se_id, char *name, float volume)`
- `thread void se_move_loop(int chara, int se_id, char *name, float volume, int frames)`
- `int select_message(int window, int flags, int select_count, int x, int y, char *title, char *text)`
- `int select_text(int window, int first, int last, char *text)`
- `int select_window_last(int window, char *text, int count)`
- `void set_action_box(int action_id, int action_icon, Vec3 *pos, float w, float h)`
- `void set_action_box_value(int action_id, int action_icon, int type, int value, Vec3 *pos, float w, float h)`
- `void set_action_line_all(int action_id, int action_icon, Vec3 *points, int count, int loop)`
- `void set_action_triangle_all(int action_id, int action_icon, int type, int value, float *points, int count, int height)`
- `void set_action_wall_box(int action_id, int action_icon, int type, int value, Vec3 *pos, float w, float h)`
- `void set_action_wall_line(int action_id, int action_icon, Vec3 *points)`
- `void set_area_box(int area_id, Vec3 *pos, float w, float h)`
- `void set_area_line_all(int area_id, Vec3 *points, int count, int loop)`
- `void set_area_line_at(int area_id, Vec3 *a, Vec3 *b)`
- `void set_area_triangle_all(int area_id, float *points, int count, int height)`
- `void set_balloon_head(int chara, int balloon, float z)`
- `void set_balloon_person(int chara, int balloon)`
- `void set_balloon_wait(int chara, int balloon)`
- `void set_bit(int *bits, int index, int on)`
- `void set_camera_angle_rate(float value, float from, float to, float from_x, float from_y, float from_z, float to_x, float to_y, float to_z)`
- `void set_camera_at(Vec3 *pos, float angle_x, float angle_z, float z, float distance)`
- `void set_camera_at_ex(Vec3 *pos, float angle_x, float angle_z, float z, float distance, int fov, int camera)`
- `void set_camera_distance(float distance)`
- `void set_camera_face(int chara, int fov)`
- `void set_camera_face_dir(int chara, int fov, float dir)`
- `void set_camera_face_ex(int chara, int fov, float dir, float angle_x)`
- `void set_camera_limit_max(CameraLimit *camera_limit, int max_x, int max_y, int max_x2, int max_y2)`
- `void set_camera_limit_min(CameraLimit *camera_limit, int min_x, int min_y, int min_x2, int min_y2)`
- `void set_effect_on(int effect_id, int on)`
- `void set_enemy_groups(int chara, EnemyGroup *groups, int count, Vec3 *points, int unused)`
- `void set_event_person(int chara, Vec3 *pos, int z, int model)`
- `void set_flag_bits(int value, int first_flag, int last_flag)`
- `void set_flag_byte(int value, int first_flag)`
- `void set_flag_on(int flag, int on)`
- `void set_flag_range(int first_flag, int last_flag, int on)`
- `void set_flag_table(FlagEntry *entries)`
- `void set_gimmick_camera(Gimmick *gimmick)`
- `int set_gimmick_done(Gimmick *gimmick, int done)`
- `int set_gimmick_quad(Gimmick *gimmick, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height, int done)`
- `void set_menu_flag_all(int *flags)`
- `void set_menu_flag_on(int on)`
- `thread void set_motion_moved(int chara, int motion)`
- `void set_motion_next(int chara, int motion)`
- `thread void set_motion_next_flag(int chara, int motion, int *busy)`
- `int set_motion_turned(int chara, int motion, int wait)`
- `void set_motion_two(int chara, int motion, int next_motion)`
- `thread void set_motion_two_flag(int chara, int motion, int next_motion, int *busy)`
- `thread void set_motion_two_thread(int chara, int motion, int next_motion)`
- `void set_motion_wait(int chara, int motion)`
- `void set_mover_offset(CameraMover *mover, float x, float y, float z, int frames)`
- `void set_party_level_auto()`
- `void set_person_angle(int chara, Vec3 *pos, float angle, int model)`
- `void set_person_angle_float(int chara, Vec3 *pos, float angle, int model)`
- `void set_person_float(int chara, float z, int on)`
- `void set_person_front(int base_chara, int chara, float x, float y, float z, float dir, int model)`
- `void set_person_front_at(Vec3 *pos, float dir, int chara, float x, float y, float z, float dir_offset, int model)`
- `void set_person_or_pos(int chara, float x, float y, float z, float dir, int model)`
- `void set_person_or_pos_at(int chara, Vec3 *pos, float dir, int model)`
- `int set_person_party(int chara, float x, float y, float z, float dir, int model, int move_type, float speed)`
- `void set_person_same(int chara, int base_chara, int model)`
- `void set_person_stand(int chara, Vec4 *stand, int model, int move_type, float speed)`
- `void set_person_visible(int chara, int visible)`
- `void set_person_visible_hit(int chara, int visible)`
- `void set_player_at(int chara, Vec3 *pos)`
- `void set_player_same(int chara)`
- `void set_pos_at(int chara, Vec3 *pos)`
- `void set_pos_reset(int chara, Vec3 *pos)`
- `void set_pos_same(int chara, int base_chara)`
- `void set_quest_enemy(QuestEnemy *enemies, int index, int chara, float x, float y, float z, float dir, int move_type, float speed)`
- `void set_return_pos(Vec3 *pos, float dir)`
- `void set_stand(Vec4 *base, Vec4 *out, float x, float y, float z, float dir)`
- `void set_stand_dir(Vec4 *base, Vec4 *out, float dir, float distance)`
- `void set_stand_from(Vec4 *base, Vec4 *out)`
- `void set_trigger_line_at(int trigger_id, Vec3 *a, Vec3 *b)`
- `void set_vec3(Vec3 *out, float x, float y, float z)`
- `void set_vec3_z_two(Vec3 *a, Vec3 *b, float a_z, float b_z)`
- `void set_wall_box(int wall_id, int target, Vec3 *pos, float w, float h)`
- `void set_wall_line_all(int wall_id, int target, Vec3 *points, int count, int loop)`
- `int set_zone_angle_now(ZoneSet *zone_set)`
- `void set_zone_camera_limit_min(ZoneSet *zone_set, float min_x, float min_y, float min_x2, float min_y2)`
- `void set_zone_flags(ZoneSet *zone_set, int flags)`
- `void set_zone_limit(ZoneSet *zone_set, int index, int value)`
- `void set_zone_offset(ZoneSet *zone_set, int index, Vec3 *start, Vec3 *end)`
- `void set_zone_offset_z(ZoneSet *zone_set, int index, float start_z, float end_z)`
- `void set_zone_script(Zone *zone, Vec3 *points, float near_rate, float far_rate)`
- `thread void shake_head(int chara, int target_chara, int frames)`
- `void show_conversation(int window, int flags, Npc *npc, Conversation *conversation, int wait)`
- `void show_npc_debug(Npc *npc)`
- `void shuffle_chars(char *list, int count)`
- `void shuffle_ints(int *list, int count)`
- `void start_camera_mover(CameraMover *mover, int target_chara, float x, float y, float z)`
- `void start_demo_camera(int camera_id)`
- `void start_demo_count(int unused)`
- `void start_demo_save(int *demo)`
- `void start_gimmick_camera(Gimmick *gimmick, CameraMover *mover, Vec3 *offset)`
- `void start_gimmick_demo(Gimmick *gimmick, int frames)`
- `thread void start_talk_mouth(int chara, int mouth, int *busy)`
- `void start_zone_limits(ZoneSet *zone_set, int id, int value)`
- `void stop_effect_late(int effect_id)`
- `void stop_se_all_script()`
- `int strlen(char *text)`
- `void sub_camera_angle(CameraAngle *a, CameraAngle *b, CameraAngle *out)`
- `void sub_vec3(Vec3 *a, Vec3 *b, Vec3 *out)`
- `void sub_vec3_length(Vec3 *from, Vec3 *to, Vec3 *out, float length)`
- `void sub_vec3_xy(Vec3 *a, Vec3 *b, Vec3 *out)`
- `void swap_camera_limit(CameraLimit *camera_limit)`
- `thread void swing_person(int chara, float height, float angle_speed, int *busy)`
- `thread void talk_mouth(int chara, int mouth, int half_mouth, int open_mouth, int *busy)`
- `thread void talk_mouth_end(int chara, int mouth, int half_mouth, int open_mouth, int end_mouth, int *busy)`
- `int talk_select(int window, int chara, int select_count, char *title, char *text)`
- `int talk_select_window(int window, int flags, int chara, int select_count, char *title, char *text)`
- `float tan(float angle)`
- `void toggle_bit(int *bits, int index)`
- `int toggle_flag(int flag)`
- `void toggle_zone_area(ZoneSet *zone_set)`
- `void turn_camera_mover(CameraMover *mover, float angle_x, float angle_y, float angle_z, float distance, int angle_frames, int unused)`
- `thread void turn_dir_motion(int chara, float dir, int motion, int turn_motion, int *busy)`
- `void turn_each_other(int chara, int target_chara, Vec2 *dirs)`
- `void update_zone_angle(ZoneSet *zone_set)`
- `void update_zone_camera(ZoneSet *zone_set, Vec3 *pos)`
- `void update_zone_limit(ZoneSet *zone_set, int flags)`
- `void update_zone_offset(ZoneSet *zone_set, float rate)`
- `void update_zone_rate_script(Zone *zone, Vec3 *pos)`
- `void update_zones(ZoneSet *zone_set, Vec3 *pos)`
- `thread void vanish_person(int chara, int frames)`
- `void wait_camera_now(int frames)`
- `void wait_effect(int effect_id, int max_frames)`
- `void wait_gimmick_camera(Gimmick *gimmick)`
- `void wait_motion_end(int chara)`
- `int wait_motion_frame(int chara)`
- `int wait_motion_length(int chara)`
- `void wait_mover_offset(CameraMover *mover)`
- `void wait_music()`
- `void wait_npc_turn(Npc *npc)`
- `void wait_person_move(int chara)`
- `void wait_person_turn(int chara)`
- `int wait_zone_camera(ZoneSet *zone_set, int chara)`
- `void wrap_camera_angle(CameraAngle *target, CameraAngle *camera_angle)`
- `float wrap_degree(float degree)`
- `float wrap_degree_once(float degree)`
- `float wrap_degree_signed(float degree)`

## Constants

### ActionIcon

`ACTION_ICON_NONE` = 0, `ACTION_ICON_ENTER` = 1, `ACTION_ICON_TALK` = 2, `ACTION_ICON_TO_FIELD` = 3, `ACTION_ICON_SHOP` = 4, `ACTION_ICON_EXAMINE` = 5, `ACTION_ICON_OPEN` = 6, `ACTION_ICON_PUSH` = 7, `ACTION_ICON_PULL` = 8, `ACTION_ICON_CONTROL` = 9, `ACTION_ICON_SWITCH` = 10, `ACTION_ICON_ASCEND` = 11, `ACTION_ICON_DESCEND` = 12, `ACTION_ICON_JUMP` = 13, `ACTION_ICON_HIT` = 14, `ACTION_ICON_READ` = 15, `ACTION_ICON_REST` = 16, `ACTION_ICON_EAT` = 17, `ACTION_ICON_EXIT` = 18, `ACTION_ICON_MOVE` = 19, `ACTION_ICON_GRAB` = 20, `ACTION_ICON_UNKNOWN` = 21, `ACTION_ICON_ALERT` = 22, `ACTION_ICON_SAVE` = 23

### CameraParam

`CAMERA_PARAM_FOV` = 2, `CAMERA_PARAM_ANGLE_FRAMES` = 3, `CAMERA_PARAM_POS_FRAMES` = 4, `CAMERA_PARAM_ANGLE_X` = 20, `CAMERA_PARAM_ANGLE_Y` = 21, `CAMERA_PARAM_ANGLE_Z` = 22, `CAMERA_PARAM_DISTANCE` = 23, `CAMERA_PARAM_LIMIT` = 24

### Chara

`CHARA_LLOYD` = 1, `CHARA_COLETTE` = 2, `CHARA_GENIS` = 3, `CHARA_RAINE` = 4, `CHARA_SHEENA` = 5, `CHARA_ZELOS` = 6, `CHARA_PRESEA` = 7, `CHARA_REGAL` = 8, `CHARA_EMIL` = 9, `CHARA_MARTA` = 10, `CHARA_RICHTER` = 11, `CHARA_TENEBRAE` = 12, `CHARA_PLAYER` = 999999

### Fade

`FADE_BLACK_IN` = 0, `FADE_BLACK_OUT` = 1, `FADE_WHITE_IN` = 2, `FADE_WHITE_OUT` = 3, `FADE_CROSS` = 4, `FADE_NONE` = 5

### HpChange

`HP_CHANGE_HP_SUB` = 1, `HP_CHANGE_HP_SUB_PERCENT` = 2, `HP_CHANGE_TP_SUB` = 3, `HP_CHANGE_TP_SUB_PERCENT` = 4, `HP_CHANGE_HP_ADD` = 5, `HP_CHANGE_HP_ADD_PERCENT` = 6, `HP_CHANGE_TP_ADD` = 7, `HP_CHANGE_TP_ADD_PERCENT` = 8

### PadKind

`PAD_KIND_HOLD` = 0, `PAD_KIND_NEW` = 1, `PAD_KIND_REPEAT` = 2

### PersonAttr

`PERSON_ATTR_HIT` = 0, `PERSON_ATTR_VISIBLE` = 1, `PERSON_ATTR_DRAW` = 2, `PERSON_ATTR_FLOAT` = 3, `PERSON_ATTR_FIX_DIR` = 4, `PERSON_ATTR_FIX_MOTION` = 5, `PERSON_ATTR_TERRAIN` = 6, `PERSON_ATTR_EMIL_MODE` = 7

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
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
```
