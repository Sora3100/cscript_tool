# Functions of the scripts: Tales of Vesperia, scenes and battles

Made by `tools/function_docs.py`; change `hosts/vesperia.h` instead of this file.

678 functions of the game, 674 with a name, and 222 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### print_debug

`void print_debug(char *format)`

No. 1. Called 72,457 times.

1. `format` (char *)

### set_person

`int set_person(int chara, char *chara_def, int x, int y, int z)`

No. 2. Called 18,933 times.

1. `chara` (int): one of [Chara](#chara)
2. `chara_def` (char *): often `0`
3. `x` (int): often `0`, `544`, `0.0f`, `-288`, `-80`
4. `y` (int): often `0`, `315`, `50`, `54`, `515`
5. `z` (int): often `0`, `233`, `-200`, `0.0f`, `-404`

### change_map

`int change_map(char *map_name, int x, int y, int z, int dir)`

No. 3. Called 13,765 times.

1. `map_name` (char *)
2. `x` (int): often `0`, `7500`, `-21`, `-23`, `31`
3. `y` (int): often `0`, `1600`, `-17`, `37`, `30`
4. `z` (int): often `0`, `-30000`, `-63`, `-2277`, `-585`
5. `dir` (int): often `0`, `-180`, `180`, `90`, `-90`

### set_param

`int set_param(int chara, enum_t chara_param, int value)`

No. 4. Called 290,045 times.

1. `chara` (int): one of [Chara](#chara)
2. `chara_param` (enum_t): one of [CharaParam](#charaparam)
3. `value` (int): often `1`, `0`, `0L`, `100`, `240L`

### set_motion

`int set_motion(int chara, char *motion_name)`

No. 5. Called 42,247 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion_name` (char *)

### set_pos

`int set_pos(int chara, int x, int y, int z)`

No. 6. Called 26,955 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (int): often `0`, `1912`, `-16`, `1735`, `-1400`
3. `y` (int): often `0`, `-17`, `100`, `50`, `-94`
4. `z` (int): often `0`, `-163`, `272`, `1425`, `-673`

### set_model

`int set_model(int chara, char *chara_def)`

No. 7. Called 1,411 times.

1. `chara` (int): one of [Chara](#chara)
2. `chara_def` (char *)

### get_global

`Global *get_global()`

No. 8. Called 82,660 times.

### get_pad_dat

`u32 get_pad_dat(int pad)`

No. 9. Called 2,922 times.

1. `pad` (int): often `0`

### get_pad_rep

`u32 get_pad_rep(int pad)`

No. 10. Called 8 times.

1. `pad` (int): often `0`

### get_pad_new

`u32 get_pad_new(int pad)`

No. 11. Called 22,299 times.

1. `pad` (int): often `1`, `2`, `3`, `4`, `0`

### rand

`int rand(int max)`

No. 13. Called 35,002 times.

1. `max` (int): often `100`, `360`, `6L`, `7`, `2`

### suspend

`void suspend(enum_t wait, int value)`

No. 15. Called 266,763 times.

1. `wait` (enum_t): one of [Wait](#wait)
2. `value` (int): often `0`, `2`, `1`, `30`, `30L`

### rand_f

`float rand_f(float max)`

No. 16. Called 4,098 times.

1. `max` (float): often `100.0f`, `250.0f`, `360.0f`, `16.0f`, `0.2f`

### set_scope

`int set_scope(int scope_name, Vec3 *points, int point_count)`

No. 28. Called 6,802 times.

1. `scope_name` (int): often `500L`, `501L`, `35000`, `213L`, `502L`
2. `points` (Vec3 *)
3. `point_count` (int): often `4`, `3`

### show_debug

`void show_debug(int show)`

No. 29. Called 13 times.

1. `show` (int): often `0`

### set_framerate

`void set_framerate(enum_t framerate)`

No. 30. Called 57 times.

1. `framerate` (enum_t): often `0L`, `1L`

### stop_motion

`int stop_motion(int chara, int channel)`

No. 31. Called 503 times.

1. `chara` (int): one of [Chara](#chara)
2. `channel` (int): often `-3L`, `3`, `1`, `3L`

### set_map

`void set_map(char *map_name)`

No. 32. Called 21 times.

1. `map_name` (char *)

### load_map

`void load_map(char *map_name)`

No. 34. Called 24 times.

1. `map_name` (char *)

### set_map_exclusive

`void set_map_exclusive(char *map_name, char *map_name2, char *map_name3)`

No. 35. Called 133 times.

1. `map_name` (char *)
2. `map_name2` (char *): often `0`
3. `map_name3` (char *): often `0`

### delete_person

`void delete_person(int chara)`

No. 36. Called 6,232 times.

1. `chara` (int): one of [Chara](#chara)

### get_param

`int get_param(int chara, enum_t chara_param)`

No. 37. Called 63,191 times.

1. `chara` (int): one of [Chara](#chara)
2. `chara_param` (enum_t): one of [CharaParam](#charaparam)

### fadeout

`void fadeout(int frames, u32 color)`

No. 38. Called 31,133 times.

1. `frames` (int): often `30L`, `100L`, `15`, `10`, `15L`
2. `color` (u32): often `-16777216`, `-1L`, `0xff000000`, `0x40ff2020`

### fadein

`void fadein(int frames)`

No. 39. Called 21,420 times.

1. `frames` (int): often `30L`, `15L`, `30`, `10`, `60`

### set_env

`int set_env(enum_t env, int value)`

No. 40. Called 21,211 times.

1. `env` (enum_t): one of [Env](#env)
2. `value` (int): often `1`, `0`, `100`, `35`, `2`

### get_env

`int get_env(enum_t env)`

No. 41. Called 3,862 times.

1. `env` (enum_t): one of [Env](#env)

### enemy_encount

`int enemy_encount()`

No. 42. Called 1,728 times.

### get_dir_p2p

`int get_dir_p2p(int chara, int target_chara)`

No. 43. Called 10,630 times.

1. `chara` (int): one of [Chara](#chara)
2. `target_chara` (int): one of [Chara](#chara)

### set_scope_actinfo

`void set_scope_actinfo(int scope_name, int info, int hide_in_demo)`

No. 44. Called 5,588 times.

1. `scope_name` (int): often `500L`, `501L`, `502L`, `200L`, `5600L`
2. `info` (int): often `1L`, `6L`, `5L`, `4L`, `0L`
3. `hide_in_demo` (int): often `1L`, `0`, `1`

### set_field_camera_angle

`void set_field_camera_angle(int angle)`

No. 45. Called 809 times.

1. `angle` (int): often `0`, `-100`, `-60`, `100`

### set_weather

`void set_weather(char *weather)`

No. 46. Called 6,541 times.

1. `weather` (char *)

### get_weather

`char *get_weather()`

No. 47. Called 14,425 times.

### is_gamestate

`int is_gamestate(enum_t game_state)`

No. 48. Called 36,651 times.

1. `game_state` (enum_t): one of [GameState](#gamestate)

### set_gadget

`int set_gadget(int id, char *model_name, int x, int y, int z)`

No. 49. Called 17,458 times.

1. `id` (int): often `6500L`, `6501L`, `8101L`, `6502L`, `8102L`
2. `model_name` (char *)
3. `x` (int): often `0`, `50`, `100`, `-15441`, `600`
4. `y` (int): often `0`, `591.0f`, `150`, `300`, `820`
5. `z` (int): often `0`, `1505.0f`, `1725`, `-2388`, `675`

### delete_gadget

`void delete_gadget(int id)`

No. 50. Called 12,813 times.

1. `id` (int): often `6500L`, `6501L`, `8101L`, `8102L`, `8103L`

### get_pos

`int get_pos(Vec3 *pos, int chara, enum_t bone, int relative)`

No. 51. Called 62,039 times.

1. `pos` (Vec3 *)
2. `chara` (int): one of [Chara](#chara)
3. `bone` (enum_t): one of [Bone](#bone)
4. `relative` (int): often `0`, `1`

### set_motion_define

`int set_motion_define(int chara, char *motion_define)`

No. 52. Called 2 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion_define` (char *)

### move_pos

`int move_pos(int chara, int x, int y, int z, int frames)`

No. 53. Called 15,827 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (int): often `0`, `3727`, `-7`, `150`, `1150`
3. `y` (int): often `0`, `-17`, `-2100`, `1`, `13`
4. `z` (int): often `1110`, `-16770`, `1259`, `280`, `-50`
5. `frames` (int): often `150`, `500`, `150L`, `500L`, `550`

### enable_motion_script

`void enable_motion_script(int chara, int channel, int enable)`

No. 56. Called 48,208 times.

1. `chara` (int): one of [Chara](#chara)
2. `channel` (int): often `0`, `1`, `2`, `0L`, `2L`
3. `enable` (int): often `0`, `1`

### start_demo

`void start_demo()`

No. 57. Called 15,586 times.

### finish_demo

`void finish_demo()`

No. 58. Called 16,779 times.

### btl_order_effect

`void btl_order_effect(Effect *effect, enum_t effect_id, enum_t type, int unit)`

No. 59. Called 3,972 times.

1. `effect` (Effect *)
2. `effect_id` (enum_t)
3. `type` (enum_t): often `0L`
4. `unit` (int): often `2147483647`

### btl_is_ready_effect

`int btl_is_ready_effect(Effect *effect)`

No. 60. Called 1,324 times.

1. `effect` (Effect *)

### btl_generate_effect

`void btl_generate_effect(Effect *effect)`

No. 61. Called 5,316 times.

1. `effect` (Effect *)

### btl_generate_effect_exec_script

`void btl_generate_effect_exec_script(Effect *effect)`

No. 62. Called 1,324 times.

1. `effect` (Effect *)

### set_lookat

`void set_lookat(int chara, int target_chara, enum_t bone, int x, int y, int z)`

No. 65. Called 108,832 times.

1. `chara` (int): one of [Chara](#chara)
2. `target_chara` (int): one of [Chara](#chara)
3. `bone` (enum_t): one of [Bone](#bone)
4. `x` (int): often `0`, `20`, `34146`, `-100`, `115`
5. `y` (int): often `10`, `0`, `200`, `100`, `30`
6. `z` (int): often `0`, `-100`, `-46607`, `-345`, `-50`

### set_lookat_define

`void set_lookat_define(int chara, char *lookat_define)`

No. 66. Called 1,203 times.

1. `chara` (int): one of [Chara](#chara)
2. `lookat_define` (char *)

### btl_start_magic_arts

`void btl_start_magic_arts(u32 arts)`

No. 67. Called 1,149 times.

1. `arts` (u32): often `443L`, `444L`, `445L`, `446L`, `447L`

### btl_end_magic_arts

`void btl_end_magic_arts()`

No. 68. Called 1,149 times.

### window_move

`void window_move(int window, int x, int y)`

No. 69. Called 9,884 times.

1. `window` (int): often `0`, `1`, `2`, `3`, `4`
2. `x` (int): often `0`, `50`, `-50`, `100`, `-100`
3. `y` (int): often `0`, `-50`, `-30`, `-20`, `50`

### window_time

`void window_time(int window, int frames)`

No. 70. Called 105 times.

1. `window` (int): often `0`, `1`, `2`, `1000L`, `305`
2. `frames` (int): often `60`, `30`, `40`, `70`, `50`

### message_window

`void message_window(int window, enum_t type, enum_t place, enum_t, enum_t flags, int chara, char *name, char *text)`

No. 71. Called 3,141 times.

1. `window` (int): often `0`, `2`, `1000L`, `601L`, `1`
2. `type` (enum_t): often `0L`, `2L`, `1L`, `3L`, `4L`
3. `place` (enum_t): often `10L`, `11L`, `5L`, `4L`
4. unknown (enum_t): often `1L`, `0L`, `7L`
5. `flags` (enum_t): often `0L`, `0`, `1L`
6. `chara` (int): one of [Chara](#chara)
7. `name` (char *): often `0`
8. `text` (char *)

### info_window

`void info_window(int window, enum_t flags, char *text)`

No. 72. Called 38,223 times.

1. `window` (int): often `2`, `0x10000500`, `0`, `1`, `1000L`
2. `flags` (enum_t): often `0`, `0L`, `2L`, `1L`
3. `text` (char *)

### select_window

`void select_window(int window, enum_t flags, char *title, char *text)`

No. 73. Called 19,498 times.

1. `window` (int): often `0`, `0x6000`, `1000L`, `99`, `1`
2. `flags` (enum_t): often `0`, `0L`, `1L`, `2L`
3. `title` (char *)
4. `text` (char *)

### btl_get_chara_num

`u32 btl_get_chara_num()`

No. 74. Called 11,009 times.

### btl_get_chara_no

`int btl_get_chara_no(u32 index)`

No. 75. Called 11,009 times.

1. `index` (u32)

### btl_is_chara

`int btl_is_chara(int unit)`

No. 76. Called 56,964 times.

1. `unit` (int): often `2147483647`

### btl_reset_chara_hit_list

`void btl_reset_chara_hit_list(int unit)`

No. 77. Called 87 times.

1. `unit` (int): often `2147483647`

### get_select

`int get_select()`

No. 78. Called 6,513 times.

### get_pad_bit

`u32 get_pad_bit(enum_t pad_button)`

No. 79. Called 9,729 times.

1. `pad_button` (enum_t): one of [PadButton](#padbutton)

### set_ladder

`void set_ladder(int ladder, Vec3 *points, int dir, int, int *segments)`

No. 80. Called 9 times.

1. `ladder` (int): often `50L`, `51L`, `52L`
2. `points` (Vec3 *)
3. `dir` (int): often `-90`, `90`
4. unknown (int): often `0`
5. `segments` (int *)

### get_string

`char *get_string(int table_name)`

No. 81. Called 71,293 times.

1. `table_name` (int): often `10004L`, `10006L`, `10017L`, `10003L`, `10007L`

### sinf

`float sinf(float angle)`

No. 84. Called 17,201 times.

1. `angle` (float): often `0.0f`

### cosf

`float cosf(float angle)`

No. 85. Called 17,177 times.

1. `angle` (float): often `0.0f`

### tanf

`float tanf(float angle)`

No. 86. Called once.

1. `angle` (float)

### register_drag_object

`void register_drag_object(int id, int size, float)`

No. 88. Called 267 times.

1. `id` (int): often `206L`, `207L`, `1000`, `1001`, `208L`
2. `size` (int): often `150`
3. unknown (float): often `1.0f`

### btl_destroy_effect

`void btl_destroy_effect(Effect *effect)`

No. 89. Called 2,785 times.

1. `effect` (Effect *)

### get_encount_enemy_num

`u32 get_encount_enemy_num()`

No. 96. Called 6 times.

### set_flag

`void set_flag(int flag_no, int value)`

No. 97. Called 31,918 times.

1. `flag_no` (int): often `3500L`, `3519L`, `3518L`, `3525L`, `3508L`
2. `value` (int): often `0`, `1`

### get_flag

`int get_flag(int flag_no)`

No. 98. Called 347,529 times.

1. `flag_no` (int): often `1999L`, `1623L`, `1687L`, `1622L`, `1626L`

### set_camera

`void set_camera(char *camera_name, float time)`

No. 99. Called 17,170 times.

1. `camera_name` (char *): often `0`
2. `time` (float): often `0.0f`, `0`, `1.0f`, `1.5f`, `2.0f`

### set_camera_data

`void set_camera_data(CameraData *camera_data)`

No. 100. Called 4,730 times.

1. `camera_data` (CameraData *)

### set_camera_from

`void set_camera_from(int x, int y, int z)`

No. 101. Called 24,373 times.

1. `x` (int): often `0`, `-29`, `3`, `100`, `-3`
2. `y` (int): often `0`, `10`, `1`, `4`, `30`
3. `z` (int): often `0`, `-600`, `-300`, `-700`, `-800`

### set_camera_at

`void set_camera_at(int x, int y, int z)`

No. 102. Called 28,681 times.

1. `x` (int): often `0`, `25`, `-2`, `18`, `-10`
2. `y` (int): often `145`, `150`, `140`, `155`, `135`
3. `z` (int): often `0`, `20`, `-15`, `-10`, `-200`

### set_camera_target

`void set_camera_target(int target)`

No. 103. Called 11,845 times.

1. `target` (int): often `0`, `7650L`, `0L`, `1L`, `2L`

### set_camera_shifttime

`void set_camera_shifttime(float seconds)`

No. 104. Called 29,559 times.

1. `seconds` (float): often `0.0f`, `3.0f`, `0.5f`, `30.0f`, `10.0f`

### get_encount_enemy_id

`u32 get_encount_enemy_id(u32 index)`

No. 105. Called 14 times.

1. `index` (u32)

### register_chara_encount

`void register_chara_encount(int chara, int encount_id, int btl_map)`

No. 106. Called 179 times.

1. `chara` (int): one of [Chara](#chara)
2. `encount_id` (int): often `0`, `1013L`
3. `btl_map` (int): often `0`, `99L`

### learn_skill

`void learn_skill(enum_t chara, enum_t skill)`

No. 108. Called 1,764 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `skill` (enum_t): often `54L`, `305L`, `31L`, `68L`, `53L`

### btl_set_time_stop

`void btl_set_time_stop(enum_t, int frames)`

No. 109. Called 172 times.

1. unknown (enum_t)
2. `frames` (int): often `0`

### set_door

`void set_door(int door, Vec3 *pos, int dir)`

No. 111. Called 772 times.

1. `door` (int)
2. `pos` (Vec3 *)
3. `dir` (int)

### set_camera_fov

`void set_camera_fov(float fov)`

No. 112. Called 22,161 times.

1. `fov` (float): often `19.0f`, `35.0f`, `45.0f`, `25.0f`, `29.0f`

### move_dir

`void move_dir(int chara, int dir, int speed, int lookat)`

No. 116. Called 21,075 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir` (int): often `-135`, `135`, `-180`, `0`, `89`
3. `speed` (int): often `240`, `240L`, `400`, `300`, `350`
4. `lookat` (int): often `0`, `1`

### get_encount_enemy_group_id

`u32 get_encount_enemy_group_id(u32 index)`

No. 117. Called 4 times.

1. `index` (u32): often `0`

### btl_is_play_effect

`int btl_is_play_effect(EffectGroup *effect)`

No. 118. Called 1,332 times.

1. `effect` (EffectGroup *)

### get_current_map

`char *get_current_map()`

No. 119. Called 222,486 times.

### set_motion_define_ex

`void set_motion_define_ex(int chara, u32 slot, char *motion_define)`

No. 120. Called 5,231 times.

1. `chara` (int): one of [Chara](#chara)
2. `slot` (u32): often `1`, `0`, `2`
3. `motion_define` (char *): often `0`

### set_scope_circle

`int set_scope_circle(int scope_name, Vec3 *center, int radius)`

No. 121. Called 4,322 times.

1. `scope_name` (int): often `500L`, `501L`, `200L`, `255L`, `502L`
2. `center` (Vec3 *)
3. `radius` (int): often `100`, `150`, `120`, `180`, `200`

### set_scope_linebox

`int set_scope_linebox(int scope_name, Vec3 *points)`

No. 122. Called 4,511 times.

1. `scope_name` (int): often `500L`, `100L`, `501L`, `502L`, `503L`
2. `points` (Vec3 *)

### set_scope_direction

`int set_scope_direction(int scope_name, int dir, int range)`

No. 123. Called 2,564 times.

1. `scope_name` (int): often `501L`, `500L`, `550L`, `551L`, `502L`
2. `dir` (int): often `0`, `-90`, `45`, `90`, `-95`
3. `range` (int): often `225`, `175`, `50`, `120`, `100`

### close_window

`void close_window(int window)`

No. 124. Called 1,087 times.

1. `window` (int): often `0`, `0x6000`, `503L`, `1000L`, `500L`

### is_window

`int is_window(int window)`

No. 126. Called 1,467 times.

1. `window` (int): often `0`, `503L`, `1000L`, `500L`, `3`

### set_wall

`int set_wall(int wall, Vec3 *points, int height)`

No. 127. Called 2,205 times.

1. `wall` (int): often `100L`, `700L`, `500L`, `502L`, `212L`
2. `points` (Vec3 *)
3. `height` (int): often `400`, `200`, `300`, `500`, `300.0f`

### delete_wall

`void delete_wall(int wall)`

No. 128. Called 472 times.

1. `wall` (int): often `100L`, `502L`, `501L`, `212L`, `103L`

### get_dir_v2v

`int get_dir_v2v(Vec3 *pos, Vec3 *target_pos)`

No. 129. Called 10,306 times.

1. `pos` (Vec3 *)
2. `target_pos` (Vec3 *)

### get_dir_v2v_direct

`int get_dir_v2v_direct(int x, int z, int x2, int z2)`

No. 130. Called 1,381 times.

1. `x` (int)
2. `z` (int)
3. `x2` (int): often `0`
4. `z2` (int): often `0`

### get_gadget_arg

`GadgetArg *get_gadget_arg(int id)`

No. 131. Called 25,334 times.

1. `id` (int): often `6500L`, `6501L`, `8101L`, `8201L`, `8102L`

### is_gadget

`int is_gadget(int id)`

No. 132. Called 16,186 times.

1. `id` (int): often `6500L`, `8101L`, `6501L`, `1118L`, `1117L`

### finish_demo_force

`void finish_demo_force()`

No. 133. Called 254 times.

### is_person

`int is_person(int chara)`

No. 135. Called 78,352 times.

1. `chara` (int): one of [Chara](#chara)

### get_distance_p2p

`int get_distance_p2p(int chara, int target_chara)`

No. 136. Called 5,550 times.

1. `chara` (int): one of [Chara](#chara)
2. `target_chara` (int): one of [Chara](#chara)

### get_distance_v2v

`int get_distance_v2v(Vec3 *pos, Vec3 *target_pos)`

No. 137. Called 2,749 times.

1. `pos` (Vec3 *)
2. `target_pos` (Vec3 *)

### is_learn_magic_arts

`int is_learn_magic_arts(enum_t chara, enum_t arts)`

No. 139. Called 12 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arts` (enum_t): often `355L`, `123L`, `251L`, `131L`

### delete_scope

`void delete_scope(int scope_name)`

No. 140. Called 1,595 times.

1. `scope_name` (int): often `255L`, `35000`, `500L`, `1701L`, `10005L`

### set_camera_from_relative

`void set_camera_from_relative(int x, int y, int z, int distance)`

No. 141. Called 4,399 times.

1. `x` (int): often `0`
2. `y` (int): often `0`, `10`, `5`, `-10`, `30`
3. `z` (int): often `0`, `-3.9f`, `-3`, `-20`, `10`
4. `distance` (int): often `0`, `300`, `500`, `400`, `600`

### register_conversation

`int register_conversation(int chara, int distance, int dir, int height, enum_t info)`

No. 142. Called 383 times.

1. `chara` (int): one of [Chara](#chara)
2. `distance` (int): often `200`, `150`, `50`, `100`, `120`
3. `dir` (int): often `0`, `120`, `90`, `150`
4. `height` (int): often `10`, `100`, `52`, `0`, `-20`
5. `info` (enum_t): often `0L`, `6L`

### unregister_conversation

`int unregister_conversation(int chara)`

No. 143. Called 3,448 times.

1. `chara` (int): one of [Chara](#chara)

### start_scene

`int start_scene(char *scene_name)`

No. 144. Called 3,437 times.

1. `scene_name` (char *)

### btl_request

`void btl_request(int unit, u32 request, RequestParam *request_param)`

No. 145. Called 1,515 times.

1. `unit` (int): often `2147483647`
2. `request` (u32): one of [Request](#request)
3. `request_param` (RequestParam *)

### btl_set_param_f

`int btl_set_param_f(int unit, enum_t btl_param, float value)`

No. 147. Called 87,732 times.

1. `unit` (int): often `2147483647`
2. `btl_param` (enum_t): one of [BtlParam](#btlparam)
3. `value` (float): often `0.0f`, `1.0f`, `3.0f`, `1`, `-4.0f`

### btl_get_param_f

`float btl_get_param_f(int unit, enum_t btl_param)`

No. 148. Called 126,279 times.

1. `unit` (int): often `2147483647`
2. `btl_param` (enum_t): one of [BtlParam](#btlparam)

### btl_check_flag

`int btl_check_flag(int unit, enum_t flag)`

No. 149. Called 1,311 times.

1. `unit` (int): often `2147483647`
2. `flag` (enum_t): often `300L`, `32L`, `72L`, `471L`, `40L`

### get_encount_group_num

`u32 get_encount_group_num()`

No. 154. Called 6 times.

### get_encount_group_id

`u32 get_encount_group_id(u32 index)`

No. 155. Called 6 times.

1. `index` (u32)

### btl_get_magic_arts_param

`int btl_get_magic_arts_param(u32 arts, enum_t param)`

No. 158. Called 2,405 times.

1. `arts` (u32): often `443L`, `444L`, `445L`, `446L`, `447L`
2. `param` (enum_t): often `2L`, `16L`, `5L`

### btl_get_enable_use_magic_arts_list_num

`u32 btl_get_enable_use_magic_arts_list_num(int unit)`

No. 160. Called 10 times.

1. `unit` (int): often `2147483647`

### btl_get_enable_use_magic_arts_list

`u32 btl_get_enable_use_magic_arts_list(int unit, u32 index)`

No. 161. Called 10 times.

1. `unit` (int): often `2147483647`
2. `index` (u32)

### btl_check_use_magic_arts

`int btl_check_use_magic_arts(int unit, u32 arts)`

No. 162. Called 366 times.

1. `unit` (int): often `2147483647`
2. `arts` (u32): often `1121L`, `668L`, `812L`, `1047L`, `1324L`

### btl_check_chain_magic_arts

`int btl_check_chain_magic_arts(int unit, u32 arts)`

No. 163. Called 10 times.

1. `unit` (int): often `2147483647`
2. `arts` (u32): often `812L`, `1047L`, `1324L`, `885L`, `1326L`

### sqrtf

`float sqrtf(float value)`

No. 165. Called 1,381 times.

1. `value` (float)

### abs

`int abs(int value)`

No. 166. Called 4,062 times.

1. `value` (int)

### fabs

`float fabs(float value)`

No. 167. Called 6,864 times.

1. `value` (float)

### set_camera_motion_file

`int set_camera_motion_file(char *motion_file, char *motion_define)`

No. 168. Called 46 times.

1. `motion_file` (char *)
2. `motion_define` (char *)

### set_camera_motion

`int set_camera_motion(char *motion_name)`

No. 169. Called 184 times.

1. `motion_name` (char *): often `0`

### btl_start_degenerate_bg

`void btl_start_degenerate_bg(int unit, u32 frames, u32 life, float red, float green, float blue)`

No. 170. Called 60 times.

1. `unit` (int): often `2147483647`
2. `frames` (u32): often `0`
3. `life` (u32): often `0`, `200`
4. `red` (float): often `80.0f`, `0.0f`
5. `green` (float): often `80.0f`, `0.0f`
6. `blue` (float): often `80.0f`, `0.0f`

### set_balloon

`int set_balloon(int balloon, enum_t balloon_type, enum_t flags, int chara, int frames)`

No. 171. Called 7,657 times.

1. `balloon` (int): often `7700L`, `0`, `1`, `7000L`, `2`
2. `balloon_type` (enum_t): often `1L`, `8L`, `6L`, `7L`, `3L`
3. `flags` (enum_t): often `8L`, `0L`, `1L`, `6L`
4. `chara` (int): one of [Chara](#chara)
5. `frames` (int): often `-1`, `60`, `90`, `80`, `100`

### delete_balloon

`void delete_balloon(int balloon)`

No. 172. Called 559 times.

1. `balloon` (int): often `7700L`, `7701L`, `0`, `100`, `1`

### set_balloon_scale

`void set_balloon_scale(int balloon, float scale)`

No. 173. Called 2,866 times.

1. `balloon` (int): often `7700L`, `0`, `7001L`, `7000L`, `1`
2. `scale` (float): often `0.8f`, `1.5f`, `2.0f`, `1.0f`, `0.5f`

### is_balloon

`int is_balloon(int balloon)`

No. 174. Called 3,416 times.

1. `balloon` (int): often `7700L`, `7701L`, `7702L`

### set_kk

`int set_kk(int id, int parent_chara, enum_t bone, char *model_name)`

No. 175. Called 1,248 times.

1. `id` (int): often `8500L`, `8501L`, `8502L`, `7654L`, `8503L`
2. `parent_chara` (int): one of [Chara](#chara)
3. `bone` (enum_t): one of [Bone](#bone)
4. `model_name` (char *)

### delete_kk

`void delete_kk(int id)`

No. 176. Called 760 times.

1. `id` (int): often `8500L`, `8501L`, `8502L`, `8201L`, `8503L`

### get_first_name

`char_ptr get_first_name(u32 chara)`

No. 177. Called 26,389 times.

1. `chara` (u32): one of [Chara](#chara)

### get_pet_name

`char_ptr get_pet_name(u32 chara)`

No. 179. Called 26,229 times.

1. `chara` (u32): one of [Chara](#chara)

### get_full_name

`char_ptr get_full_name(u32 chara)`

No. 180. Called 3 times.

1. `chara` (u32): one of [Chara](#chara)

### set_balloon_direct

`int set_balloon_direct(int balloon, enum_t balloon_type, enum_t flags, int x, int y, int z, int frames)`

No. 181. Called 10 times.

1. `balloon` (int): often `101`, `7700L`, `7000L`, `7001L`
2. `balloon_type` (enum_t): often `1L`, `6L`
3. `flags` (enum_t): often `0L`
4. `x` (int): often `-241`, `467`, `431`
5. `y` (int): often `160`, `223`, `190`
6. `z` (int): often `7`, `587`, `600`
7. `frames` (int): often `-1`, `100`

### reset_balloon

`void reset_balloon()`

No. 182. Called 2,078 times.

### set_treasure

`void set_treasure(int treasure, Vec3 *pos, int dir, int, int, int, int, int, int, ItemEntry *items)`

No. 183. Called 75 times.

1. `treasure` (int): often `5001`, `5002`, `5003`, `4000`
2. `pos` (Vec3 *)
3. `dir` (int): often `0`, `180`, `-90`, `-180`, `90`
4. unknown (int): often `0`
5. unknown (int): often `1`
6. unknown (int): often `5000`
7. unknown (int): often `6L`, `0`, `0L`
8. unknown (int): often `0`
9. unknown (int): often `0`
10. `items` (ItemEntry *)

### delete_treasure

`void delete_treasure(int treasure)`

No. 184. Called 14 times.

1. `treasure` (int): often `0`, `325L`, `47L`, `321L`, `322L`

### set_map_layer_param

`void set_map_layer_param(char *layer_name, enum_t layer_param, float value)`

No. 185. Called 40,876 times.

1. `layer_name` (char *)
2. `layer_param` (enum_t): one of [LayerParam](#layerparam)
3. `value` (float): often `0.0f`, `1`, `0`, `1.0f`, `-1.0f`

### get_map_layer_param

`float get_map_layer_param(char *layer_name, enum_t layer_param)`

No. 186. Called 10,241 times.

1. `layer_name` (char *)
2. `layer_param` (enum_t): one of [LayerParam](#layerparam)

### set_scope_height

`int set_scope_height(int scope_name, int height)`

No. 187. Called 4,458 times.

1. `scope_name` (int): often `255L`, `500L`, `501L`, `100000`, `512L`
2. `height` (int): often `50.0f`, `250`, `200`, `100`, `350`

### mtx_rotation_x

`Mtx *mtx_rotation_x(Mtx *mtx, float angle)`

No. 188. Called 5,844 times.

1. `mtx` (Mtx *)
2. `angle` (float)

### mtx_rotation_y

`Mtx *mtx_rotation_y(Mtx *mtx, float angle)`

No. 189. Called 14,824 times.

1. `mtx` (Mtx *)
2. `angle` (float)

### mtx_rotation_z

`Mtx *mtx_rotation_z(Mtx *mtx, float angle)`

No. 190. Called 7,167 times.

1. `mtx` (Mtx *)
2. `angle` (float)

### mtx_scaling

`Mtx *mtx_scaling(Mtx *mtx, float x, float y, float z)`

No. 191. Called 1,838 times.

1. `mtx` (Mtx *)
2. `x` (float): often `0.8f`, `5.0f`, `4.0f`, `2`, `1.2f`
3. `y` (float): often `2.0f`, `0.5f`, `4.0f`, `2`, `0.8f`
4. `z` (float): often `0.8f`, `5.0f`, `4.0f`, `2`, `3.7f`

### mtx_translation

`Mtx *mtx_translation(Mtx *mtx, float x, float y, float z)`

No. 192. Called 13,863 times.

1. `mtx` (Mtx *)
2. `x` (float): often `-20.0f`, `0.0f`, `0`, `-168.0f`, `2500`
3. `y` (float): often `0.0f`, `0`, `122.0f`, `53.0f`, `195.0f`
4. `z` (float): often `0.0f`, `0`, `580.0f`, `580`, `-29.0f`

### mtx_multiply

`Mtx *mtx_multiply(Mtx *mtx, Mtx *mtx1, Mtx *mtx2)`

No. 193. Called 25,667 times.

1. `mtx` (Mtx *)
2. `mtx1` (Mtx *)
3. `mtx2` (Mtx *)

### mtx_identity

`Mtx *mtx_identity(Mtx *mtx)`

No. 194. Called 1,429 times.

1. `mtx` (Mtx *)

### vec_add

`Vec3 *vec_add(Vec3 *vec, Vec3 *vec1, Vec3 *vec2)`

No. 195. Called 48 times.

1. `vec` (Vec3 *)
2. `vec1` (Vec3 *)
3. `vec2` (Vec3 *)

### vec_cross

`Vec3 *vec_cross(Vec3 *vec, Vec3 *vec1, Vec3 *vec2)`

No. 196. Called 3,980 times.

1. `vec` (Vec3 *)
2. `vec1` (Vec3 *)
3. `vec2` (Vec3 *)

### vec_dot

`float vec_dot(Vec3 *vec1, Vec3 *vec2)`

No. 197. Called once.

1. `vec1` (Vec3 *)
2. `vec2` (Vec3 *)

### vec_length

`float vec_length(Vec3 *vec)`

No. 198. Called 10,734 times.

1. `vec` (Vec3 *)

### vec_transform_v3

`Vec3 *vec_transform_v3(Vec3 *vec, Vec3 *source, Mtx *mtx)`

No. 199. Called 4,144 times.

1. `vec` (Vec3 *)
2. `source` (Vec3 *)
3. `mtx` (Mtx *)

### memset

`void memset(void *buffer, int value, u32 size)`

No. 200. Called 3,736 times.

1. `buffer` (void *)
2. `value` (int): often `0`, `-1`
3. `size` (u32): often `0x0080`, `0x0040`, `0x100`, `0x0084`, `0x2e8`

### memcpy

`void memcpy(void *buffer, void *source, u32 size)`

No. 201. Called 53 times.

1. `buffer` (void *)
2. `source` (void *)
3. `size` (u32): often `0x0014`, `0x000c`, `0x0018`, `0x004c`

### get_motion_define_param

`int get_motion_define_param(char *motion_define, char *motion_name, enum_t param, float *value)`

No. 202. Called 124 times.

1. `motion_define` (char *)
2. `motion_name` (char *)
3. `param` (enum_t): often `4L`, `17L`, `9L`, `10L`
4. `value` (float *)

### item_setcount

`void item_setcount(int item, int count, int unused)`

No. 203. Called 284 times.

1. `item` (int): often `89L`, `136L`, `117L`, `1096L`, `88L`
2. `count` (int): often `1`, `0`
3. `unused` (int): often `0`, `1`

### item_addcount

`void item_addcount(int item, int count, int unused)`

No. 204. Called 15,518 times.

1. `item` (int): often `579L`, `575L`, `1568L`, `590L`, `558L`
2. `count` (int): often `-1`, `3`, `1`, `-15`, `5`
3. `unused` (int): often `1`, `0`

### item_getcount

`int item_getcount(int item)`

No. 205. Called 8,223 times.

1. `item` (int): often `14L`, `5L`, `6L`, `1568L`, `20L`

### set_motion_ex

`int set_motion_ex(int chara, char *motion_name, enum_t flags, float time)`

No. 206. Called 36,291 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion_name` (char *)
3. `flags` (enum_t): often `1L`, `0`, `0L`
4. `time` (float): often `0.5f`, `0.3f`, `0.0f`, `0.2f`, `0.8f`

### item_getname

`char *item_getname(int item)`

No. 207. Called 27,674 times.

1. `item` (int)

### register_ai

`int register_ai(int chara, int unused)`

No. 208. Called 9 times.

1. `chara` (int): one of [Chara](#chara)
2. `unused` (int): often `1`

### unregister_ai

`void unregister_ai(int chara)`

No. 209. Called 242 times.

1. `chara` (int): one of [Chara](#chara)

### is_enable_ai

`int is_enable_ai(int chara)`

No. 210. Called once.

1. `chara` (int): one of [Chara](#chara)

### set_enable_ai

`void set_enable_ai(int chara, int enable)`

No. 211. Called 5 times.

1. `chara` (int): one of [Chara](#chara)
2. `enable` (int): often `1`

### set_enable_ai_all

`void set_enable_ai_all(int enable)`

No. 212. Called 19,797 times.

1. `enable` (int): often `0`, `1`

### party_in

`void party_in(u32 chara)`

No. 213. Called 20,074 times.

1. `chara` (u32): one of [Chara](#chara)

### party_out

`int party_out(u32 chara)`

No. 214. Called 18,573 times.

1. `chara` (u32): one of [Chara](#chara)

### crossfade

`void crossfade(float frames)`

No. 215. Called 1,235 times.

1. `frames` (float): often `0.5f`, `1.0f`, `0.3f`, `1.5f`, `2.0f`

### set_place_name

`void set_place_name(char *place_name)`

No. 216. Called 1,168 times.

1. `place_name` (char *)

### get_last_error

`int get_last_error()`

No. 218. Called 3,585 times.

### set_move_circle

`int set_move_circle(int chara, Vec3 *pos, int radius, int unused)`

No. 219. Called 2,575 times.

1. `chara` (int): one of [Chara](#chara)
2. `pos` (Vec3 *): often `0`, `500`
3. `radius` (int): often `750`, `1`
4. `unused` (int): often `0`

### set_move_rect

`int set_move_rect(int chara, Vec3 *pos, int width, int depth, int unused)`

No. 220. Called 1,284 times.

1. `chara` (int): one of [Chara](#chara)
2. `pos` (Vec3 *)
3. `width` (int)
4. `depth` (int)
5. `unused` (int): often `0`

### order_command_ai

`int order_command_ai(int chara, int command, void *params, u32 size)`

No. 222. Called once.

1. `chara` (int): one of [Chara](#chara)
2. `command` (int): often `6L`
3. `params` (void *)
4. `size` (u32): often `0x0040`

### goto_state_ai

`int goto_state_ai(int chara, int state, int unused)`

No. 223. Called once.

1. `chara` (int): one of [Chara](#chara)
2. `state` (int): often `4L`
3. `unused` (int): often `1`

### get_param_ai

`int get_param_ai(int chara, int param)`

No. 224. Called 1,283 times.

1. `chara` (int): one of [Chara](#chara)
2. `param` (int): often `102L`

### set_param_ai

`void set_param_ai(int chara, int param, int value)`

No. 225. Called 9,100 times.

1. `chara` (int): one of [Chara](#chara)
2. `param` (int): often `508L`, `201L`, `801L`, `802L`, `754L`
3. `value` (int): often `4116L`, `0`, `3L`, `500`, `60`

### set_color

`void set_color(enum_t color_target, float r, float g, float b, float a)`

No. 226. Called 1,103 times.

1. `color_target` (enum_t): often `0L`, `2L`, `1L`
2. `r` (float): often `1.0f`, `2.0f`, `1.5f`, `0`, `1`
3. `g` (float): often `1.0f`, `2.0f`, `1.5f`, `0`, `1`
4. `b` (float): often `1.0f`, `2.0f`, `1.5f`, `0`, `1`
5. `a` (float): often `1.0f`, `15.0f`, `1`

### register_footmark

`void register_footmark(int chara)`

No. 228. Called 8,486 times.

1. `chara` (int): one of [Chara](#chara)

### unregister_footmark

`void unregister_footmark(int chara)`

No. 229. Called 116 times.

1. `chara` (int): one of [Chara](#chara)

### delete_sorcererring

`void delete_sorcererring(int id)`

No. 231. Called 244 times.

1. `id` (int): often `1`

### strcpy

`void strcpy(char *text, char *source)`

No. 232. Called 564,789 times.

1. `text` (char *)
2. `source` (char *)

### strcmp

`int strcmp(char *text, char *text2)`

No. 233. Called 71,877 times.

1. `text` (char *)
2. `text2` (char *)

### strlen

`int strlen(char *text)`

No. 234. Called 8,019 times.

1. `text` (char *)

### strcat

`void strcat(char *text, char *source)`

No. 235. Called 132 times.

1. `text` (char *)
2. `source` (char *)

### music

`void music(char *music_name, float volume, u32 msec, int fadein)`

No. 236. Called 9,648 times.

1. `music_name` (char *)
2. `volume` (float): often `0.0f`, `100.0f`, `86`, `100`, `0`
3. `msec` (u32): often `100`, `1000`, `0`, `600`, `2000`
4. `fadein` (int): often `0`, `1`, `900`, `600`, `3000`

### music_vol

`void music_vol(float volume, u32 msec)`

No. 237. Called 51,982 times.

1. `volume` (float): often `0.0f`, `100.0f`, `100`, `0`, `86`
2. `msec` (u32): often `2000`, `600`, `1200`, `3000`, `1500`

### register_alias_motion_of_ai

`int register_alias_motion_of_ai(int chara, enum_t unused, char *motion_name)`

No. 243. Called 2 times.

1. `chara` (int): one of [Chara](#chara)
2. `unused` (enum_t): often `4L`, `6L`
3. `motion_name` (char *)

### set_balloon_move

`void set_balloon_move(int balloon, float x, float y)`

No. 246. Called 24 times.

1. `balloon` (int): often `7700L`, `7000L`, `102`, `3`
2. `x` (float): often `0`, `50.0f`, `80`
3. `y` (float): often `60`, `50`, `50.0f`, `0`

### get_camera_data

`void get_camera_data(CameraData *camera_data)`

No. 247. Called 4,345 times.

1. `camera_data` (CameraData *)

### force_update_dynamic_bone

`void force_update_dynamic_bone(int chara)`

No. 248. Called 1,180 times.

1. `chara` (int): one of [Chara](#chara)

### set_object_ai

`int set_object_ai(int id, int unused, int unused2, int unused3, int unused4)`

No. 249. Called 1,281 times.

1. `id` (int)
2. `unused` (int)
3. `unused2` (int)
4. `unused3` (int)
5. `unused4` (int)

### set_balloon_loop_frame

`void set_balloon_loop_frame(int balloon, int start_frame, int end_frame)`

No. 255. Called 2,755 times.

1. `balloon` (int): often `100`, `101`, `102`
2. `start_frame` (int): often `40`, `15`
3. `end_frame` (int): often `120`, `90`

### scenario_window

`void scenario_window(int window, enum_t place, enum_t type, enum_t flags, ScenarioMessage *message)`

No. 257. Called 6,839 times.

1. `window` (int)
2. `place` (enum_t)
3. `type` (enum_t)
4. `flags` (enum_t)
5. `message` (ScenarioMessage *)

### set_req_value_c

`void set_req_value_c(int index, char value, char *format)`

No. 258. Called 3 times.

1. `index` (int): often `0`
2. `value` (char): often `0x41`
3. `format` (char *): often `0`

### set_req_value_s

`void set_req_value_s(int index, char *value, char *format)`

No. 259. Called 90,015 times.

1. `index` (int): often `0`, `1`, `2`, `4`
2. `value` (char *)
3. `format` (char *): often `0`

### set_req_value_d

`void set_req_value_d(int index, int value, char *format)`

No. 260. Called 18,651 times.

1. `index` (int): often `1`, `0`, `3`, `5`, `2`
2. `value` (int): often `10`
3. `format` (char *): often `0`

### set_req_value_u

`void set_req_value_u(int index, u32 value, char *format)`

No. 261. Called 3 times.

1. `index` (int): often `3`
2. `value` (u32): often `100`
3. `format` (char *): often `0`

### set_req_value_f

`void set_req_value_f(int index, float value, char *format)`

No. 262. Called 3 times.

1. `index` (int): often `4`
2. `value` (float): often `0.010000001f`
3. `format` (char *)

### get_free_id

`int get_free_id()`

No. 263. Called 20 times.

### get_map_object_param

`int get_map_object_param(char *object_name, enum_t object_param)`

No. 269. Called 1,319 times.

1. `object_name` (char *)
2. `object_param` (enum_t): often `1L`, `13L`, `5L`

### get_map_object_pos

`int get_map_object_pos(char *object_name, Vec3 *pos)`

No. 270. Called 1,362 times.

1. `object_name` (char *)
2. `pos` (Vec3 *)

### set_fs_se

`void set_fs_se(u16 ground, u16 index, char *se_name, float volume)`

No. 273. Called 1,109 times.

1. `ground` (u16): often `7`, `1`, `2`, `3`, `4`
2. `index` (u16): often `0`, `1`, `2`, `3`, `4`
3. `se_name` (char *)
4. `volume` (float): often `100.0f`, `95.0f`, `90.0f`, `110.0f`, `97.0f`

### set_sitename_param

`int set_sitename_param(SiteName *site_name, ShopData *shops, ShopData *shops2)`

No. 274. Called 86 times.

1. `site_name` (SiteName *)
2. `shops` (ShopData *)
3. `shops2` (ShopData *)

### voice

`void voice(u32 voice_id, char *voice_name, u32 flags)`

No. 276. Called 63 times.

1. `voice_id` (u32): often `2147483647`
2. `voice_name` (char *)
3. `flags` (u32): often `0`

### voice_is_play

`int voice_is_play(u32 voice_id)`

No. 277. Called 6 times.

1. `voice_id` (u32): often `4L`, `1`

### set_shopdata

`void set_shopdata(int shop, ShopData *shop_data)`

No. 280. Called 103 times.

1. `shop` (int): often `1L`, `7L`, `24L`, `8L`, `9L`
2. `shop_data` (ShopData *)

### set_shopitemdata

`void set_shopitemdata(int shop, int item)`

No. 281. Called 4,467 times.

1. `shop` (int): often `25L`, `33L`, `37L`, `19L`, `24L`
2. `item` (int): often `1L`, `17L`, `40L`, `3L`, `21L`

### boot_shop

`void boot_shop(int shop)`

No. 282. Called 1,962 times.

1. `shop` (int): often `14L`, `13L`, `0`

### voice_pack_change

`void voice_pack_change(u32 pack)`

No. 283. Called 5,328 times.

1. `pack` (u32): often `0x5`, `0x3`, `0x4`, `0x6`, `0x2`

### set_encount_arg

`void set_encount_arg(EncountArg *encount_arg)`

No. 285. Called 1,714 times.

1. `encount_arg` (EncountArg *)

### get_encount_result

`enum_t get_encount_result()`

No. 286. Called 326 times.

### host_11f

`void host_11f(int, Vec3 *, int, int)`

No. 287. Called 2 times.

1. unknown (int)
2. unknown (Vec3 *): often `0`
3. unknown (int): often `2500`
4. unknown (int): often `0`

### host_120

`void host_120(int, enum_t, int, int)`

No. 288. Called 18 times.

1. unknown (int)
2. unknown (enum_t): often `1L`, `0L`, `6L`, `2L`
3. unknown (int): often `1000`, `50`, `1200`, `0`, `-1`
4. unknown (int): often `100`, `10`, `0`, `20`

### host_121

`int host_121(int, int)`

No. 289. Called 2 times.

1. unknown (int)
2. unknown (int): often `0`

### btl_init_effect_param

`void btl_init_effect_param(Effect *effect)`

No. 290. Called 5,296 times.

1. `effect` (Effect *)

### set_mapdef

`void set_mapdef(enum_t map_effect, char *mapdef_name)`

No. 291. Called 39,168 times.

1. `map_effect` (enum_t): one of [MapEffect](#mapeffect)
2. `mapdef_name` (char *): often `0`

### set_mapdef_shifttime

`void set_mapdef_shifttime(enum_t map_effect, float seconds)`

No. 292. Called 181 times.

1. `map_effect` (enum_t): one of [MapEffect](#mapeffect)
2. `seconds` (float): often `0.0f`, `0.7f`, `1.0f`

### btl_set_param

`int btl_set_param(int unit, enum_t btl_param, int value)`

No. 293. Called 75,089 times.

1. `unit` (int): often `2147483647`
2. `btl_param` (enum_t): one of [BtlParam](#btlparam)
3. `value` (int): often `0`, `1`, `200L`, `208`, `216`

### btl_get_param

`int btl_get_param(int unit, enum_t btl_param)`

No. 294. Called 102,024 times.

1. `unit` (int): often `2147483647`
2. `btl_param` (enum_t): one of [BtlParam](#btlparam)

### host_128

`void host_128(int, enum_t, int, int)`

No. 296. Called 2 times.

1. unknown (int)
2. unknown (enum_t): often `0L`, `1L`
3. unknown (int): often `1000`, `0`
4. unknown (int): often `0`

### set_reflection_offset

`void set_reflection_offset(int chara, float offset)`

No. 297. Called 3 times.

1. `chara` (int): one of [Chara](#chara)
2. `offset` (float): often `0.0f`

### move_pos_ex

`int move_pos_ex(int chara, int x, int y, int z, int frames, float speed)`

No. 302. Called 6,085 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (int): often `0`, `100`, `-100`, `210`, `-210`
3. `y` (int): often `0`, `-17`, `1`, `7980`, `14`
4. `z` (int): often `67`, `0`, `-1500`, `-2932`, `-4179`
5. `frames` (int): often `150`, `500L`, `150L`, `500`, `550`
6. `speed` (float): often `0.0f`, `0`, `0.2f`, `0.5f`, `0.1f`

### set_balloon_battle

`int set_balloon_battle(int balloon, enum_t balloon_type, enum_t flags, int chara, char *text, u32 index, int frames)`

No. 303. Called 6 times.

1. `balloon` (int)
2. `balloon_type` (enum_t): often `6L`
3. `flags` (enum_t): often `8L`
4. `chara` (int): one of [Chara](#chara)
5. `text` (char *): often `0`
6. `index` (u32): often `0`
7. `frames` (int): often `60`

### quake

`void quake(float power, float power2, float interval, float time)`

No. 304. Called 1,888 times.

1. `power` (float): often `0`, `10`, `5`, `8`, `50`
2. `power2` (float): often `30`, `0`, `20`, `16`, `8`
3. `interval` (float): often `3.0f`, `0.1f`, `0.2f`, `0.0f`, `0.050000004f`
4. `time` (float): often `1.0f`, `0.5f`, `3.0f`, `0.0f`, `1.5f`

### strncmp

`int strncmp(char *text, char *text2, u32 length)`

No. 312. Called 38,037 times.

1. `text` (char *)
2. `text2` (char *)
3. `length` (u32): often `3`, `4`, `6`

### strncat

`void strncat(char *text, char *source, u32 length)`

No. 313. Called 21 times.

1. `text` (char *)
2. `source` (char *)
3. `length` (u32)

### stricmp

`int stricmp(char *text, char *text2)`

No. 314. Called 3,462 times.

1. `text` (char *)
2. `text2` (char *)

### strnicmp

`int strnicmp(char *text, char *text2, u32 length)`

No. 315. Called 149,512 times.

1. `text` (char *)
2. `text2` (char *)
3. `length` (u32): often `3`, `6`, `5`, `2`, `7`

### set_town

`void set_town(int town)`

No. 316. Called 112 times.

1. `town` (int): often `0L`, `4L`, `22L`, `5L`, `6L`

### set_area_weather

`void set_area_weather(int area, char *weather)`

No. 317. Called 347 times.

1. `area` (int): often `16`, `35`, `61`, `54`, `23`
2. `weather` (char *): often `0`

### btl_check_auto_magic_arts

`int btl_check_auto_magic_arts(int unit, u32 arts)`

No. 320. Called 356 times.

1. `unit` (int): often `2147483647`
2. `arts` (u32): often `1121L`, `668L`

### btl_start_system_fix

`void btl_start_system_fix(int unit)`

No. 323. Called 2,300 times.

1. `unit` (int): often `2147483647`

### btl_end_system_fix

`void btl_end_system_fix(int unit)`

No. 324. Called 1,151 times.

1. `unit` (int): often `2147483647`

### btl_get_magic_arts_use_count

`u32 btl_get_magic_arts_use_count(int unit, u32 arts)`

No. 325. Called 1,272 times.

1. `unit` (int): often `2147483647`
2. `arts` (u32): often `812L`, `250L`, `252L`, `300L`, `301L`

### set_scope_lookat_arc

`int set_scope_lookat_arc(int scope_name, int range)`

No. 328. Called 843 times.

1. `scope_name` (int): often `500L`, `502L`, `501L`, `200L`, `3L`
2. `range` (int): often `120`, `90`

### replace_mapdef

`int replace_mapdef(char *mapdef_name, char *new_mapdef_name)`

No. 329. Called 42 times.

1. `mapdef_name` (char *)
2. `new_mapdef_name` (char *): often `0`

### reset_searchtre

`void reset_searchtre()`

No. 330. Called 1,880 times.

### btl_disp_magic_arts_name

`void btl_disp_magic_arts_name(int unit, u32 arts)`

No. 331. Called 532 times.

1. `unit` (int): often `2147483647`
2. `arts` (u32): often `1335L`, `44L`, `910L`, `1279L`, `257L`

### btl_disp_magic_arts_string

`void btl_disp_magic_arts_string(int unit, u32 string_id)`

No. 332. Called 1,215 times.

1. `unit` (int): often `0`, `2147483647`
2. `string_id` (u32): often `180027`, `180004`, `180000`, `180025`, `180026`

### set_instance_person

`int set_instance_person(int chara, int source_chara, int x, int y, int z)`

No. 333. Called 7,022 times.

1. `chara` (int): one of [Chara](#chara)
2. `source_chara` (int): often `1020L`, `7001L`, `7002L`, `7007L`, `7008L`
3. `x` (int): often `0`, `-62`, `19`, `3997`, `3502`
4. `y` (int): often `0`, `1570`, `1650`, `1710`, `-2720`
5. `z` (int): often `0`, `-16894`, `-1438`, `-1537`, `5384`

### btl_end_degenerate_bg

`void btl_end_degenerate_bg(int unit)`

No. 335. Called 142 times.

1. `unit` (int): often `2147483647`

### set_label_ai

`int set_label_ai(int chara, char *label)`

No. 336. Called 6,415 times.

1. `chara` (int): one of [Chara](#chara)
2. `label` (char *)

### chat

`int chat(char *chat_name, u32 flags)`

No. 337. Called 62 times.

1. `chat_name` (char *)
2. `flags` (u32): often `0L`, `16L`, `0`

### get_chat_flag

`int get_chat_flag(char *chat_name)`

No. 338. Called 3 times.

1. `chat_name` (char *)

### set_chat_flag

`void set_chat_flag(char *chat_name, int value)`

No. 339. Called 16 times.

1. `chat_name` (char *): often `-1`
2. `value` (int): often `1`, `0`

### set_savepoint

`int set_savepoint(int id, enum_t type, int x, int y, int z, int unused)`

No. 340. Called 11 times.

1. `id` (int): often `7000L`, `7001L`, `100`
2. `type` (enum_t): often `0L`, `1L`
3. `x` (int): often `-200`, `200`, `0`
4. `y` (int): often `0`
5. `z` (int): often `600`, `200`, `-1000`
6. `unused` (int): often `100`, `50`

### mtx_effect_player

`Mtx *mtx_effect_player(Mtx *mtx, Vec3 *pos, Vec3 *rot, Vec3 *scale)`

No. 342. Called 174 times.

1. `mtx` (Mtx *)
2. `pos` (Vec3 *)
3. `rot` (Vec3 *)
4. `scale` (Vec3 *): often `0`

### btl_start_fix_camera

`void btl_start_fix_camera(int unit, int)`

No. 344. No script calls it.

1. `unit` (int)
2. unknown (int)

### btl_end_fix_camera

`void btl_end_fix_camera(int unit, int)`

No. 345. No script calls it.

1. `unit` (int)
2. unknown (int)

### btl_set_fix_target

`void btl_set_fix_target(int unit, u32 target_type, u32 flags, u32 target, u32 bone)`

No. 346. No script calls it.

1. `unit` (int)
2. `target_type` (u32)
3. `flags` (u32)
4. `target` (u32)
5. `bone` (u32): one of [Bone](#bone)

### btl_set_fix_param

`void btl_set_fix_param(int unit, u32 kind, u32, u32, u32, float, float angle, float, float length)`

No. 347. Called 6,620 times.

1. `unit` (int): often `2147483647`
2. `kind` (u32): often `0L`, `1L`, `2L`, `4L`, `3L`
3. unknown (u32)
4. unknown (u32)
5. unknown (u32)
6. unknown (float)
7. `angle` (float)
8. unknown (float): often `0.0f`
9. `length` (float): often `0.0f`

### btl_set_fix_pos

`void btl_set_fix_pos(int unit, int enable)`

No. 348. No script calls it.

1. `unit` (int)
2. `enable` (int)

### btl_set_fix_rot_y

`void btl_set_fix_rot_y(int unit, int enable)`

No. 349. No script calls it.

1. `unit` (int)
2. `enable` (int)

### btl_set_fix_lock_camera

`void btl_set_fix_lock_camera(int unit, int enable)`

No. 350. No script calls it.

1. `unit` (int)
2. `enable` (int)

### btl_check_fix_reverse

`int btl_check_fix_reverse(int unit)`

No. 351. Called 2 times.

1. `unit` (int): often `2147483647`

### btl_init_camera_position

`void btl_init_camera_position()`

No. 352. Called 57 times.

### btl_set_all_effect_pause

`void btl_set_all_effect_pause(int pause)`

No. 355. Called 8,047 times.

1. `pause` (int): often `1`, `0`

### btl_destroy_all_effect

`void btl_destroy_all_effect(int, int)`

No. 357. Called 190 times.

1. unknown (int): often `1`
2. unknown (int): often `1`, `0`

### atan2f

`float atan2f(float x, float z)`

No. 360. Called 2,808 times.

1. `x` (float)
2. `z` (float)

### set_color_by_btl_color_pattern

`void set_color_by_btl_color_pattern(GadgetArg *gadget_arg, enum_t pattern, enum_t index)`

No. 361. Called 488 times.

1. `gadget_arg` (GadgetArg *)
2. `pattern` (enum_t): often `128L`, `130L`, `2L`, `137L`, `134L`
3. `index` (enum_t): often `4L`, `0L`, `-1L`, `1L`, `2L`

### btl_before_effect_degenerate

`void btl_before_effect_degenerate(Effect *effect)`

No. 362. Called 2,763 times.

1. `effect` (Effect *)

### btl_set_effect_param

`void btl_set_effect_param(EffectRef *effect, enum_t effect_param, int value)`

No. 364. Called 59,846 times.

1. `effect` (EffectRef *)
2. `effect_param` (enum_t): one of [EffectParam](#effectparam)
3. `value` (int): often `1`, `2147483647`, `8L`, `3L`, `0`

### btl_set_effect_param_f

`void btl_set_effect_param_f(EffectRef *effect, enum_t effect_param, float value)`

No. 365. Called 17,306 times.

1. `effect` (EffectRef *)
2. `effect_param` (enum_t): one of [EffectParam](#effectparam)
3. `value` (float): often `155.0f`, `4.0f`, `355.0f`, `60.0f`, `2.0f`

### btl_get_effect_base_dir

`Vec3 *btl_get_effect_base_dir()`

No. 366. Called 6,620 times.

### register_detach_work

`void register_detach_work(int chara, int)`

No. 368. Called 6 times.

1. `chara` (int): one of [Chara](#chara)
2. unknown (int): often `296L`

### btl_set_effect_link

`void btl_set_effect_link(EffectRef *effect, EffectRef *link_effect)`

No. 370. Called 50 times.

1. `effect` (EffectRef *)
2. `link_effect` (EffectRef *)

### get_chat_title

`char *get_chat_title(char *chat_name)`

No. 371. Called 11 times.

1. `chat_name` (char *)

### move_pos_spline

`int move_pos_spline(int chara, Vec3 *points, int point_count, int frames, float speed)`

No. 372. Called 743 times.

1. `chara` (int): one of [Chara](#chara)
2. `points` (Vec3 *)
3. `point_count` (int): often `2`, `3`, `4`, `5`, `16`
4. `frames` (int): often `500`, `500L`, `150`, `150L`, `600`
5. `speed` (float): often `0.0f`, `0.5f`, `1.0f`, `0.3f`, `0.2f`

### btl_cross_fade

`void btl_cross_fade(u32 frames)`

No. 375. Called 7 times.

1. `frames` (u32): often `15`, `10`, `30`

### vec_normalize

`void vec_normalize(Vec3 *vec, Vec3 *source)`

No. 377. Called 7,802 times.

1. `vec` (Vec3 *)
2. `source` (Vec3 *)

### vec_calc_angle

`float vec_calc_angle(Vec3 *vec1, Vec3 *vec2)`

No. 378. Called 5,305 times.

1. `vec1` (Vec3 *)
2. `vec2` (Vec3 *)

### world_to_screen

`void world_to_screen(Vec3 *screen_pos, Vec3 *pos)`

No. 379. Called 44 times.

1. `screen_pos` (Vec3 *)
2. `pos` (Vec3 *)

### set_scope_nameinfo

`void set_scope_nameinfo(int scope_name, int string_id, int x, int y, int)`

No. 380. Called 137 times.

1. `scope_name` (int): often `35000`, `5000000`, `602L`, `503L`
2. `string_id` (int): often `361723`, `10224L`
3. `x` (int): often `640`
4. `y` (int): often `120`
5. unknown (int): often `0`

### set_gald

`void set_gald(int gald)`

No. 381. Called 66 times.

1. `gald` (int): often `0`, `500`, `1410065407`, `9999999`, `999999999`

### add_gald

`void add_gald(int gald)`

No. 382. Called 3,454 times.

1. `gald` (int): often `-400`, `-500000`, `-50`, `-300`, `-350`

### get_gald

`int get_gald()`

No. 383. Called 6,528 times.

### set_pc_param

`void set_pc_param(enum_t chara, enum_t pc_param, int value)`

No. 384. Called 161,524 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `pc_param` (enum_t): one of [PcParam](#pcparam)
3. `value` (int): often `428L`, `295L`, `429L`, `412L`, `411L`

### get_pc_param

`int get_pc_param(enum_t chara, enum_t pc_param)`

No. 385. Called 9,958 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `pc_param` (enum_t): one of [PcParam](#pcparam)

### get_party_top

`enum_t get_party_top()`

No. 386. Called 678 times.

### learn_magic_arts

`void learn_magic_arts(enum_t chara, enum_t arts)`

No. 387. Called 4,367 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arts` (enum_t): often `17L`, `43L`, `75L`, `155L`, `159L`

### learn_enable_all_magic_arts

`void learn_enable_all_magic_arts(enum_t chara)`

No. 388. Called 1,373 times.

1. `chara` (enum_t): one of [Chara](#chara)

### learn_all_magic_arts

`void learn_all_magic_arts(enum_t chara)`

No. 389. Called 21 times.

1. `chara` (enum_t): one of [Chara](#chara)

### unregister_move_on_npc

`void unregister_move_on_npc(int chara)`

No. 391. Called 88 times.

1. `chara` (int): one of [Chara](#chara)

### delete_scene_charapack

`void delete_scene_charapack()`

No. 392. Called 5,453 times.

### learn_all_skill

`void learn_all_skill(int chara)`

No. 393. Called 34 times.

1. `chara` (int): one of [Chara](#chara)

### set_wall_box

`int set_wall_box(int wall, Vec3 *pos, Vec3 *size, int dir)`

No. 394. Called 1,497 times.

1. `wall` (int)
2. `pos` (Vec3 *)
3. `size` (Vec3 *)
4. `dir` (int): often `0`

### is_party

`int is_party(u32 chara)`

No. 395. Called 15,494 times.

1. `chara` (u32): one of [Chara](#chara)

### get_sorcererring_pos

`int get_sorcererring_pos(Vec3 *pos)`

No. 396. Called 2 times.

1. `pos` (Vec3 *)

### get_y

`int get_y(float *y, Vec3 *pos, u32 *attribute, u32 *attribute2, u32 *attribute3)`

No. 397. Called 117 times.

1. `y` (float *): often `0`
2. `pos` (Vec3 *)
3. `attribute` (u32 *): often `0`
4. `attribute2` (u32 *): often `0`
5. `attribute3` (u32 *): often `0`

### allget_item

`void allget_item()`

No. 398. Called 11 times.

### movie

`int movie(char *movie_name)`

No. 399. Called 3,313 times.

1. `movie_name` (char *)

### snd_init_start

`void snd_init_start()`

No. 400. Called 2,222 times.

### snd_init_finish

`void snd_init_finish()`

No. 401. Called 63 times.

### snd_event_start

`void snd_event_start(u32 msec)`

No. 402. Called 8,631 times.

1. `msec` (u32): often `100L`, `500`

### snd_event_finish

`void snd_event_finish(u32 msec)`

No. 403. Called 5,241 times.

1. `msec` (u32): often `30L`

### se_lp_2d

`void se_lp_2d(u32 track_no, char *se_name, float volume, float pan, u32 duck)`

No. 404. Called 3,479 times.

1. `track_no` (u32): often `1000000`, `1000001`, `1000002`, `29`, `1000003`
2. `se_name` (char *)
3. `volume` (float): often `100.0f`, `100`, `80.0f`, `86`, `46`
4. `pan` (float): often `0.0f`, `0`, `1L`, `-90.0f`, `90.0f`
5. `duck` (u32): often `0`

### se_lp_point

`void se_lp_point(u32 track_no, char *se_name, float volume, Vec3 *pos, u32 distance_type, u32 duck)`

No. 405. Called 161 times.

1. `track_no` (u32): often `30`, `29`, `1`, `2`, `34`
2. `se_name` (char *)
3. `volume` (float): often `100.0f`, `0.0f`
4. `pos` (Vec3 *)
5. `distance_type` (u32): often `2L`, `1L`
6. `duck` (u32): often `0L`, `0`

### se_lp_cone

`void se_lp_cone(u32 track_no, char *se_name, float volume, Vec3 *pos, Vec3 *dir, u32 angle_type, u32 distance_type, u32 duck)`

No. 406. No script calls it.

1. `track_no` (u32)
2. `se_name` (char *)
3. `volume` (float)
4. `pos` (Vec3 *)
5. `dir` (Vec3 *)
6. `angle_type` (u32)
7. `distance_type` (u32)
8. `duck` (u32)

### se_lp_dir

`void se_lp_dir(u32 track_no, char *se_name, float volume, Vec3 *dir, u32 duck)`

No. 407. Called 957 times.

1. `track_no` (u32)
2. `se_name` (char *)
3. `volume` (float)
4. `dir` (Vec3 *)
5. `duck` (u32)

### se_stop

`void se_stop(u32 track_no, u32 msec)`

No. 408. Called 2,097 times.

1. `track_no` (u32): often `1000000`, `1000001`, `1000002`, `1000003`, `1000005`
2. `msec` (u32): often `0`, `500`, `2000`, `1000`, `600`

### item_getcategory

`int item_getcategory(int item)`

No. 409. Called 5,854 times.

1. `item` (int)

### minigame

`int minigame(enum_t game)`

No. 410. Called 182 times.

1. `game` (enum_t): often `-1L`, `1L`, `6L`, `0L`, `5L`

### get_magic_arts_use_count

`u32 get_magic_arts_use_count(enum_t chara, enum_t arts)`

No. 411. Called 51 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arts` (enum_t): often `91L`, `298L`

### set_magic_arts_use_count

`void set_magic_arts_use_count(enum_t chara, enum_t arts, u32 count)`

No. 412. Called 14 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arts` (enum_t): often `298L`, `29L`
3. `count` (u32): often `400`, `1000`, `100`

### register_ai_ex

`int register_ai_ex(int chara, int type, u32 unused)`

No. 414. Called 7,854 times.

1. `chara` (int): one of [Chara](#chara)
2. `type` (int): often `1L`, `2L`, `4L`, `3L`
3. `unused` (u32): often `0`, `0L`

### is_ai

`int is_ai(int chara)`

No. 415. Called 181 times.

1. `chara` (int): one of [Chara](#chara)

### set_move_vertex

`int set_move_vertex(int chara, Vec3 *points, int point_count, u32)`

No. 419. Called 1,284 times.

1. `chara` (int): one of [Chara](#chara)
2. `points` (Vec3 *)
3. `point_count` (int)
4. unknown (u32): often `0`

### btl_is_generate_effect

`int btl_is_generate_effect(EffectRef *effect)`

No. 426. Called 4 times.

1. `effect` (EffectRef *)

### register_encount_resume

`void register_encount_resume(int chara, int resume_type, float value)`

No. 431. Called 668 times.

1. `chara` (int): one of [Chara](#chara)
2. `resume_type` (int): often `1`, `2`
3. `value` (float)

### get_recipe

`void get_recipe(int recipe)`

No. 432. Called 1,414 times.

1. `recipe` (int): often `1L`, `2L`, `36L`, `11L`, `24L`

### get_all_recipe

`void get_all_recipe()`

No. 433. Called 9 times.

### se_os_2d

`void se_os_2d(char *se_name, float volume, float pan, u32 duck)`

No. 434. Called 67,793 times.

1. `se_name` (char *)
2. `volume` (float): often `100.0f`, `95`, `40`, `100`, `80.0f`
3. `pan` (float): often `0`, `0.0f`, `90.0f`, `10.0f`, `-10.0f`
4. `duck` (u32): often `0`, `0L`, `1L`

### se_os_point

`void se_os_point(char *se_name, float volume, Vec3 *pos, u32 distance_type, u32 duck)`

No. 435. Called 84 times.

1. `se_name` (char *)
2. `volume` (float): often `100.0f`
3. `pos` (Vec3 *)
4. `distance_type` (u32): often `1L`, `0L`, `2L`
5. `duck` (u32): often `0`, `0L`

### delete_person_range

`void delete_person_range(int first_id, int last_id)`

No. 438. Called 17,284 times.

1. `first_id` (int): often `1L`, `10L`, `1000L`, `7000L`, `3200L`
2. `last_id` (int): often `9L`, `9999L`, `57L`, `3220L`, `1999L`

### reset_scope_circle

`int reset_scope_circle(int scope_name, Vec3 *center, int radius)`

No. 440. Called 62 times.

1. `scope_name` (int): often `255L`, `100L`, `100000`, `5000000`
2. `center` (Vec3 *)
3. `radius` (int): often `40L`, `120`, `100`, `800`, `1000`

### get_recipe_name

`char *get_recipe_name(int recipe)`

No. 442. Called 1,409 times.

1. `recipe` (int)

### btl_add_effect_generate_command

`void btl_add_effect_generate_command(Effect *effect_group, EffectCommand *command)`

No. 443. Called 14,564 times.

1. `effect_group` (Effect *)
2. `command` (EffectCommand *)

### btl_add_effect_group_command

`void btl_add_effect_group_command(EffectGroup *effect_group, EffectGroupCommand *command)`

No. 445. Called 6,620 times.

1. `effect_group` (EffectGroup *)
2. `command` (EffectGroupCommand *)

### btl_boot_effect_group

`void btl_boot_effect_group(EffectGroup *effect_group)`

No. 446. Called 1,349 times.

1. `effect_group` (EffectGroup *)

### learn_all_fame

`void learn_all_fame(int chara)`

No. 447. Called 50 times.

1. `chara` (int): one of [Chara](#chara)

### learn_fame

`void learn_fame(int chara, int fame)`

No. 448. Called 3,848 times.

1. `chara` (int): one of [Chara](#chara)
2. `fame` (int): often `9L`, `109L`, `59L`, `164L`, `213L`

### get_fame_name

`char *get_fame_name(int fame)`

No. 449. Called 2,954 times.

1. `fame` (int)

### btl_add_effect_group_boot_command

`void btl_add_effect_group_boot_command(EffectGroup *effect_group, EffectCommand *command)`

No. 450. Called 10,592 times.

1. `effect_group` (EffectGroup *)
2. `command` (EffectCommand *)

### btl_regist_effect_group_effect

`void btl_regist_effect_group_effect(EffectGroup *effect_group, Effect *effect)`

No. 451. Called 1,327 times.

1. `effect_group` (EffectGroup *)
2. `effect` (Effect *)

### set_party_top

`void set_party_top(enum_t chara)`

No. 452. Called 2,851 times.

1. `chara` (enum_t): one of [Chara](#chara)

### number_window

`int number_window(int window, u32 flags, char *title, NumberData *numbers, int count)`

No. 453. Called 46 times.

1. `window` (int): often `1`, `5`, `0`, `4`
2. `flags` (u32): often `0L`
3. `title` (char *)
4. `numbers` (NumberData *)
5. `count` (int): often `1`, `3`, `9L`

### get_result_number_window

`int get_result_number_window(NumberData *numbers, int *count)`

No. 454. Called 74 times.

1. `numbers` (NumberData *)
2. `count` (int *)

### register_chara_debug_tag

`int register_chara_debug_tag(int chara, char *text)`

No. 455. Called 94 times.

1. `chara` (int): one of [Chara](#chara)
2. `text` (char *)

### se_lp_line

`void se_lp_line(u32 track_no, char *se_name, float volume, Vec3 *pos, Vec3 *pos2, u32 distance_type, u32 duck)`

No. 457. Called 42 times.

1. `track_no` (u32): often `25`, `32`, `31`
2. `se_name` (char *)
3. `volume` (float): often `100.0f`
4. `pos` (Vec3 *)
5. `pos2` (Vec3 *)
6. `distance_type` (u32): often `1L`, `0L`
7. `duck` (u32): often `0`

### snd_sp_event

`void snd_sp_event(int event, int msec, int unused, float unused2, float unused3, float unused4, char *unused5)`

No. 458. Called 80 times.

1. `event` (int): often `765765`
2. `msec` (int): often `0`
3. `unused` (int): often `0`
4. `unused2` (float): often `0.0f`
5. `unused3` (float): often `0.0f`
6. `unused4` (float): often `0.0f`
7. `unused5` (char *): often `0`

### repeat_value

`float repeat_value(float value, float min, float max)`

No. 459. Called 16 times.

1. `value` (float)
2. `min` (float): often `-3.1415923f`
3. `max` (float): often `3.1415923f`

### set_search_point

`void set_search_point(SearchPoint *search_point)`

No. 461. Called once.

1. `search_point` (SearchPoint *)

### add_search_point_pos

`void add_search_point_pos(SearchPointPos *point_pos)`

No. 462. Called once.

1. `point_pos` (SearchPointPos *)

### add_search_point_item

`void add_search_point_item(Mtx *item)`

No. 463. Called once.

1. `item` (Mtx *)

### btl_set_effect_generate_command

`void btl_set_effect_generate_command(EffectRef *command, u32 command_type, EffectCommand *value)`

No. 464. Called 4 times.

1. `command` (EffectRef *)
2. `command_type` (u32): often `2`, `3`, `4`, `0`
3. `value` (EffectCommand *)

### boot_menu

`void boot_menu()`

No. 468. Called 11 times.

### boot_load

`void boot_load()`

No. 469. Called 3 times.

### boot_save

`void boot_save()`

No. 470. Called 5 times.

### clamp_value

`float clamp_value(float value, float min, float max)`

No. 471. Called 1,982 times.

1. `value` (float)
2. `min` (float): often `1.0f`
3. `max` (float)

### cancel_move_pos

`void cancel_move_pos(int chara)`

No. 472. Called 239 times.

1. `chara` (int): one of [Chara](#chara)

### set_encount_music

`void set_encount_music(u32 slot, char *music_name)`

No. 473. Called 464 times.

1. `slot` (u32): often `1L`, `6L`, `3L`, `5L`, `2L`
2. `music_name` (char *)

### set_encount_music_default

`void set_encount_music_default(u32 slot, char *music_name)`

No. 474. Called 75,411 times.

1. `slot` (u32): often `2L`, `1L`, `3L`, `4L`, `5L`
2. `music_name` (char *)

### unregister_drag_object

`void unregister_drag_object(int id)`

No. 475. Called 35 times.

1. `id` (int): often `1001L`, `206L`, `500L`, `1000L`

### reverb_off

`void reverb_off()`

No. 478. Called 2,192 times.

### reverb_set

`void reverb_set(int reverb_type, float depth)`

No. 479. Called 1,134 times.

1. `reverb_type` (int): often `22L`, `23L`
2. `depth` (float): often `20.0f`, `10.0f`, `22.0f`, `52.0f`, `40.0f`

### set_situation

`void set_situation(enum_t situation, int enable)`

No. 480. Called 2,153 times.

1. `situation` (enum_t): often `47L`, `102L`, `72L`, `0L`, `40L`
2. `enable` (int): often `1`

### set_test_play_point

`void set_test_play_point(enum_t unused)`

No. 481. Called 126 times.

1. `unused` (enum_t): often `47L`, `0L`, `1L`, `7L`, `8L`

### get_mg2_param

`int get_mg2_param(enum_t mg2_param)`

No. 484. Called 169 times.

1. `mg2_param` (enum_t): often `1L`, `3L`, `2L`, `1004L`

### set_mg2_param

`int set_mg2_param(enum_t mg2_param, int value)`

No. 485. Called 116 times.

1. `mg2_param` (enum_t): often `1L`, `1001L`, `1002L`, `1003L`, `4L`
2. `value` (int): often `1`, `5`, `1200`, `100`, `100000`

### set_fs_effect_custom

`void set_fs_effect_custom(int ground, char *effect_name, int index)`

No. 486. Called 21 times.

1. `ground` (int): often `1`, `2`, `0`
2. `effect_name` (char *)
3. `index` (int): often `1`, `0`

### get_window_free_id

`int get_window_free_id()`

No. 487. Called 7,797 times.

### get_balloon_free_id

`int get_balloon_free_id()`

No. 488. Called 615 times.

### set_chara_debug_tag_user_string

`void set_chara_debug_tag_user_string(int chara, char *text)`

No. 489. Called 33 times.

1. `chara` (int): one of [Chara](#chara)
2. `text` (char *)

### vec_scale

`Vec3 *vec_scale(Vec3 *vec, Vec3 *source, float scale)`

No. 490. Called 1,254 times.

1. `vec` (Vec3 *)
2. `source` (Vec3 *)
3. `scale` (float): often `2000.0f`, `160.0f`, `80.0f`, `-1.0f`, `120.0f`

### vec_subtract

`Vec3 *vec_subtract(Vec3 *vec, Vec3 *vec1, Vec3 *vec2)`

No. 491. Called 13,361 times.

1. `vec` (Vec3 *)
2. `vec1` (Vec3 *)
3. `vec2` (Vec3 *)

### btl_get_effect_param_f

`float btl_get_effect_param_f(EffectRef *effect, enum_t effect_param)`

No. 500. Called 9 times.

1. `effect` (EffectRef *)
2. `effect_param` (enum_t): one of [EffectParam](#effectparam)

### set_window_input_wait_frame

`void set_window_input_wait_frame(int window, int frames)`

No. 503. Called 35,406 times.

1. `window` (int): often `2`
2. `frames` (int): often `30`, `10`, `120`

### start_screen_capture

`void start_screen_capture(u32 flags)`

No. 504. Called 11 times.

1. `flags` (u32): often `1L`

### end_screen_capture

`void end_screen_capture()`

No. 505. Called 11 times.

### btl_get_pad_button_on

`int btl_get_pad_button_on(int unit, u32 button)`

No. 508. Called 11,813 times.

1. `unit` (int): often `2147483647`
2. `button` (u32): often `1L`, `2L`, `3L`, `0L`, `4L`

### btl_get_pad_button_press

`int btl_get_pad_button_press(int unit, u32 button)`

No. 510. Called 33 times.

1. `unit` (int): often `2147483647`
2. `button` (u32): often `6L`, `4L`, `10L`, `2L`, `3L`

### set_select

`void set_select(int window, int index)`

No. 511. Called 484 times.

1. `window` (int): often `0x10000500`, `0`, `0x6000`, `1000L`
2. `index` (int): often `1`, `3L`, `2L`

### info_window_ex

`void info_window_ex(int window, enum_t flags, char *title, char *text)`

No. 513. Called 16,224 times.

1. `window` (int): often `1`, `8`, `501L`
2. `flags` (enum_t): often `0L`, `1L`, `2L`
3. `title` (char *)
4. `text` (char *)

### get_lang

`int get_lang()`

No. 514. Called 13,723 times.

### quake3d

`void quake3d(float power, float power2, float interval, float time)`

No. 515. Called 200 times.

1. `power` (float): often `5.0f`, `1.0f`, `0`, `5`, `10`
2. `power2` (float): often `3.0f`, `8.0f`, `3`, `5.0f`, `10`
3. `interval` (float): often `0.1f`, `0.2f`, `0.0f`, `0.5f`, `0.25f`
4. `time` (float): often `1.0f`, `2.0f`, `0.5f`, `2`, `0.3f`

### vec_lerp

`Vec3 *vec_lerp(Vec3 *vec, Vec3 *vec1, Vec3 *vec2, float rate)`

No. 516. Called 52 times.

1. `vec` (Vec3 *)
2. `vec1` (Vec3 *)
3. `vec2` (Vec3 *)
4. `rate` (float)

### vec_hermite

`Vec3 *vec_hermite(Vec3 *vec, Vec3 *vec1, Vec3 *vec2, Vec3 *vec3, Vec3 *vec4, float rate)`

No. 517. Called 6 times.

1. `vec` (Vec3 *)
2. `vec1` (Vec3 *)
3. `vec2` (Vec3 *)
4. `vec3` (Vec3 *)
5. `vec4` (Vec3 *)
6. `rate` (float)

### get_window_param

`int get_window_param(int window, enum_t window_param)`

No. 518. Called 571 times.

1. `window` (int): often `500L`, `0x6000`, `1000L`
2. `window_param` (enum_t): one of [WindowParam](#windowparam)

### set_window_param

`void set_window_param(int window, enum_t window_param, int value)`

No. 519. Called 8,668 times.

1. `window` (int): often `0`, `100`, `1`, `500L`, `1000L`
2. `window_param` (enum_t): one of [WindowParam](#windowparam)
3. `value` (int): often `1`, `6L`, `40`, `0`, `-100`

### btl_ground_break

`void btl_ground_break(int unit, float x, float z, float radius, enum_t count)`

No. 520. Called 20 times.

1. `unit` (int): often `2147483647`
2. `x` (float): often `0.0f`
3. `z` (float): often `-110.0f`, `-160.0f`, `-100.0f`, `-40.0f`, `-130.0f`
4. `radius` (float): often `150.0f`, `250.0f`, `80.0f`, `160.0f`, `200.0f`
5. `count` (enum_t): often `5L`, `8L`, `2L`, `6L`, `4L`

### btl_set_bone_hide

`void btl_set_bone_hide(int unit, u32 bone, int hide)`

No. 524. Called 6 times.

1. `unit` (int): often `2147483647`
2. `bone` (u32): one of [Bone](#bone)
3. `hide` (int): often `1`

### get_chat_info

`int get_chat_info(char *chat_name, enum_t chat_info)`

No. 526. Called 6 times.

1. `chat_name` (char *)
2. `chat_info` (enum_t): often `7L`, `8L`

### set_battlebook_flag

`void set_battlebook_flag(int book)`

No. 527. Called 1,422 times.

1. `book` (int): often `1L`, `10L`, `21L`, `3L`, `7L`

### set_battlebook_flag_all

`void set_battlebook_flag_all()`

No. 528. Called 9 times.

### set_comp_level

`void set_comp_level(int level)`

No. 529. Called 1,411 times.

1. `level` (int): often `0`, `-1`

### set_all_synopsis

`void set_all_synopsis(int enable)`

No. 530. Called 18 times.

1. `enable` (int): often `1`, `0`

### btl_start_mystic_bg

`void btl_start_mystic_bg()`

No. 532. Called 22 times.

### btl_end_mystic_bg

`void btl_end_mystic_bg(int white)`

No. 533. Called 46 times.

1. `white` (int): often `0`, `1`

### btl_add_effect_attack_status_set

`void btl_add_effect_attack_status_set(EffectRef *effect, u32 frame, enum_t attack_status)`

No. 534. Called 288 times.

1. `effect` (EffectRef *)
2. `frame` (u32): often `0`, `60`, `30`, `90`, `8`
3. `attack_status` (enum_t): often `0L`, `1508L`, `1470L`, `1471L`, `1472L`

### set_rotate_bone

`void set_rotate_bone(int chara, u32 bone, Vec3 *rot, float time)`

No. 540. Called 400 times.

1. `chara` (int): one of [Chara](#chara)
2. `bone` (u32): one of [Bone](#bone)
3. `rot` (Vec3 *): often `0`
4. `time` (float): often `0.5f`, `0.4f`, `0.0f`, `0.6f`, `0.8f`

### btl_is_use_skill

`int btl_is_use_skill(int unit, enum_t skill)`

No. 542. Called 10,776 times.

1. `unit` (int): often `2147483647`
2. `skill` (enum_t): often `174L`, `58L`, `223L`, `59L`, `114L`

### btl_init_chain_history

`void btl_init_chain_history(int unit)`

No. 543. Called 2 times.

1. `unit` (int): often `2147483647`

### btl_set_work

`void btl_set_work(int unit, enum_t work, int value)`

No. 544. Called 5,308 times.

1. `unit` (int): often `2147483647`
2. `work` (enum_t): often `11L`, `12L`, `41L`, `40L`, `50L`
3. `value` (int): often `0`, `24`

### btl_get_work

`int btl_get_work(int unit, enum_t work)`

No. 545. Called 2,659 times.

1. `unit` (int): often `2147483647`
2. `work` (enum_t): often `11L`, `12L`, `50L`, `20L`, `40L`

### btl_set_work_f

`void btl_set_work_f(int unit, enum_t work, float value)`

No. 546. Called 3 times.

1. `unit` (int): often `2147483647`
2. `work` (enum_t): often `60L`, `61L`, `62L`
3. `value` (float): often `800.0f`

### get_result_number_window_input

`int get_result_number_window_input()`

No. 548. Called 46 times.

### set_rotate_bone_direct

`void set_rotate_bone_direct(int chara, u32 bone, float x, float y, float z, float time)`

No. 549. Called 680 times.

1. `chara` (int): one of [Chara](#chara)
2. `bone` (u32): one of [Bone](#bone)
3. `x` (float): often `0`
4. `y` (float): often `0.0f`, `0`
5. `z` (float): often `0`
6. `time` (float): often `0.4f`, `0.6f`, `0.5f`, `0.2f`, `0.1f`

### clear_rotate_bone

`void clear_rotate_bone(int chara, float time)`

No. 550. Called 2,269 times.

1. `chara` (int): one of [Chara](#chara)
2. `time` (float): often `0.6f`, `0.3f`, `0.5f`, `0.0f`, `0.4f`

### btl_set_effect_at_blow_chara

`void btl_set_effect_at_blow_chara(int unit, int target_unit)`

No. 551. Called once.

1. `unit` (int): often `2147483647`
2. `target_unit` (int)

### btl_exec_fb

`int btl_exec_fb(int unit)`

No. 552. Called 1,324 times.

1. `unit` (int)

### btl_get_bg_radius

`float btl_get_bg_radius()`

No. 555. Called 1,333 times.

### get_fame_point

`int get_fame_point()`

No. 556. Called 39 times.

### get_num_of_party

`u32 get_num_of_party()`

No. 557. Called 52 times.

### set_order

`void set_order(u32 index, u32 chara)`

No. 558. Called 43 times.

1. `index` (u32): often `0`, `1`, `2`
2. `chara` (u32): one of [Chara](#chara)

### get_order

`u32 get_order(u32 index)`

No. 559. Called 123 times.

1. `index` (u32): often `0`, `4`

### set_fieldcontinent_no

`int set_fieldcontinent_no(int continent, int enable)`

No. 560. Called 89 times.

1. `continent` (int): often `6L`, `7L`, `11L`, `12L`, `9L`
2. `enable` (int): often `1`, `0`

### set_mys_map

`void set_mys_map(int show)`

No. 563. Called 67 times.

1. `show` (int): often `0`, `1`

### btl_get_battle_state

`u32 btl_get_battle_state()`

No. 564. Called 362 times.

### reset_lookat

`void reset_lookat(int chara)`

No. 565. Called 372 times.

1. `chara` (int): one of [Chara](#chara)

### set_weather_ex

`void set_weather_ex(char *weather, float time)`

No. 566. Called 6 times.

1. `weather` (char *)
2. `time` (float)

### boot_scene_name

`void boot_scene_name()`

No. 567. Called 6 times.

### get_scene_name

`char *get_scene_name()`

No. 568. Called 6 times.

### set_screen_blur_enable

`void set_screen_blur_enable(int enable)`

No. 569. Called 57 times.

1. `enable` (int): often `1`, `0`

### end_screen_blur

`void end_screen_blur(u32 frames)`

No. 570. Called 26 times.

1. `frames` (u32): often `16`

### set_screen_blur_level

`void set_screen_blur_level(u32 frames, float blur_level)`

No. 571. Called 62 times.

1. `frames` (u32): often `0`, `16`, `8`, `30`, `60`
2. `blur_level` (float): often `0.0f`, `0.5f`, `0.4f`

### set_screen_blur_scale

`void set_screen_blur_scale(u32 frames, float blur_scale_x, float blur_scale_y)`

No. 572. Called 58 times.

1. `frames` (u32): often `0`, `16`, `4`, `30`
2. `blur_scale_x` (float): often `1.0f`, `1.1f`, `1.02f`
3. `blur_scale_y` (float): often `1.0f`, `1.1f`, `1.02f`

### set_screen_blur_move

`void set_screen_blur_move(u32 frames, float x, float y)`

No. 574. Called once.

1. `frames` (u32): often `0`
2. `x` (float): often `0.0f`
3. `y` (float): often `-4.0f`

### get_v2v_axis

`void get_v2v_axis(Vec3 *x_axis, Vec3 *y_axis, Vec3 *z_axis, Vec3 *pos, Vec3 *target_pos)`

No. 576. Called 6 times.

1. `x_axis` (Vec3 *)
2. `y_axis` (Vec3 *)
3. `z_axis` (Vec3 *)
4. `pos` (Vec3 *)
5. `target_pos` (Vec3 *)

### get_camera_pos

`void get_camera_pos(Vec3 *from, Vec3 *at, Vec3 *up)`

No. 577. Called 2,857 times.

1. `from` (Vec3 *)
2. `at` (Vec3 *): often `0`
3. `up` (Vec3 *): often `0`

### btl_start_event

`void btl_start_event()`

No. 578. Called 86 times.

### btl_end_event

`void btl_end_event()`

No. 579. Called 172 times.

### btl_create_chara_request

`int btl_create_chara_request(CreateRequest *create_request)`

No. 580. Called 124 times.

1. `create_request` (CreateRequest *)

### btl_get_battle_time

`int btl_get_battle_time()`

No. 581. Called 16 times.

### btl_exec_rover_item

`int btl_exec_rover_item(int unit)`

No. 582. Called once.

1. `unit` (int): often `2147483647`

### boot_grade_shop

`void boot_grade_shop()`

No. 583. Called 3 times.

### set_all_enm_book

`void set_all_enm_book()`

No. 585. Called 12 times.

### set_all_enm_encount

`void set_all_enm_encount()`

No. 587. Called 9 times.

### set_world_map

`void set_world_map(int index)`

No. 588. Called 1,249 times.

1. `index` (int): often `22L`, `35L`, `3L`, `-1`, `38L`

### set_all_world_map

`void set_all_world_map()`

No. 589. Called 12 times.

### delete_ladder

`void delete_ladder(int ladder)`

No. 590. Called 6 times.

1. `ladder` (int): often `50L`, `51L`

### set_window_env_param

`void set_window_env_param(int window_env, int value)`

No. 592. Called 1,349 times.

1. `window_env` (int): often `3L`, `11L`, `12L`, `13L`, `14L`
2. `value` (int): often `1`, `0`, `100`, `-16777216`, `-1L`

### set_btl_rank_enable

`void set_btl_rank_enable(u32 rank, u32 enable)`

No. 593. Called 3 times.

1. `rank` (u32): often `3L`
2. `enable` (u32): often `1`

### reset_footsteps_se_vol

`void reset_footsteps_se_vol()`

No. 595. Called 5,373 times.

### set_footsteps_se_vol

`void set_footsteps_se_vol(float volume)`

No. 596. Called 1,440 times.

1. `volume` (float): often `80.0f`, `150.0f`, `100`, `0`, `140`

### push_order

`void push_order(u32 slot)`

No. 597. Called 192 times.

1. `slot` (u32): often `0L`

### pop_order

`void pop_order(u32 slot, u32 keep)`

No. 598. Called 159 times.

1. `slot` (u32): often `0L`
2. `keep` (u32): often `0`, `1L`

### set_party_data

`void set_party_data(u32 party_data, int value)`

No. 599. Called 1,171 times.

1. `party_data` (u32): one of [PartyData](#partydata)
2. `value` (int): often `22L`, `35L`, `3L`, `121L`, `38L`

### add_party_data

`void add_party_data(u32 party_data, int value)`

No. 600. Called 17 times.

1. `party_data` (u32): one of [PartyData](#partydata)
2. `value` (int): often `1000`

### get_party_data

`int get_party_data(u32 party_data)`

No. 601. Called 177 times.

1. `party_data` (u32): one of [PartyData](#partydata)

### set_sate_not_open_menu

`void set_sate_not_open_menu(int value)`

No. 602. Called 486 times.

1. `value` (int): often `0`, `1`

### btl_set_camera_air_mode

`void btl_set_camera_air_mode(int unit, int enable)`

No. 603. Called 3 times.

1. `unit` (int): often `2147483647`
2. `enable` (int): often `0`, `1`

### replace_chara_texture

`int replace_chara_texture(int chara, char *texture_name, char *new_texture_name)`

No. 604. Called 28 times.

1. `chara` (int): one of [Chara](#chara)
2. `texture_name` (char *)
3. `new_texture_name` (char *)

### btl_set_cursor_draw

`void btl_set_cursor_draw(int enable)`

No. 605. Called 442 times.

1. `enable` (int): often `1`, `0`

### set_field_ship_position

`void set_field_ship_position(int x, int y, int z, int dir)`

No. 607. Called once.

1. `x` (int): often `20251`
2. `y` (int): often `0`
3. `z` (int): often `-4085`
4. `dir` (int): often `-102`

### get_world_map

`int get_world_map(int index)`

No. 608. Called 130 times.

1. `index` (int): often `34L`, `31L`, `32L`, `33L`

### btl_check_generate_enemy

`int btl_check_generate_enemy(u32 index)`

No. 610. Called 7 times.

1. `index` (u32)

### btl_delete_chara_request

`void btl_delete_chara_request(int unit)`

No. 611. Called 112 times.

1. `unit` (int)

### btl_set_base_elem_def

`void btl_set_base_elem_def(int unit, u32 element, int value)`

No. 612. Called once.

1. `unit` (int)
2. `element` (u32)
3. `value` (int)

### btl_get_base_elem_def

`int btl_get_base_elem_def(int unit, u32 element)`

No. 613. Called once.

1. `unit` (int)
2. `element` (u32)

### btl_get_tactics

`u32 btl_get_tactics(int unit, u32 tactics)`

No. 614. Called 2,670 times.

1. `unit` (int): often `2147483647`
2. `tactics` (u32): one of [Tactics](#tactics)

### get_btl_rank

`u32 get_btl_rank()`

No. 615. Called 206 times.

### btl_search_area

`Vec3 *btl_search_area(Vec3 *pos, int unit, u32 target_group)`

No. 616. Called 892 times.

1. `pos` (Vec3 *)
2. `unit` (int): often `2147483647`
3. `target_group` (u32): often `1L`, `0L`, `2L`

### btl_get_priority_player_no

`int btl_get_priority_player_no()`

No. 617. Called 92 times.

### btl_get_over_limits_point

`float btl_get_over_limits_point(int unit)`

No. 618. Called 12 times.

1. `unit` (int)

### btl_get_over_limits_point_rate

`float btl_get_over_limits_point_rate(int unit)`

No. 619. Called 89 times.

1. `unit` (int): often `2147483647`

### btl_get_over_limits_max_level

`int btl_get_over_limits_max_level(int unit)`

No. 620. Called 89 times.

1. `unit` (int): often `2147483647`

### btl_check_status_tc

`int btl_check_status_tc(int unit, u32 status)`

No. 621. Called 2,937 times.

1. `unit` (int): often `2147483647`
2. `status` (u32): one of [Status](#status)

### btl_shutdown

`void btl_shutdown(int result, int)`

No. 622. Called 14 times.

1. `result` (int): often `0L`, `3L`
2. unknown (int): often `1`, `0`

### btl_create_effect_group

`void btl_create_effect_group(EffectGroup *effect_group, int unit, u32 effect_count, u32 command_count)`

No. 623. Called 1,324 times.

1. `effect_group` (EffectGroup *)
2. `unit` (int): often `2147483647`
3. `effect_count` (u32)
4. `command_count` (u32)

### btl_set_battle_mode

`void btl_set_battle_mode(u32 mode)`

No. 624. Called 51 times.

1. `mode` (u32)

### btl_get_battle_mode

`u32 btl_get_battle_mode()`

No. 625. Called 51 times.

### get_bone_pos

`Vec3 *get_bone_pos(Vec3 *pos, int unit, u32 bone)`

No. 626. Called 33 times.

1. `pos` (Vec3 *)
2. `unit` (int): often `2147483647`
3. `bone` (u32): one of [Bone](#bone)

### get_bone_matrix

`Mtx *get_bone_matrix(Mtx *mtx, int chara, u32 bone)`

No. 627. Called 61 times.

1. `mtx` (Mtx *)
2. `chara` (int): one of [Chara](#chara)
3. `bone` (u32): one of [Bone](#bone)

### get_item_book_rate

`int get_item_book_rate()`

No. 628. Called 15 times.

### get_enm_book_rate

`int get_enm_book_rate()`

No. 629. Called 15 times.

### get_world_map_rate

`int get_world_map_rate(int region)`

No. 630. Called 21 times.

1. `region` (int): often `0`, `1`, `2`, `3`

### btl_set_effect_group_param

`void btl_set_effect_group_param(EffectGroup *effect_group, u32 effect_group_param, int value)`

No. 631. Called 46 times.

1. `effect_group` (EffectGroup *)
2. `effect_group_param` (u32): one of [EffectGroupParam](#effectgroupparam)
3. `value` (int): often `1`

### set_fs_se_fix_chara

`void set_fs_se_fix_chara(int chara, char *se_name, float volume)`

No. 633. Called 257 times.

1. `chara` (int): one of [Chara](#chara)
2. `se_name` (char *)
3. `volume` (float): often `92`, `100`, `85`, `40`, `10`

### set_fame

`void set_fame(int chara, int fame)`

No. 635. Called 84 times.

1. `chara` (int): one of [Chara](#chara)
2. `fame` (int): often `352L`, `4L`, `109L`, `7L`, `3L`

### get_tre_param

`int get_tre_param(int kind)`

No. 636. Called 16 times.

1. `kind` (int): often `1`, `0`

### get_map_progress

`int get_map_progress(int kind)`

No. 637. Called 21 times.

1. `kind` (int): often `1`

### load_sebank

`void load_sebank(char *se_bank, int slot)`

No. 638. Called 2,933 times.

1. `se_bank` (char *)
2. `slot` (int): often `2`, `1`, `0`

### delete_sebank

`void delete_sebank(int slot)`

No. 639. Called 143 times.

1. `slot` (int): often `0`

### set_vsigauge

`void set_vsigauge(int show)`

No. 640. Called 49 times.

1. `show` (int): often `0`, `1`

### boot_load_ex_new

`void boot_load_ex_new()`

No. 642. Called 3 times.

### check_load

`int check_load()`

No. 643. Called 3 times.

### set_control_mode

`void set_control_mode(u32 index, u32 mode)`

No. 644. Called 31 times.

1. `index` (u32): often `0`
2. `mode` (u32): often `1L`, `0L`, `2L`

### get_control_mode

`u32 get_control_mode(u32 index)`

No. 645. Called 15 times.

1. `index` (u32): often `0`

### init_party_data

`void init_party_data()`

No. 646. Called 1,373 times.

### reset_screen_blur_param

`void reset_screen_blur_param(u32 frames)`

No. 647. Called 30 times.

1. `frames` (u32): often `0`

### get_grade_bit_flag

`int get_grade_bit_flag(int flag)`

No. 648. Called 8 times.

1. `flag` (int): often `37L`

### get_chat_env

`int get_chat_env(u32 chat_env)`

No. 649. Called 35 times.

1. `chat_env` (u32): one of [Env](#env)

### set_chat_env

`void set_chat_env(u32 chat_env, int value)`

No. 650. Called 16,184 times.

1. `chat_env` (u32): one of [Env](#env)
2. `value` (int): often `0`, `1030040`, `1030080`, `1050010`

### btl_set_ui_enable

`void btl_set_ui_enable(int enable, float frames)`

No. 651. Called 158 times.

1. `enable` (int): often `1`, `0`
2. `frames` (float): often `10`, `12.0f`, `3`

### get_dead_last_pc

`u32 get_dead_last_pc()`

No. 654. Called 3 times.

### add_window_string

`void add_window_string(int window, char *text)`

No. 658. Called 283 times.

1. `window` (int): often `0`, `500L`, `1000L`
2. `text` (char *)

### strrep

`char_ptr strrep(char *text, char *from, char *to, u32 count, int reverse)`

No. 659. Called 2 times.

1. `text` (char *)
2. `from` (char *)
3. `to` (char *)
4. `count` (u32): often `0`
5. `reverse` (int): often `0`

### btl_set_mission_complete

`void btl_set_mission_complete(u32 mission, int complete)`

No. 660. Called 53 times.

1. `mission` (u32): often `4026L`, `4029L`, `4030L`, `4032L`, `4033L`
2. `complete` (int): often `1`, `0`

### btl_get_mission_complete

`u32 btl_get_mission_complete()`

No. 661. Called 56 times.

### get_magic_arts_name

`char *get_magic_arts_name(u32 arts)`

No. 663. Called 4,139 times.

1. `arts` (u32)

### get_skill_name

`char *get_skill_name(u32 skill)`

No. 664. Called 1,373 times.

1. `skill` (u32)

### check_dead_ll_enemy

`int check_dead_ll_enemy(u32 enemy)`

No. 665. Called 13,119 times.

1. `enemy` (u32): often `6L`, `7L`, `0L`, `1L`, `2L`

### select_window_ex

`void select_window_ex(int window, enum_t flags, char *title, char *help, char *text)`

No. 666. Called 375 times.

1. `window` (int): often `0x10000500`, `0`, `502L`, `600L`, `2`
2. `flags` (enum_t): often `0L`, `16L`, `0`, `2L`, `1L`
3. `title` (char *)
4. `help` (char *): often `0`
5. `text` (char *)

### change_window_string

`void change_window_string(int window, char *text)`

No. 667. Called 82 times.

1. `window` (int): often `1000L`
2. `text` (char *)

### item_window

`int item_window(int window, u32 flags, char *title, char *text, char *text2, char *text3, WindowItem *items, int count)`

No. 668. Called 1,373 times.

1. `window` (int): often `2`
2. `flags` (u32): often `0`
3. `title` (char *)
4. `text` (char *)
5. `text2` (char *): often `0`
6. `text3` (char *): often `0`
7. `items` (WindowItem *)
8. `count` (int): often `1`

### set_shop_tutorial

`void set_shop_tutorial(int enable)`

No. 669. Called 6 times.

1. `enable` (int): often `1`, `0`

### set_dead_ll_enemy

`void set_dead_ll_enemy(u32 enemy, u32 unused)`

No. 671. Called 85 times.

1. `enemy` (u32): often `3L`, `0L`, `1L`, `2L`, `4L`
2. `unused` (u32): often `1`

### reset_window

`void reset_window(u32 keep)`

No. 672. Called 115 times.

1. `keep` (u32): often `0`

### intersect

`int intersect(Vec3 *hit, Vec3 *points, u32 count, Vec3 *pos, int polygon)`

No. 674. Called 10 times.

1. `hit` (Vec3 *): often `0`
2. `points` (Vec3 *)
3. `count` (u32): often `4`
4. `pos` (Vec3 *)
5. `polygon` (int): often `0`

### add_search_point_flag

`void add_search_point_flag(ItemEntry *data)`

No. 675 (guess). Called once.

1. `data` (ItemEntry *)

### set_skill

`void set_skill(int chara, int skill)`

No. 676. Called 306 times.

1. `chara` (int): one of [Chara](#chara)
2. `skill` (int): often `53L`, `4L`, `54L`, `305L`, `1L`

### btl_display_great

`void btl_display_great()`

No. 677. Called 88 times.

### btl_is_display_great

`int btl_is_display_great()`

No. 678. Called 88 times.

### btl_disp_auto_item_request

`void btl_disp_auto_item_request(int unit, int item, int target_unit)`

No. 679. Called 89 times.

1. `unit` (int): often `2147483647`
2. `item` (int)
3. `target_unit` (int)

### get_stream_length

`u32 get_stream_length(char *stream_name)`

No. 680. Called 1,298 times.

1. `stream_name` (char *)

### btl_check_not_item_use

`int btl_check_not_item_use(int unit, int check_enemy)`

No. 683. Called 89 times.

1. `unit` (int): often `2147483647`
2. `check_enemy` (int): often `1`

### btl_is_attack_magic

`int btl_is_attack_magic()`

No. 684. Called 2 times.

### btl_get_skill_param

`int btl_get_skill_param(u32 skill, enum_t index)`

No. 687. Called 1,324 times.

1. `skill` (u32): often `58L`
2. `index` (enum_t): often `8L`

### btl_get_skill_param_f

`float btl_get_skill_param_f(u32 skill, enum_t index)`

No. 688. Called 1,324 times.

1. `skill` (u32): often `223L`
2. `index` (enum_t): often `8L`

### btl_set_mystic_suspend_act

`void btl_set_mystic_suspend_act(int mystic_suspend)`

No. 689. Called 19 times.

1. `mystic_suspend` (int): often `0`

### btl_get_mystic_suspend_act

`int btl_get_mystic_suspend_act()`

No. 690. Called 89 times.

### get_treinfo

`int get_treinfo(int kind)`

No. 691. Called 10 times.

1. `kind` (int): often `0`

### btl_set_camera_pause

`void btl_set_camera_pause(int pause)`

No. 692. Called 2,298 times.

1. `pause` (int): often `1`, `0`

### set_ladder_se

`void set_ladder_se(int ladder, int se_type)`

No. 693. Called 36 times.

1. `ladder` (int): often `50L`, `51L`, `52L`
2. `se_type` (int): often `1`

### set_door_se

`void set_door_se(int door, int se_type, float volume)`

No. 694. Called 766 times.

1. `door` (int)
2. `se_type` (int)
3. `volume` (float)

### get_maxitemcount

`int get_maxitemcount(int item)`

No. 695. Called 15 times.

1. `item` (int)

### btl_cut_change

`void btl_cut_change()`

No. 700. Called 3 times.

### set_balloon_param

`int set_balloon_param(int balloon, enum_t balloon_param, int value)`

No. 702. Called 28 times.

1. `balloon` (int)
2. `balloon_param` (enum_t): often `2L`
3. `value` (int)

### enum_window_free_id

`int enum_window_free_id(u32 index)`

No. 703. Called 1,262 times.

1. `index` (u32): often `0`, `1`

### btl_set_ctrl_color_bg

`void btl_set_ctrl_color_bg(float r, float g, float b)`

No. 705. Called 3 times.

1. `r` (float)
2. `g` (float)
3. `b` (float)

### btl_set_ctrl_color_chara

`void btl_set_ctrl_color_chara(float r, float g, float b)`

No. 706. Called 3 times.

1. `r` (float)
2. `g` (float)
3. `b` (float)

### btl_order_effect_event

`void btl_order_effect_event(Effect *effect, enum_t effect_id, int unit)`

No. 707. Called 1,324 times.

1. `effect` (Effect *)
2. `effect_id` (enum_t)
3. `unit` (int)

### btl_quake

`void btl_quake(float power_x, float power_y, float interval, u32 frames)`

No. 708. Called 44 times.

1. `power_x` (float): often `10.0f`, `30.0f`, `20.0f`, `12.4f`, `50.0f`
2. `power_y` (float): often `10.0f`, `20.0f`, `30.0f`, `50.0f`, `0.2f`
3. `interval` (float): often `0.6f`, `4.8f`, `6.0f`, `0.5f`, `2.0f`
4. `frames` (u32): often `8`, `32`, `48`, `16`, `18`

### btl_start_act_quake

`void btl_start_act_quake(int unit)`

No. 709. No script calls it.

1. `unit` (int)

### btl_end_act_quake

`void btl_end_act_quake(int unit, u32 frames)`

No. 710. No script calls it.

1. `unit` (int)
2. `frames` (u32)

### btl_set_act_quake

`void btl_set_act_quake(int unit, float power_x, float power_y, float interval, u32 frames)`

No. 711. Called 1,324 times.

1. `unit` (int): often `2147483647`
2. `power_x` (float)
3. `power_y` (float)
4. `interval` (float)
5. `frames` (u32)

### btl_set_result_process_stop

`void btl_set_result_process_stop(u32 stop)`

No. 712. Called 2 times.

1. `stop` (u32): often `1`

### btl_rewrite_enemy_group

`void btl_rewrite_enemy_group(u32 group)`

No. 714. Called 8 times.

1. `group` (u32): often `19L`, `1840L`

### btl_set_enable_limit_time

`void btl_set_enable_limit_time(int enable)`

No. 715. Called once.

1. `enable` (int): often `1`

### btl_set_limit_time

`void btl_set_limit_time(u32 time)`

No. 716. Called once.

1. `time` (u32)

### btl_get_limit_time

`u32 btl_get_limit_time()`

No. 717. Called once.

### btl_check_create_chara_cost

`u32 btl_check_create_chara_cost(int cost)`

No. 718. Called 3 times.

1. `cost` (int)

### btl_load_request_chara_pack

`void btl_load_request_chara_pack(char *pack_name)`

No. 719. Called once.

1. `pack_name` (char *)

### btl_is_load_chara_pack

`u32 btl_is_load_chara_pack()`

No. 720. Called once.

### btl_register_chara_pack

`void btl_register_chara_pack(char *pack_name)`

No. 721. Called once.

1. `pack_name` (char *)

### btl_unregister_chara_pack

`void btl_unregister_chara_pack(char *pack_name)`

No. 722. Called once.

1. `pack_name` (char *)

### number_window_ex

`int number_window_ex(int window, u32 flags, char *title, NumberData *numbers, int count, char *text)`

No. 723. Called 28 times.

1. `window` (int)
2. `flags` (u32): often `1L`
3. `title` (char *)
4. `numbers` (NumberData *)
5. `count` (int): often `1`
6. `text` (char *)

### get_now_result_number_window

`int get_now_result_number_window(NumberData *numbers, int *index, int *decide, int *unused)`

No. 724. Called 28 times.

1. `numbers` (NumberData *)
2. `index` (int *)
3. `decide` (int *)
4. `unused` (int *): often `0`

### se_lp_vol

`void se_lp_vol(u32 track_no, float volume, u32 msec)`

No. 725. Called 1,541 times.

1. `track_no` (u32): often `1000000`, `1000001`, `1000002`, `1000003`, `1000005`
2. `volume` (float): often `0`, `86`, `100.0f`, `100`, `76`
3. `msec` (u32): often `600`, `0`, `3000`, `2000`, `1000`

### btl_set_bg_layer_speed

`void btl_set_bg_layer_speed(char *layer_name, float speed)`

No. 726. Called 172 times.

1. `layer_name` (char *)
2. `speed` (float): often `-1.0f`

### btl_get_mortuary_survival_count

`int btl_get_mortuary_survival_count()`

No. 728. Called once.

### btl_clear_status_tc

`void btl_clear_status_tc(int unit, u32 status)`

No. 729. Called 192 times.

1. `unit` (int): often `2147483647`
2. `status` (u32): one of [Status](#status)

### btl_get_mystic_chara_no

`int btl_get_mystic_chara_no()`

No. 730. Called 86 times.

### set_status_trouble

`void set_status_trouble(int chara, int status)`

No. 732. Called 3 times.

1. `chara` (int): one of [Chara](#chara)
2. `status` (int): one of [Status](#status)

### set_savepoint_index

`void set_savepoint_index(int id, int index)`

No. 734. Called 183 times.

1. `id` (int)
2. `index` (int)

### set_clear_flag

`void set_clear_flag(int flag)`

No. 735. Called 32 times.

1. `flag` (int): often `1`, `0`

### get_clear_flag

`int get_clear_flag()`

No. 736. Called 269 times.

### get_load_data_clear_flag

`int get_load_data_clear_flag()`

No. 737. Called 3 times.

### craft_window

`int craft_window(int window, u32 flags, char *title, WindowItem *items, int count, u32 unused, u32 unused2)`

No. 739. Called 45 times.

1. `window` (int): often `0`
2. `flags` (u32): often `1L`, `0L`
3. `title` (char *): often `0`
4. `items` (WindowItem *)
5. `count` (int): often `1`
6. `unused` (u32): often `0`
7. `unused2` (u32): often `0`

### btl_destroy_all_effect_mystic

`void btl_destroy_all_effect_mystic()`

No. 742. Called 22 times.

### add_window_string_by_id

`void add_window_string_by_id(int window, int string_id, char *prefix, char *suffix)`

No. 743. Called 3,617 times.

1. `window` (int): often `2`
2. `string_id` (int): often `10050L`, `10159L`, `10160L`, `360773`, `361556`
3. `prefix` (char *): often `0`
4. `suffix` (char *): often `0`

### add_window_string_ex

`void add_window_string_ex(int window, char *text, char *prefix, char *suffix)`

No. 744. Called 166 times.

1. `window` (int): often `1000L`, `500L`, `0`
2. `text` (char *)
3. `prefix` (char *): often `0`
4. `suffix` (char *): often `0`

### delete_door

`void delete_door(int door)`

No. 746. Called 237 times.

1. `door` (int): often `0`

### change_act_pos

`void change_act_pos(int x, int y)`

No. 747. Called once.

1. `x` (int): often `500`
2. `y` (int): often `100`

### btl_create_actinfo

`int btl_create_actinfo(int info, int priority)`

No. 748. Called 3 times.

1. `info` (int): often `14L`
2. `priority` (int): often `255`

### btl_delete_actinfo

`void btl_delete_actinfo(int act_info_id)`

No. 749. Called 3 times.

1. `act_info_id` (int)

### is_learn_fame

`int is_learn_fame(int chara, int fame)`

No. 750. Called 243 times.

1. `chara` (int): one of [Chara](#chara)
2. `fame` (int): often `319L`, `107L`, `30L`, `78L`, `126L`

### get_itemtext

`char *get_itemtext(int item)`

No. 751. Called 7 times.

1. `item` (int)

### get_cook_level

`int get_cook_level(int chara, int recipe)`

No. 752. Called 877 times.

1. `chara` (int): one of [Chara](#chara)
2. `recipe` (int): often `40L`, `1L`, `2L`, `3L`, `4L`

### set_cook_level_max_all

`void set_cook_level_max_all()`

No. 753. Called 28 times.

### btl_set_enable_dead_count

`void btl_set_enable_dead_count(int enable)`

No. 754. Called once.

1. `enable` (int): often `1`

### btl_set_dead_count_target

`void btl_set_dead_count_target(u32 count)`

No. 755. Called once.

1. `count` (u32)

### btl_set_change_control_mode

`void btl_set_change_control_mode(int enable)`

No. 756. Called 374 times.

1. `enable` (int): often `0`, `1`

### btl_load_sebank

`int btl_load_sebank(char *se_bank)`

No. 757. Called 18 times.

1. `se_bank` (char *)

### btl_is_load_sebank

`int btl_is_load_sebank(int se_bank_id)`

No. 758. Called 1,149 times.

1. `se_bank_id` (int)

### btl_delete_sebank

`int btl_delete_sebank(int se_bank_id)`

No. 759. Called 36 times.

1. `se_bank_id` (int)

### enum_dl_chat

`char_ptr enum_dl_chat(u32 index, u32 unused)`

No. 760. Called 16 times.

1. `index` (u32)
2. `unused` (u32): often `0`

### get_chat_flag_by_unique

`int get_chat_flag_by_unique(int chat)`

No. 761. Called 21 times.

1. `chat` (int)

### set_chat_flag_by_unique

`void set_chat_flag_by_unique(int chat, int value)`

No. 762. Called 5 times.

1. `chat` (int)
2. `value` (int)

### strstr

`char *strstr(char *text, char *text2)`

No. 763. Called 7 times.

1. `text` (char *)
2. `text2` (char *)

### btl_fade_out

`void btl_fade_out(int unit, u32 layer, u32 frames)`

No. 764. Called 34 times.

1. `unit` (int): often `2147483647`
2. `layer` (u32): often `0L`
3. `frames` (u32): often `4`, `50`, `30`, `40`, `32`

### btl_fade_in

`void btl_fade_in(int unit, u32 layer, u32 frames)`

No. 765. Called 55 times.

1. `unit` (int): often `2147483647`
2. `layer` (u32): often `0L`
3. `frames` (u32): often `8`, `16`, `32`, `60`

### btl_is_fix_camera

`int btl_is_fix_camera(int unit)`

No. 769. No script calls it.

1. `unit` (int)

### is_learn_recipe

`int is_learn_recipe(int recipe)`

No. 770. Called 129 times.

1. `recipe` (int): often `1L`, `2L`, `3L`, `4L`, `5L`

### get_recipe_max

`int get_recipe_max()`

No. 771. Called 14 times.

### get_recipe_id

`int get_recipe_id(int index)`

No. 772. Called 14 times.

1. `index` (int)

### allclear_item

`void allclear_item()`

No. 773. Called 3 times.

### push_itemcount

`void push_itemcount()`

No. 774. Called 3 times.

### pop_itemcount

`void pop_itemcount()`

No. 775. Called 3 times.

### set_env_ai

`void set_env_ai(int ai_env, int value)`

No. 777. Called 4,008 times.

1. `ai_env` (int): one of [Env](#env)
2. `value` (int): often `3L`, `0`, `1`

### btl_set_encount_camera_enable

`void btl_set_encount_camera_enable(int enable)`

No. 778. Called 6 times.

1. `enable` (int): often `0`

### set_forbit_special_flag

`void set_forbit_special_flag(int enable)`

No. 779. Called 21 times.

1. `enable` (int): often `1`, `0`

### set_cook_level

`void set_cook_level(int chara, int recipe, int level)`

No. 780. Called 12 times.

1. `chara` (int): one of [Chara](#chara)
2. `recipe` (int): often `17L`, `20L`, `40L`
3. `level` (int): often `4`

### set_recipe

`void set_recipe(int recipe, int enable)`

No. 781. Called 8 times.

1. `recipe` (int)
2. `enable` (int): often `0`, `1`

### btl_set_tutorial_run

`void btl_set_tutorial_run(int enable)`

No. 782. Called 24 times.

1. `enable` (int): often `1`, `0`

### set_is_cook

`void set_is_cook(int value)`

No. 784. Called 1,933 times.

1. `value` (int): often `0`

### set_is_camp

`void set_is_camp(int value)`

No. 785. Called 1,933 times.

1. `value` (int): often `0`

### delete_barrier

`void delete_barrier()`

No. 786. Called 3 times.

### set_grade_bit_flag

`void set_grade_bit_flag(int flag, int value)`

No. 787. Called 19 times.

1. `flag` (int): often `34L`, `1L`, `8L`, `37L`, `36L`
2. `value` (int): often `1`

### btl_hide_auto_item_request

`void btl_hide_auto_item_request(int unit)`

No. 788. Called 89 times.

1. `unit` (int): often `2147483647`

### get_comp_level

`int get_comp_level()`

No. 789. Called 1,402 times.

### delete_scenario_charapack

`void delete_scenario_charapack()`

No. 790. Called 6 times.

### get_result_voice_bit_flag

`int get_result_voice_bit_flag(u32 flag)`

No. 792. Called 3 times.

1. `flag` (u32): often `127L`, `142L`, `143L`

### btl_is_learn_magic_arts

`int btl_is_learn_magic_arts(int unit, enum_t arts)`

No. 793. Called 3 times.

1. `unit` (int)
2. `arts` (enum_t): often `915L`

### btl_get_range_party_num

`u32 btl_get_range_party_num(int unit, float range)`

No. 794. Called 89 times.

1. `unit` (int): often `2147483647`
2. `range` (float): often `400.0f`

### btl_get_range_enemy_num

`u32 btl_get_range_enemy_num(int unit, float range)`

No. 795. Called 892 times.

1. `unit` (int): often `2147483647`
2. `range` (float): often `400.0f`, `300.0f`

### btl_get_angle_range_enemy_num

`u32 btl_get_angle_range_enemy_num(int unit, float dir, float angle, float range)`

No. 801. Called 97 times.

1. `unit` (int): often `2147483647`
2. `dir` (float): often `0.0f`
3. `angle` (float)
4. `range` (float): often `400.0f`, `650.0f`

### _btl_ai_check_guard

`int _btl_ai_check_guard(int unit, int ignore_dir)`

No. 803. No script calls it.

1. `unit` (int)
2. `ignore_dir` (int)

### _btl_ai_check_guard_magic

`int _btl_ai_check_guard_magic(int unit)`

No. 804. No script calls it.

1. `unit` (int)

### _btl_ai_get_magic_arts_id

`u32 _btl_ai_get_magic_arts_id(int unit, u32 type_mask, u32 target_mask, u32 flags, int check_tp, ArtsRate *rates)`

No. 805. No script calls it.

1. `unit` (int)
2. `type_mask` (u32)
3. `target_mask` (u32)
4. `flags` (u32)
5. `check_tp` (int)
6. `rates` (ArtsRate *)

### _btl_ai_get_request_ovl_level

`int _btl_ai_get_request_ovl_level(int unit)`

No. 806. No script calls it.

1. `unit` (int)

### set_magic_arts

`void set_magic_arts(enum_t chara, enum_t slot, enum_t arts)`

No. 807. Called 114 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `slot` (enum_t): often `0`, `2`, `1`, `3`
3. `arts` (enum_t): often `17L`, `75L`, `159L`, `292L`, `155L`

### is_change_party_top

`int is_change_party_top()`

No. 809. Called 1,362 times.

### btl_learn_magic_arts

`void btl_learn_magic_arts(int unit, enum_t arts)`

No. 810. Called 3 times.

1. `unit` (int)
2. `arts` (enum_t): often `915L`

### btl_clear_effect_rbm

`void btl_clear_effect_rbm()`

No. 811. Called once.

### btl_clear_effect_ebm

`void btl_clear_effect_ebm()`

No. 812. Called once.

### create_npc

`int create_npc(u32 index, int kind, u32 flags)`

No. 816. Called 490 times.

1. `index` (u32)
2. `kind` (int): often `1L`, `0L`
3. `flags` (u32): often `0L`

### delete_npc

`void delete_npc(int id)`

No. 817. Called 122 times.

1. `id` (int)

### get_npc_env

`int get_npc_env(int npc_env)`

No. 818. Called 1,791 times.

1. `npc_env` (int): one of [Env](#env)

### set_npc_env

`void set_npc_env(int npc_env, int value)`

No. 819. Called 3,905 times.

1. `npc_env` (int): often `22L`, `21L`, `14L`, `23L`, `24L`
2. `value` (int): often `0`, `1`

### get_npc_param

`int get_npc_param(int id, int npc_param)`

No. 820. Called 9,991 times.

1. `id` (int)
2. `npc_param` (int): often `6L`, `16L`, `4L`, `1L`, `8L`

### set_npc_param

`void set_npc_param(int id, int npc_param, int value)`

No. 821. Called 1,501 times.

1. `id` (int)
2. `npc_param` (int): often `4L`, `5L`, `20L`, `54L`, `19L`
3. `value` (int): often `0`, `1L`, `3L`, `1`, `4116L`

### vec_copy

`Vec3 *vec_copy(Vec3 *vec, Vec3 *source)`

No. 822. Called 217 times.

1. `vec` (Vec3 *)
2. `source` (Vec3 *)

### vec_set

`Vec3 *vec_set(Vec3 *vec, float x, float y, float z)`

No. 823. Called 4,490 times.

1. `vec` (Vec3 *)
2. `x` (float): often `0.0f`, `-1200.0f`, `1200.0f`, `-677.0f`, `-462.0f`
3. `y` (float): often `4.0f`, `0.0f`, `0`, `490.0f`, `-158.0f`
4. `z` (float): often `0.0f`, `200.0f`, `-200.0f`, `1407.0f`, `-1292.0f`

### is_magic_arts_id

`int is_magic_arts_id(enum_t arts)`

No. 825. Called 2 times.

1. `arts` (enum_t)

### is_use_magic_arts

`int is_use_magic_arts(enum_t chara, enum_t arts)`

No. 826. Called 2 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arts` (enum_t)

### forget_magic_arts

`void forget_magic_arts(enum_t chara, enum_t arts)`

No. 827. Called 2 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arts` (enum_t)

### forget_all_magic_arts

`void forget_all_magic_arts(enum_t chara)`

No. 828. Called 2 times.

1. `chara` (enum_t): one of [Chara](#chara)

### get_magic_arts_name_no_rubi

`char *get_magic_arts_name_no_rubi(u32 arts)`

No. 829. Called 4 times.

1. `arts` (u32)

### order_npc_command

`int order_npc_command(int command, int *args, u32 size)`

No. 830. Called 5,807 times.

1. `command` (int): often `1L`, `4L`, `2L`, `3L`, `5L`
2. `args` (int *)
3. `size` (u32): often `0`

### get_magic_arts_data_num

`u32 get_magic_arts_data_num()`

No. 831. Called 2 times.

### get_magic_arts_id_from_index

`u32 get_magic_arts_id_from_index(u32 index)`

No. 832. Called 2 times.

1. `index` (u32)

### get_npc_string

`char_ptr get_npc_string(int id, int kind)`

No. 833. Called 1,176 times.

1. `id` (int)
2. `kind` (int): often `1L`, `2L`

### get_item_by_category

`void get_item_by_category(int category, int count, u32 add)`

No. 835. Called 10 times.

1. `category` (int): often `0L`, `39L`
2. `count` (int): often `1`, `99`
3. `add` (u32): often `1`, `0`

### get_item_by_category2

`void get_item_by_category2(int category, int count, u32 add)`

No. 836. Called 4 times.

1. `category` (int): often `0L`
2. `count` (int)
3. `add` (u32): often `1`

### is_map_object

`int is_map_object(char *object_name)`

No. 837. Called 10 times.

1. `object_name` (char *)

### is_npc

`int is_npc(int id)`

No. 838. Called 1,164 times.

1. `id` (int)

### set_motion_time

`void set_motion_time(int chara, int channel, float time)`

No. 839. Called 16 times.

1. `chara` (int): one of [Chara](#chara)
2. `channel` (int): often `0`
3. `time` (float)

### get_motion_time

`float get_motion_time(int chara, int channel)`

No. 840. Called 16 times.

1. `chara` (int): one of [Chara](#chara)
2. `channel` (int): often `0`

### btl_get_xtm_area_num

`u32 btl_get_xtm_area_num()`

No. 841. Called 30 times.

### btl_get_xtm_area_map_num

`u32 btl_get_xtm_area_map_num(u32 area)`

No. 842. Called 22 times.

1. `area` (u32)

### btl_get_xtm_area_map_name

`char_ptr btl_get_xtm_area_map_name(u32 area, u32 index)`

No. 843. Called 18 times.

1. `area` (u32)
2. `index` (u32): often `0`

### set_symbol_encount_param

`void set_symbol_encount_param(enum_t symbol_param, float value)`

No. 848. Called 18 times.

1. `symbol_param` (enum_t): often `1L`, `2L`
2. `value` (float): often `-1.0f`, `360.0f`, `1000.0f`

### boot_config

`void boot_config()`

No. 852. Called 2 times.

### set_treasure_box

`int set_treasure_box(u32 index, u32 flags, u32 unused)`

No. 864. Called 322 times.

1. `index` (u32)
2. `flags` (u32): often `0L`
3. `unused` (u32): often `0`

### set_treasure_box_by_id

`int set_treasure_box_by_id(int id, u32 flags, u32 unused)`

No. 865. Called 30 times.

1. `id` (int): often `143L`, `154L`, `155L`, `321L`, `322L`
2. `flags` (u32): often `1L`
3. `unused` (u32): often `0`

### set_treasure_box_by_data

`int set_treasure_box_by_data(int id, TreasureBox *treasure, TreasureItem *items, u32 count, u32 flags)`

No. 866. Called 144 times.

1. `id` (int): often `-1`, `5001`, `5002`, `5003`, `0`
2. `treasure` (TreasureBox *)
3. `items` (TreasureItem *)
4. `count` (u32): often `1`, `5`
5. `flags` (u32): often `0`

### get_treasure_env

`int get_treasure_env(int treasure_env)`

No. 867. Called 394 times.

1. `treasure_env` (int): often `5L`, `3L`, `18L`, `10L`, `12L`

### set_search_box

`int set_search_box(u32 index, u32 flags, u32 unused)`

No. 869. Called 2 times.

1. `index` (u32)
2. `flags` (u32): often `0L`
3. `unused` (u32): often `0`

### set_treasure_flag

`void set_treasure_flag(int kind, int treasure, int value)`

No. 872. Called 8 times.

1. `kind` (int): often `0L`, `1L`
2. `treasure` (int): often `0xffffffff`
3. `value` (int): often `1`, `0`

### get_treasure_file_data

`int get_treasure_file_data(int kind, int param, u32 index)`

No. 874. Called 38 times.

1. `kind` (int): often `0L`
2. `param` (int): often `14L`
3. `index` (u32)

### execute_treasure_box_by_data

`int execute_treasure_box_by_data(TreasureItem *items, u32 count, u32 flags)`

No. 876. Called 404 times.

1. `items` (TreasureItem *)
2. `count` (u32): often `1`, `2`, `3`
3. `flags` (u32): often `2L`

### btl_get_xtm_warp_value

`int btl_get_xtm_warp_value()`

No. 880. Called 24 times.

### enum_npc_chara_no

`int enum_npc_chara_no(int kind, u32 index, u32 unused)`

No. 883. Called 4 times.

1. `kind` (int): often `1L`
2. `index` (u32)
3. `unused` (u32): often `0`

### get_npc_file_data

`int get_npc_file_data(int kind, int param, u32 index, u32 index2, u32 *data)`

No. 884. Called 5 times.

1. `kind` (int): often `3L`
2. `param` (int): often `1L`
3. `index` (u32)
4. `index2` (u32): often `0`
5. `data` (u32 *)

### get_npc_file_data_by_id

`int get_npc_file_data_by_id(int kind, int param, int id, u32 index, u32 *data)`

No. 885. Called 599 times.

1. `kind` (int): often `2L`, `3L`
2. `param` (int): often `1L`, `1020L`, `1004L`, `1005L`, `1006L`
3. `id` (int)
4. `index` (u32): often `0`
5. `data` (u32 *)

### create_npc_by_id_ex

`int create_npc_by_id_ex(u32 id, int kind, int npc_id, u32 flags, int x, int y, int z)`

No. 889. Called 11 times.

1. `id` (u32)
2. `kind` (int): often `1L`
3. `npc_id` (int)
4. `flags` (u32): often `1L`, `0`
5. `x` (int): often `-8720`
6. `y` (int): often `-1490`
7. `z` (int)

### get_npc_field_area_data

`int get_npc_field_area_data(int param, int area, int unused)`

No. 890. Called 10 times.

1. `param` (int): often `1L`, `2L`
2. `area` (int)
3. `unused` (int): often `0`

### get_ground_angle

`int get_ground_angle(Vec3 *ground_angle, Vec3 *pos, float angle)`

No. 891. Called 64 times.

1. `ground_angle` (Vec3 *)
2. `pos` (Vec3 *)
3. `angle` (float)

### set_pos_ex

`int set_pos_ex(int chara, Vec3 *pos, int *hit, int on_ground, float)`

No. 897. Called 16 times.

1. `chara` (int): one of [Chara](#chara)
2. `pos` (Vec3 *)
3. `hit` (int *)
4. `on_ground` (int)
5. unknown (float): often `500`

### get_pad_stick

`float get_pad_stick(int pad, int pad_stick)`

No. 899. Called 32 times.

1. `pad` (int): often `0`
2. `pad_stick` (int): often `131072`, `524288`

### get_ground_normal

`int get_ground_normal(Vec3 *normal, Vec3 *pos)`

No. 900. No script calls it.

1. `normal` (Vec3 *)
2. `pos` (Vec3 *)

### register_npc

`int register_npc(u32 chara, int kind, char *label, u32 flags)`

No. 901. Called 118 times.

1. `chara` (u32): one of [Chara](#chara)
2. `kind` (int): often `0L`, `1L`
3. `label` (char *): often `0`
4. `flags` (u32): often `0`, `4L`

### get_npc_file_data_by_label

`int get_npc_file_data_by_label(int kind, int param, char *label, u32 index, u32 *data)`

No. 902. Called 4 times.

1. `kind` (int): often `3L`, `1L`
2. `param` (int): often `1003L`
3. `label` (char *)
4. `index` (u32): often `0`
5. `data` (u32 *)

### unregister_npc

`void unregister_npc(u32 chara)`

No. 903. Called 6 times.

1. `chara` (u32): one of [Chara](#chara)

### rand_range

`int rand_range(int min, int max)`

No. 904. No script calls it.

1. `min` (int)
2. `max` (int)

### is_motion

`int is_motion(int chara)`

No. 905. Called 128 times.

1. `chara` (int): one of [Chara](#chara)

### start_item_infomation

`int start_item_infomation(ItemList *items, u32 count, u32 unused)`

No. 909. Called 2 times.

1. `items` (ItemList *)
2. `count` (u32): often `5`
3. `unused` (u32): often `0`

### boot_sound_theater

`void boot_sound_theater()`

No. 912. Called 7 times.

### set_camera_pause

`void set_camera_pause(int pause)`

No. 914. Called 32 times.

1. `pause` (int): often `1`, `0`

### get_gadget_arg_ex

`GadgetArgEx *get_gadget_arg_ex(int id, int index)`

No. 915. Called 64 times.

1. `id` (int): often `20000L`, `0xf000`
2. `index` (int)

### get_target_platform

`enum_t get_target_platform()`

No. 917. Called 18 times.

### set_minigame_pause

`void set_minigame_pause(int pause)`

No. 918. Called 32 times.

1. `pause` (int): often `1`, `0`

### get_clear_tougi30_time

`int get_clear_tougi30_time()`

No. 936. Called 4 times.

### get_string_count

`u32 get_string_count(char *text)`

No. 938. Called 6 times.

1. `text` (char *)

### create_npc_by_label

`int create_npc_by_label(char *label, int kind, u32 flags)`

No. 939. Called 6 times.

1. `label` (char *)
2. `kind` (int): often `1L`
3. `flags` (u32): often `1L`, `0`

### get_motion_totaltime

`float get_motion_totaltime(int chara, int channel)`

No. 941. Called 16 times.

1. `chara` (int): one of [Chara](#chara)
2. `channel` (int): often `0`

### get_snowboard_buffer

`void *get_snowboard_buffer(int index)`

No. 942. Called 32 times.

1. `index` (int): often `-1`

### get_snowboard_buffer_size

`u32 get_snowboard_buffer_size()`

No. 943. Called 32 times.

### set_snowboard_buffer

`void set_snowboard_buffer(int index)`

No. 944. Called 16 times.

1. `index` (int)

### request_upload_leader_board

`void request_upload_leader_board(enum_t leader_board)`

No. 945. Called 36 times.

1. `leader_board` (enum_t): often `8L`, `9L`, `10L`, `11L`, `12L`

### set_field_map_dog_develop_id

`int set_field_map_dog_develop_id(int index, int develop_id)`

No. 949. Called 6 times.

1. `index` (int)
2. `develop_id` (int): often `1L`, `2L`, `0L`

### set_world_map_data

`void set_world_map_data(int index, int open)`

No. 951. Called 4 times.

1. `index` (int)
2. `open` (int): often `1`, `0`

### set_baction_floor

`void set_baction_floor(int floor, int open)`

No. 953. Called 4 times.

1. `floor` (int)
2. `open` (int): often `1`, `0`

### get_field_map_env

`int get_field_map_env(int map_env)`

No. 954. Called 14 times.

1. `map_env` (int): often `3L`, `6L`, `7L`, `8L`, `1L`

### set_item_count

`void set_item_count(int item, int count, u32 flags)`

No. 956. Called 2 times.

1. `item` (int): often `1926L`
2. `count` (int): often `1`
3. `flags` (u32): often `1L`

### add_item_count

`void add_item_count(int item, int count, u32 flags)`

No. 957. Called 92 times.

1. `item` (int): often `1L`, `3L`, `2L`, `4L`, `20L`
2. `count` (int): often `1`, `6`, `3`, `8`, `4`
3. `flags` (u32): often `0`

### btl_call_debug_function

`void btl_call_debug_function(int unused)`

No. 960. Called 2 times.

1. `unused` (int): often `0`

### vec_length_sq

`float vec_length_sq(Vec3 *vec)`

No. 961. Called 14 times.

1. `vec` (Vec3 *)

### enum_treasure_id

`int enum_treasure_id(int kind, u32 index, int *treasure_id)`

No. 963. Called 4 times.

1. `kind` (int): often `0L`
2. `index` (u32)
3. `treasure_id` (int *)

### get_treasure_position

`int get_treasure_position(int kind, int id, Vec3 *pos)`

No. 964. Called 4 times.

1. `kind` (int): often `0L`
2. `id` (int)
3. `pos` (Vec3 *)

### get_synopsis_id

`int get_synopsis_id(int synopsis)`

No. 965. Called 2 times.

1. `synopsis` (int)

### set_synopsis_id

`void set_synopsis_id(int synopsis, int value)`

No. 966. Called 8 times.

1. `synopsis` (int): often `138L`, `140L`, `142L`
2. `value` (int): often `1`

### get_synopsis_param

`int get_synopsis_param(int synopsis, int param)`

No. 967. Called 2 times.

1. `synopsis` (int)
2. `param` (int): often `3L`

### gen_uid_from_ptr

`u32 gen_uid_from_ptr(u64 ptr)`

No. 968. Called 154 times.

1. `ptr` (u64)

### get_audio_lang

`int get_audio_lang()`

No. 971. Called 21 times.

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `void change_map_title()`
- `void change_map_title2()`
- `void check_fix_reverse()`
- `void clear_player_param51(int mask)`
- `void count_inn_events()`
- `void create_effect_group(EffectGroup *effect_group, u32 effect_count, u32 command_count)`
- `void delete_extra_persons()`
- `void delete_person_all()`
- `void delete_person_all2()`
- `void delete_person_all3()`
- `void end_act_quake(u32 frames)`
- `void end_fix_camera(int)`
- `void fadein_wait(int frames, int unused, int unused2)`
- `void fadein_wait_frames(int frames)`
- `void fadeout_change_map(char *map_name, int x, int y, int z, int dir, int frames)`
- `void finish_demo_ai()`
- `void finish_demo_flags(u32 flags)`
- `void finish_event()`
- `void finish_event_fadein()`
- `void finish_event_fadein2()`
- `void finish_event_now()`
- `void finish_event_restore()`
- `void floats_to_ints(int *ints, float *floats)`
- `void generate_effect(Effect *effect)`
- `void generate_effect_script(Effect *effect)`
- `float get_angle_x(Vec3 *pos, Vec3 *target_pos)`
- `float get_angle_y(Vec3 *pos, Vec3 *target_pos)`
- `void get_battlebook_message(int book)`
- `int get_camera_angle_x()`
- `float get_distance_xz(Vec3 *pos, Vec3 *target_pos)`
- `void get_gadget_pos(Vec3 *out, int id)`
- `void get_gald_message(int gald, int no_se)`
- `int get_hp_percent(int unit)`
- `void get_item_message(int item, int count, int no_se)`
- `void get_item_message2(int item, int count, int item2, int count2, int no_se)`
- `void get_item_message3(int item, int count, int item2, int count2, int item3, int count3, int no_se)`
- `void get_item_window(int item, int count, int no_se)`
- `float get_map_music_name(char *name)`
- `char get_map_type()`
- `void get_middle(Vec3 *out, Vec3 *vec1, Vec3 *vec2)`
- `void get_middle_pos(Vec3 *out, int chara, int chara2)`
- `float get_motion_frame()`
- `float get_motion_frame_count()`
- `int get_mysd_no()`
- `int get_mysd_no2()`
- `u32 get_pad_new_cancel(int pad)`
- `u32 get_pad_new_decide(int pad)`
- `void get_person_pos_dir(Vec3 *out, int chara, int distance, int angle)`
- `void get_pos_dir(Vec3 *out, Vec3 *pos, int distance, int dir)`
- `void get_pos_dir2(Vec3 *out, Vec3 *pos, int distance, int dir)`
- `void get_pos_dir3(Vec3 *out, Vec3 *pos, int distance, int dir)`
- `u32 get_progress()`
- `u32 get_progress2()`
- `void get_recipe_message(int recipe)`
- `void get_target_pos(Vec3 *out)`
- `int get_tp_percent(int unit)`
- `float get_unit_angle(int unit, int target_unit)`
- `float get_unit_distance(int unit, int target_unit)`
- `float get_unit_distance_xz(int unit, int target_unit)`
- `float get_unit_scale(int unit)`
- `void info_window_message(int window, int flags, ScenarioMessage *message)`
- `int is_fix_camera()`
- `int is_pad_cancel(int pad)`
- `int is_pad_decide(int pad)`
- `int is_pad_new_cancel(int pad)`
- `int is_pad_new_decide(int pad)`
- `int is_party_all()`
- `int is_state(int unit, u32 state)`
- `int is_state_prev(int unit, u32 state)`
- `void learn_fame_message(int chara, int fame)`
- `void learn_fame_window(int chara, int fame)`
- `void move_back(int chara, int distance, int frames)`
- `void move_back_wait(int chara, int distance, int frames)`
- `void move_camera_at(int x, int y, int z, float)`
- `void move_circle(int chara, Vec3 *center, int step, int radius, int frames, int angle, int count)`
- `void move_dir_to(int chara, int target_chara, int speed, int lookat)`
- `void move_pos_dir(int chara, int dir, int distance, int frames)`
- `void move_pos_ex_dir(int chara, int dir, int distance, int frames)`
- `void move_pos_near(int chara, int target_chara, float rate, int frames)`
- `void move_pos_near_wait(int chara, int target_chara, float rate, int frames)`
- `void move_pos_toward(int chara, int target_chara, int distance, int frames)`
- `int open_shop(int shop)`
- `void order_effect(EffectRef *effect, u32 effect_id)`
- `void order_effect_event(EffectRef *effect, u32 effect_id, int unit)`
- `void order_effect_ex(EffectRef *effect, u32 effect_id, u32 type)`
- `void order_npc_active(int)`
- `void party_in_all()`
- `void party_in_message(int chara, int unused)`
- `void party_in_message2(int chara, int chara2, int unused)`
- `void party_in_message3(int chara, int chara2, int chara3, int unused)`
- `void party_in_window(int chara, int unused)`
- `void party_out_all()`
- `void party_out_window(int chara, int unused)`
- `void play_effect_at(u32 effect_id, float x, float y, float z)`
- `void play_effect_at_unit(u32 effect_id, float x, float y, float z, int unit)`
- `void play_effect_event(u32 effect_id, float x, float y, float z, int unit)`
- `void play_map_layer(char *layer_name, float start, float end, float speed)`
- `void play_map_layer_rate(char *layer_name, float start, float rate, float speed)`
- `void play_map_music(float volume, int msec, int fadein)`
- `void play_movie(char *movie_name)`
- `void play_movie_fadein(char *movie_name)`
- `void print_all(char_ptr text)`
- `void print_debug_text(char_ptr text)`
- `void print_text(char_ptr text)`
- `void raise_comp_level(int comp_level)`
- `void regist_effect_group(EffectGroup *effect_group, EffectRef *effect)`
- `int register_ai_1(int chara, int value, int unused)`
- `void reload_map()`
- `void replay_map_music(float volume, int fadein)`
- `void reset_chat_flags()`
- `void reset_cook_camp()`
- `void reset_enemies()`
- `void reset_map_data()`
- `void reset_map_layer(char *layer_name)`
- `void reset_persons()`
- `void reverb_off_all()`
- `void revive_party(int all, int revive, int cure)`
- `void rotate_gadget(int id, int x, int y, int z)`
- `void scale_gadget(int id, float x, float y, float z)`
- `void scenario_window_at(int window, int place, int type, int flags, ScenarioMessage *message)`
- `void scenario_window_at2(int window, int place, int type, int flags, ScenarioMessage *message)`
- `void scenario_window_chara(int window, int chara, int place, int type, int flags, ScenarioMessage *message)`
- `void scenario_window_unit(int window, int place, int type, int flags, ScenarioMessage *message, int chara)`
- `void select_change_map(int string_id, float x, float y, float z, int dir, char *map_name, int)`
- `void select_window_message(int window, int flags, ScenarioMessage *message)`
- `void set_act_quake(float power_x, float power_y, float interval, u32 frames)`
- `void set_balloon_1(int balloon, int chara)`
- `void set_balloon_8(int balloon, int chara)`
- `void set_camera_clip(int near_clip, int far_clip)`
- `void set_camera_clip2(int near_clip, int far_clip)`
- `void set_camera_person_to(int chara)`
- `void set_effect_group_pos(EffectGroup *effect_group, float x, float y, float z)`
- `void set_effect_group_rot(EffectGroup *effect_group, float x, float y, float z)`
- `void set_effect_group_scale(EffectGroup *effect_group, float x, float y, float z)`
- `void set_effect_pos(EffectRef *effect, float x, float y, float z)`
- `void set_effect_rot(EffectRef *effect, float x, float y, float z)`
- `void set_effect_scale(EffectRef *effect, float scale)`
- `void set_effect_scale_xyz(EffectRef *effect, float x, float y, float z)`
- `void set_encount_music_all()`
- `void set_enemies_active(int active)`
- `void set_event_camera(Vec3 *pos, int x, int y, int at_y, int distance)`
- `void set_extra_persons_active(int active)`
- `void set_face_camera(int chara, int dir, int y, int distance)`
- `void set_face_camera_ex(int chara, int dir, int y, int height, int distance, int side, float fov)`
- `void set_fix_lock_camera(int enable)`
- `void set_fix_pos(int enable)`
- `void set_fix_rot_y(int enable)`
- `void set_free_balloon(int chara, int balloon_type, int frames)`
- `void set_free_balloon_wait(int chara, int balloon_type, int frames)`
- `void set_gadget_color(int id, float r, float g, float b, float a)`
- `void set_gadget_dir(int id, char *model_name, float x, float y, float z, int dir)`
- `void set_gadget_scope(int id, char *model_name, float x, float y, float z, int dir, int make_gadget, int make_scope, int radius)`
- `void set_instance_person_dir(int chara, int source_chara, int x, int y, int z, int dir)`
- `void set_lookat_down(int chara, int y)`
- `void set_lookat_on(int chara, int target_chara, char *bone, int x, int y, int z)`
- `void set_lookat_side(int chara, int side)`
- `void set_lookat_side2(int chara, int side)`
- `void set_lookat_up(int chara, int y)`
- `void set_map_layer_last(char *layer_name)`
- `void set_map_layer_open(char *layer_name, int open, int now)`
- `void set_motion_no_script(int unit, char *motion_name, int flags, float time)`
- `void set_motion_script(int unit, char *motion_name)`
- `void set_motion_script2(int chara, char *motion_name)`
- `void set_party_top_fade(int chara)`
- `void set_party_top_wait(int chara, int wait_fade, int wait_change)`
- `void set_person_dir(int chara, char *chara_def, int x, int y, int z, int dir)`
- `void set_person_dir2(int chara, char *chara_def, int x, int y, int z, int dir)`
- `void set_person_free(int chara, char *chara_def, int x, int y, int z)`
- `void set_person_free_dir(int chara, char *chara_def, int x, int y, int z, int dir)`
- `void set_persons_active(int active)`
- `void set_player_pos_to(int chara)`
- `void set_pos_dir(int chara, int x, int y, int z, int dir)`
- `void set_pos_dir2(int chara, int x, int y, int z, int dir)`
- `void set_pos_free_dir(int chara, int x, int y, int z, int dir)`
- `void set_pos_ground(int chara)`
- `void set_pos_ground2(int chara)`
- `void set_random_weather(int weather)`
- `int set_scope_quad(int x, int y, int z, int x2, int y2, int z2, int x3, int y3, int z3, int x4, int y4, int z4)`
- `void set_scope_square(int scope_name, Vec3 *center, int size)`
- `int set_target(int unit)`
- `void set_vec(Vec3 *vec, float x, float y, float z)`
- `void set_voice_pack()`
- `void set_voice_pack2()`
- `void set_wall_round(int wall, Vec3 *center, float radius)`
- `void set_window_params(int window, int, u8)`
- `void shake_head(int chara, int count, int rate, int frames)`
- `void sleep_inn()`
- `void sleep_inn_no_music()`
- `void sleep_quiet()`
- `void snd_event_finish_all()`
- `void snd_event_finish_all2()`
- `void snd_event_start_wait()`
- `void snd_event_start_wait2()`
- `void snd_init_finish_all()`
- `void start_act_quake()`
- `void start_demo_ai()`
- `void start_demo_flags(u32 flags)`
- `void start_encount(u32 encount_id, u32 btl_map)`
- `void start_event()`
- `void start_event_voice()`
- `void start_fix_camera(int)`
- `int stay_inn(char *title, int gald)`
- `void stop_music()`
- `void sub_vec(Vec3 *out, Vec3 *vec1, Vec3 *vec2)`
- `thread void thread_footsteps(int chara, char *se_name, int frames, int run_frames, int index)`
- `thread void thread_footsteps_volume(int chara, char *se_name, int frames, int run_frames, int index, int volume)`
- `thread void thread_gadget_follow(int id, int person_chara, char *model_name, int bone, int x, int y, int z, int index)`
- `thread void thread_gadget_follow_dir(int id, int person_chara, char *model_name, int bone, int x, int y, int distance, int index)`
- `thread void thread_map_layer_play(char *layer_name, float start, float end, float speed)`
- `thread void thread_quake()`
- `thread void thread_set_gadget(int id, char *model_name, int x, int y, int z)`
- `thread void thread_shake_person(int chara, int range, int offset, int frames, int index)`
- `void turn_to_rate(int chara, int target_chara, float rate, int speed, int lookat)`
- `void turn_to_unit(int unit, int target_unit)`
- `void use_item_message(int item)`
- `void wait_chara(int unit)`
- `void wait_motion_end(int unit)`
- `u32 wait_motion_frame(int unit, float frame)`
- `void wait_pad(int count)`
- `void wait_play_effect(EffectGroup *effect)`
- `void wait_ready_effect(Effect *effect)`
- `void wait_window(int window)`

## Constants

### Bone

`BONE_ROOT` = 4096, `BONE_SPINE` = 4115, `BONE_NECK` = 4116, `BONE_HEAD` = 4117

### BtlParam

`BTL_PARAM_UNIT` = 2, `BTL_PARAM_PARTY` = 3, `BTL_PARAM_CONTROL_MODE` = 4, `BTL_PARAM_LEADER` = 5, `BTL_PARAM_STATE` = 6, `BTL_PARAM_STATE_PREV` = 7, `BTL_PARAM_NEAREST_ENEMY` = 8, `BTL_PARAM_FARTHEST_ENEMY` = 9, `BTL_PARAM_LEADER_TARGET` = 10, `BTL_PARAM_FREE_ENEMY` = 11, `BTL_PARAM_MAX_LEVEL_ENEMY` = 12, `BTL_PARAM_MIN_HP_ENEMY` = 13, `BTL_PARAM_MIN_HP_ATTACKER` = 14, `BTL_PARAM_MAGIC_ENEMY` = 15, `BTL_PARAM_RANDOM_ENEMY` = 17, `BTL_PARAM_TARGET` = 18, `BTL_PARAM_MOTION` = 19, `BTL_PARAM_MOTION_SPEED` = 20, `BTL_PARAM_MOTION_TIME` = 21, `BTL_PARAM_MOTION_LENGTH` = 22, `BTL_PARAM_MOTION_END` = 23, `BTL_PARAM_ATTACK_STATUS` = 24, `BTL_PARAM_ENABLE_INPUT` = 25, `BTL_PARAM_ENABLE_CANCEL` = 26, `BTL_PARAM_FLAG_SET` = 27, `BTL_PARAM_FLAG_CLEAR` = 28, `BTL_PARAM_IN_AIR` = 29, `BTL_PARAM_ATTACK_COUNT` = 30, `BTL_PARAM_AIR_ATTACK_COUNT` = 31, `BTL_PARAM_FREE_RUN_ATTACK_COUNT` = 32, `BTL_PARAM_ARTS_COUNT` = 33, `BTL_PARAM_COLLISION` = 34, `BTL_PARAM_ENABLE_HIT` = 35, `BTL_PARAM_ENABLE_GRAVITY` = 36, `BTL_PARAM_SPEED_X` = 37, `BTL_PARAM_SPEED_Y` = 38, `BTL_PARAM_ACCEL_X` = 39, `BTL_PARAM_ACCEL_Y` = 40, `BTL_PARAM_GRAVITY` = 41, `BTL_PARAM_BRAKE` = 42, `BTL_PARAM_POS_X` = 44, `BTL_PARAM_POS_Y` = 45, `BTL_PARAM_POS_Z` = 46, `BTL_PARAM_ROT_X` = 47, `BTL_PARAM_ROT_Y` = 48, `BTL_PARAM_ROT_Z` = 49, `BTL_PARAM_PAUSE` = 50, `BTL_PARAM_HIDE` = 52, `BTL_PARAM_HIDE_FRAMES` = 53, `BTL_PARAM_HP` = 54, `BTL_PARAM_TP` = 55, `BTL_PARAM_HP_MAX` = 56, `BTL_PARAM_TP_MAX` = 57, `BTL_PARAM_SCALE` = 60, `BTL_PARAM_MAGIC_CIRCLE` = 61, `BTL_PARAM_MAGIC_POS_X` = 62, `BTL_PARAM_MAGIC_POS_Z` = 63, `BTL_PARAM_MAGIC_CIRCLE_RADIUS` = 64, `BTL_PARAM_CHARA` = 72, `BTL_PARAM_NEAREST_ALLY` = 73, `BTL_PARAM_FARTHEST_ALLY` = 74, `BTL_PARAM_MAX_LEVEL_ALLY` = 77, `BTL_PARAM_MIN_HP_ALLY` = 78, `BTL_PARAM_RANDOM_ALLY` = 82, `BTL_PARAM_FORCE_TARGET` = 83, `BTL_PARAM_VOICE` = 84, `BTL_PARAM_STATE_TIME` = 85, `BTL_PARAM_TARGET_DISTANCE` = 86, `BTL_PARAM_ENABLE_GUARD` = 88, `BTL_PARAM_COLOR_R` = 93, `BTL_PARAM_COLOR_G` = 94, `BTL_PARAM_COLOR_B` = 95, `BTL_PARAM_COLOR_A` = 96, `BTL_PARAM_OVL_LEVEL` = 97, `BTL_PARAM_OVL_TIME` = 98, `BTL_PARAM_ENEMY_PARTY` = 99, `BTL_PARAM_ALLY_PARTY` = 100, `BTL_PARAM_LIFE` = 101, `BTL_PARAM_AGGRO_UNIT` = 102, `BTL_PARAM_MOVE_DIR` = 104, `BTL_PARAM_OVL_POINT` = 107, `BTL_PARAM_ARTS_OVL_LEVEL` = 108, `BTL_PARAM_GUARD` = 109, `BTL_PARAM_SCALE_X` = 115, `BTL_PARAM_SCALE_Y` = 116, `BTL_PARAM_SCALE_Z` = 117, `BTL_PARAM_TARGET_DIR` = 119, `BTL_PARAM_ITEM` = 129, `BTL_PARAM_ITEM_TARGET` = 130, `BTL_PARAM_DAMAGE_TYPE` = 131, `BTL_PARAM_ITEM_REQUEST` = 133, `BTL_PARAM_ITEM_REQUEST_TARGET` = 134, `BTL_PARAM_ARTS_ID` = 139, `BTL_PARAM_OVL_REQUEST` = 143, `BTL_PARAM_BUTTON_HOLD` = 145, `BTL_PARAM_TITLE` = 149, `BTL_PARAM_VOICE2` = 155, `BTL_PARAM_VOICE_PREFIX` = 181

### Chara

`CHARA_YURI` = 1, `CHARA_ESTELLE` = 2, `CHARA_KAROL` = 3, `CHARA_RITA` = 4, `CHARA_RAVEN` = 5, `CHARA_JUDITH` = 6, `CHARA_REPEDE` = 7, `CHARA_FLYNN` = 8, `CHARA_PATTY` = 9

### CharaParam

`CHARA_PARAM_DIR` = 1, `CHARA_PARAM_RADIUS` = 4, `CHARA_PARAM_DRAW_DISTANCE` = 5, `CHARA_PARAM_NO_COLLISION` = 6, `CHARA_PARAM_NO_GROUND` = 7, `CHARA_PARAM_MOVE_SPEED` = 8, `CHARA_PARAM_SPEED` = 9, `CHARA_PARAM_LOOKAT` = 10, `CHARA_PARAM_SCALE` = 11, `CHARA_PARAM_SCALE_X` = 12, `CHARA_PARAM_SCALE_Y` = 13, `CHARA_PARAM_SCALE_Z` = 14, `CHARA_PARAM_ACTIVE` = 15, `CHARA_PARAM_VISIBLE` = 16, `CHARA_PARAM_TURN_SPEED` = 17, `CHARA_PARAM_CULLING` = 19, `CHARA_PARAM_FADE` = 20, `CHARA_PARAM_PAUSE` = 21, `CHARA_PARAM_COLOR_R` = 23, `CHARA_PARAM_COLOR_G` = 24, `CHARA_PARAM_COLOR_B` = 25, `CHARA_PARAM_COLOR_A` = 26, `CHARA_PARAM_GROUND_Y` = 27, `CHARA_PARAM_HUE` = 28, `CHARA_PARAM_SATURATION` = 29, `CHARA_PARAM_BRIGHTNESS` = 30, `CHARA_PARAM_HUE2` = 31, `CHARA_PARAM_SATURATION2` = 32, `CHARA_PARAM_BRIGHTNESS2` = 33, `CHARA_PARAM_LOOKAT_RATE` = 34

### EffectGroupParam

`EFFECT_GROUP_PARAM_UNIT` = 0

### EffectParam

`EFFECT_PARAM_COLOR_PATTERN` = 0, `EFFECT_PARAM_UNIT` = 1, `EFFECT_PARAM_ATTACK_STATUS` = 2, `EFFECT_PARAM_DELETE_TYPE` = 3, `EFFECT_PARAM_DELETE_FRAMES` = 4, `EFFECT_PARAM_LIFE` = 5, `EFFECT_PARAM_HIT_DELETE` = 6, `EFFECT_PARAM_NO_HIT` = 7, `EFFECT_PARAM_MOVE_FLAGS` = 12, `EFFECT_PARAM_MTX` = 13, `EFFECT_PARAM_DIR` = 14, `EFFECT_PARAM_SPEED` = 15, `EFFECT_PARAM_ACCEL` = 16, `EFFECT_PARAM_GRAVITY` = 17, `EFFECT_PARAM_SPEED_MAX` = 18, `EFFECT_PARAM_ATTACH_FLAGS` = 19, `EFFECT_PARAM_BONE` = 20, `EFFECT_PARAM_ATTACH_FRAMES` = 21, `EFFECT_PARAM_HOMING_FLAGS` = 22, `EFFECT_PARAM_HOMING_RANGE` = 23, `EFFECT_PARAM_HOMING_TURN` = 24, `EFFECT_PARAM_HOMING_FRAMES` = 25, `EFFECT_PARAM_HIT_DELETE_COUNT` = 26, `EFFECT_PARAM_LINK_EFFECT` = 33, `EFFECT_PARAM_COLOR_R` = 36, `EFFECT_PARAM_COLOR_G` = 37, `EFFECT_PARAM_COLOR_B` = 38, `EFFECT_PARAM_COLOR_A` = 39, `EFFECT_PARAM_HIT_EFFECT_ID` = 40, `EFFECT_PARAM_HIT_ATTACK_STATUS` = 41, `EFFECT_PARAM_HIT_EFFECT` = 42, `EFFECT_PARAM_ARTS_ID` = 44, `EFFECT_PARAM_ATTACH_EFFECT` = 45, `EFFECT_PARAM_NO_COLOR_PATTERN` = 46, `EFFECT_PARAM_BONE2` = 47, `EFFECT_PARAM_TARGET` = 48, `EFFECT_PARAM_HOMING_TARGET` = 49, `EFFECT_PARAM_TARGET_COLOR` = 52, `EFFECT_PARAM_HIT_EFFECT_GROUP` = 55, `EFFECT_PARAM_POS_X` = 56, `EFFECT_PARAM_POS_Y` = 57, `EFFECT_PARAM_POS_Z` = 58, `EFFECT_PARAM_MOVE_FRAMES` = 63

### Env

`ENV_RANK` = 2, `ENV_HEAL` = 15, `ENV_FADE` = 16, `ENV_SAVE_POINT` = 20, `ENV_MOVIE_TIME` = 34

### GameState

`GAME_STATE_BATTLE` = 2, `GAME_STATE_MENU` = 3, `GAME_STATE_MOVIE` = 4, `GAME_STATE_DEBUG` = 8, `GAME_STATE_DEMO` = 11, `GAME_STATE_MAPACTION` = 12, `GAME_STATE_PUBLICITY` = 19, `GAME_STATE_EVENT_SKIP` = 30, `GAME_STATE_FREE` = 1024

### LayerParam

`LAYER_PARAM_VISIBLE` = 1, `LAYER_PARAM_FRAME` = 2, `LAYER_PARAM_FRAME_COUNT` = 4, `LAYER_PARAM_SPEED` = 5

### MapEffect

`MAP_EFFECT_FOG` = 0, `MAP_EFFECT_LIGHT` = 1, `MAP_EFFECT_POST` = 2

### PadButton

`PAD_BUTTON_DECIDE` = 1, `PAD_BUTTON_CANCEL` = 2

### PartyData

`PARTY_DATA_TOTAL_HEAL` = 8, `PARTY_DATA_FSC_COUNT` = 10, `PARTY_DATA_TOTAL_DAMAGE` = 11

### PcParam

`PC_PARAM_LEVEL` = 0, `PC_PARAM_HP` = 3, `PC_PARAM_TP` = 4, `PC_PARAM_HP_MAX` = 5, `PC_PARAM_TP_MAX` = 6, `PC_PARAM_WEAPON` = 11, `PC_PARAM_EQUIP2` = 12, `PC_PARAM_EQUIP3` = 13, `PC_PARAM_EQUIP4` = 14, `PC_PARAM_TITLE` = 15, `PC_PARAM_LUCK` = 18, `PC_PARAM_STATUS` = 21, `PC_PARAM_POISON` = 22, `PC_PARAM_TP_DRAIN` = 23, `PC_PARAM_PARALYSIS` = 24, `PC_PARAM_STONE` = 25, `PC_PARAM_SEAL` = 27

### Request

`REQUEST_WALK` = 2, `REQUEST_RUN` = 4, `REQUEST_JUMP` = 16, `REQUEST_GUARD` = 32, `REQUEST_ARTS` = 512, `REQUEST_DAMAGE` = 1024, `REQUEST_RECOVER` = 2048, `REQUEST_MOVE_POS` = 65536

### Status

`STATUS_POISON` = 1, `STATUS_TP_DRAIN` = 2, `STATUS_PARALYSIS` = 3, `STATUS_STONE` = 4, `STATUS_SEAL` = 6

### Tactics

`TACTICS_TARGET` = 0, `TACTICS_ACTION` = 3, `TACTICS_ITEM` = 5

### Wait

`WAIT_FRAME` = 1, `WAIT_BATTLE` = 4, `WAIT_WINDOW` = 5, `WAIT_MOVE` = 6, `WAIT_LOAD` = 7, `WAIT_CAMERA` = 8, `WAIT_TURN` = 9, `WAIT_FADE` = 11, `WAIT_SCENE` = 12, `WAIT_BALLOON` = 13, `WAIT_MAP_MOTION` = 14, `WAIT_MOTION` = 15, `WAIT_WINDOW_PAGE` = 16, `WAIT_CHAT` = 17, `WAIT_CROSSFADE` = 18, `WAIT_MOVIE` = 20, `WAIT_MUSIC` = 21, `WAIT_MENU` = 26, `WAIT_SE` = 27, `WAIT_SEBANK` = 28, `WAIT_MAP` = 29, `WAIT_TREASURE` = 33, `WAIT_PERSON_LOAD` = 35

### WindowParam

`WINDOW_PARAM_PLACE` = 1, `WINDOW_PARAM_SELECT` = 7, `WINDOW_PARAM_DECIDE` = 28, `WINDOW_PARAM_CANCEL` = 29

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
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
```
