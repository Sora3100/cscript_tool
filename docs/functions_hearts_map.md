# Functions of the scripts: Tales of Hearts, maps and events

Made by `tools/function_docs.py`; change `hosts/hearts_map.h` instead of this file.

383 functions of the game, 383 with a name, and 178 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### set_map_ready

`void set_map_ready()`

No. 2. Called 521 times.

### start_demo

`void start_demo()`

No. 3. Called 3,127 times.

### finish_demo

`void finish_demo()`

No. 4. Called 4,020 times.

### wait

`void wait(u32 frames)`

No. 5. Called 15,086 times.

1. `frames` (u32): often `30`, `15`, `10`, `1`, `5`

### fade_main_screen

`void fade_main_screen(u32 frames, int brightness)`

No. 6. Called 1,098 times.

1. `frames` (u32): often `15`, `15L`, `30`, `1`, `2`
2. `brightness` (int): often `-16`, `16`

### fade_in_main_screen

`void fade_in_main_screen(u32 frames)`

No. 7. Called 1,199 times.

1. `frames` (u32): often `15`, `15L`, `25`, `1`, `6L`

### set_flag

`void set_flag(int flag, int value)`

No. 8. Called 2,073 times.

1. `flag` (int): often `469L`, `486L`, `154L`, `457L`, `1103L`
2. `value` (int): often `1`, `0`

### get_flag

`int get_flag(int flag)`

No. 9. Called 16,746 times.

1. `flag` (int): often `259L`, `255L`, `260L`, `182L`, `184L`

### set_treasure_flag

`void set_treasure_flag(int treasure, int value)`

No. 10. Called 8 times.

1. `treasure` (int): often `210L`, `55L`, `1239L`, `1265L`, `1231L`
2. `value` (int): often `1`

### get_treasure_flag

`int get_treasure_flag(int treasure)`

No. 11. Called 14 times.

1. `treasure` (int): often `210L`, `7L`, `8L`, `55L`, `63L`

### set_global

`void set_global(int global, int value)`

No. 14. Called 6,149 times.

1. `global` (int): often `0L`, `4L`, `123L`, `122L`, `58L`
2. `value` (int): often `0`, `1`, `2`, `4`, `3`

### get_global

`int get_global(int global)`

No. 16. Called 20,477 times.

1. `global` (int): often `0L`, `4L`, `150L`, `58L`, `59L`

### get_global_u

`u32 get_global_u(int global)`

No. 19. Called 393 times.

1. `global` (int): often `0L`

### set_global_f

`void set_global_f(int global, float value)`

No. 20. Called 2,027 times.

1. `global` (int): often `3L`, `10L`, `11L`, `12L`, `13L`
2. `value` (float)

### get_global_f

`float get_global_f(int global)`

No. 22. Called 2,384 times.

1. `global` (int): often `3L`, `10L`, `11L`, `12L`, `13L`

### get_pad

`u32 get_pad()`

No. 23. Called 13 times.

### get_pad_new

`u32 get_pad_new()`

No. 24. Called 12 times.

### clear_pad

`void clear_pad()`

No. 30. Called 3 times.

### fade_color

`void fade_color(u32 frames, u8 r, u8 g, u8 b, u8 alpha)`

No. 31. Called 341 times.

1. `frames` (u32): often `15`, `0`, `30`, `1`, `60`
2. `r` (u8): often `0`, `255`, `0xff`, `31`, `245`
3. `g` (u8): often `0`, `255`, `0xff`, `0x0`, `245`
4. `b` (u8): often `0`, `255`, `0xff`, `0xffb`, `0x0`
5. `alpha` (u8): often `31`, `0`, `15`, `13`, `20`

### fade_color_out

`void fade_color_out(u32 frames)`

No. 32. Called 148 times.

1. `frames` (u32): often `1`, `15`, `30`, `0`, `60`

### set_timer

`void set_timer(u8 minutes, u8 seconds)`

No. 33. Called 13 times.

1. `minutes` (u8): often `0`, `2`, `3`, `1`
2. `seconds` (u8): often `20`, `0`, `10`

### set_timer_end

`void set_timer_end(u8 minutes, u8 seconds)`

No. 34. Called 11 times.

1. `minutes` (u8): often `0`
2. `seconds` (u8): often `0`

### start_timer

`void start_timer(int label, int)`

No. 35. Called 17 times.

1. `label` (int): often `0`, `765999`, `1000L`
2. unknown (int): often `0`

### get_timer_minutes

`int get_timer_minutes()`

No. 36. Called 2 times.

### get_timer_seconds

`int get_timer_seconds()`

No. 37. Called 4 times.

### stop_timer

`void stop_timer()`

No. 38. Called 5 times.

### is_timer

`int is_timer()`

No. 39. Called 20 times.

### is_timer_stop

`int is_timer_stop()`

No. 40. Called once.

### delete_timer

`void delete_timer()`

No. 41. Called 42 times.

### strcmp

`int strcmp(char *text1, char *text2)`

No. 42. Called 104 times.

1. `text1` (char *)
2. `text2` (char *)

### show_timer

`void show_timer(int show)`

No. 43. Called 11 times.

1. `show` (int): often `0`, `1`

### damage_party_ex

`void damage_party_ex(int speed, int repeat, int percent, int damage, u8 r, u8 g, u8 b)`

No. 45. No script calls it.

1. `speed` (int)
2. `repeat` (int)
3. `percent` (int)
4. `damage` (int)
5. `r` (u8)
6. `g` (u8)
7. `b` (u8)

### damage_party

`void damage_party(int speed, int percent, int damage, u8 r, u8 g, u8 b)`

No. 46. Called 60 times.

1. `speed` (int): often `60`, `1`, `30`
2. `percent` (int): often `1`
3. `damage` (int): often `10`, `15`, `5`, `2`, `3`
4. `r` (u8): often `255`
5. `g` (u8): often `0`
6. `b` (u8): often `0`

### set_maze_entered

`void set_maze_entered(int maze, int value)`

No. 47. Called 56 times.

1. `maze` (int)
2. `value` (int): often `1`

### set_maze_cleared

`void set_maze_cleared(int maze, int value)`

No. 49. Called 12 times.

1. `maze` (int)
2. `value` (int): often `1`

### movie

`void movie(u8 movie)`

No. 51. Called 7 times.

1. `movie` (u8)

### fade_sub_screen

`void fade_sub_screen(u32 frames, int brightness)`

No. 52. Called 2,039 times.

1. `frames` (u32): often `1`, `3`, `90`, `15`, `10`
2. `brightness` (int): often `-16`, `-15`

### fade_in_sub_screen

`void fade_in_sub_screen(u32 frames)`

No. 53. Called 2,208 times.

1. `frames` (u32): often `2`, `15`, `3`, `15L`, `90`

### open_clear_save

`void open_clear_save()`

No. 54. Called once.

### return_to_title

`void return_to_title()`

No. 55. Called once.

### get_item_book_rate

`int get_item_book_rate()`

No. 56. Called once.

### get_enemy_book_rate

`int get_enemy_book_rate()`

No. 57. Called once.

### add_friendship

`void add_friendship(u8 chara, u8 target_chara, short value)`

No. 58. Called 296 times.

1. `chara` (u8): one of [Chara](#chara)
2. `target_chara` (u8): one of [Chara](#chara)
3. `value` (short): often `30`, `50`, `200`, `100`, `20`

### get_battle_record

`BattleRecord *get_battle_record()`

No. 59. Called 2 times.

### get_play_time

`u32 get_play_time()`

No. 60. Called 2 times.

### get_battle_count

`u32 get_battle_count()`

No. 62. Called once.

### load_map_script

`void load_map_script()`

No. 63. Called 205 times.

### is_clear

`int is_clear()`

No. 66. Called 2 times.

### get_clear_count

`int get_clear_count()`

No. 67. Called once.

### show_tutorial

`void show_tutorial()`

No. 68. Called once.

### get_difficulty

`int get_difficulty()`

No. 69. Called 4 times.

### change_map

`void change_map(char *map_name, float x, float y, float z, int dir)`

No. 200. Called 1,677 times.

1. `map_name` (char *)
2. `x` (float): often `0.0f`, `100.0f`, `-66.59155f`, `-0.881836f`, `5.0363774f`
3. `y` (float): often `0.0f`, `5.5500493f`, `0.050049003f`, `6.0f`, `1.0f`
4. `z` (float): often `0.0f`, `100.0f`, `2.49585f`, `-12.267577f`, `20.838623f`
5. `dir` (int): often `0`, `4`, `2`, `6`, `3`

### set_area_line

`void set_area_line(int area, int label, int soma_hit, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 201. Called 1,897 times.

1. `area` (int): often `500L`, `501L`, `502L`, `503L`, `550L`
2. `label` (int): often `500L`, `501L`, `502L`, `550L`, `503L`
3. `soma_hit` (int): often `0`
4. `x1` (float): often `109.0f`, `-21.22583f`, `29.0f`, `38.0f`, `19.0f`
5. `y1` (float): often `0.0f`, `0.02002f`, `0.122803f`, `0.069092005f`, `1.6999509f`
6. `z1` (float): often `0.0f`, `6.0f`, `-19.0f`, `4.0f`, `-24.0f`
7. `x2` (float): often `-18.026613f`, `33.0f`, `1.5f`, `-11.0f`, `50.0f`
8. `y2` (float): often `0.0f`, `0.02002f`, `0.122803f`, `0.122314f`, `0.069092005f`
9. `z2` (float): often `0.0f`, `6.0f`, `-19.0f`, `-4.0f`, `9.0f`
10. `height` (float): often `4.0f`, `2.0f`, `3.0f`, `1.0f`, `9.0f`

### set_area_quad

`void set_area_quad(int area, int label, int soma_hit, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 203. Called 86 times.

1. `area` (int): often `500L`, `501L`, `522L`, `627L`, `628L`
2. `label` (int): often `500L`, `501L`, `522L`, `550L`, `627L`
3. `soma_hit` (int): often `0`, `1`
4. `x1` (float): often `-0.5f`, `-3.0f`, `-1.0f`, `-1.8f`, `-6.5f`
5. `y1` (float): often `0.0f`, `1.0f`
6. `z1` (float): often `-0.5f`, `-3.0f`, `-1.0f`, `2.0f`, `-1.8f`
7. `x2` (float): often `-0.5f`, `-3.0f`, `-1.0f`, `-1.8f`, `-6.5f`
8. `y2` (float): often `0.0f`, `1.0f`
9. `z2` (float): often `0.5f`, `3.0f`, `1.0f`, `1.8f`, `2.0f`
10. `x3` (float): often `0.5f`, `3.0f`, `1.0f`, `1.8f`, `-4.8f`
11. `y3` (float): often `0.0f`, `1.0f`
12. `z3` (float): often `0.5f`, `3.0f`, `1.0f`, `1.8f`, `-1.0f`
13. `x4` (float)
14. `y4` (float)
15. `z4` (float)
16. `height` (float)

### set_area_circle

`void set_area_circle(int area, int label, int soma_hit, float x, float y, float z, float radius, float height)`

No. 204. Called 233 times.

1. `area` (int): often `560L`, `561L`, `1050L`, `1051L`, `562L`
2. `label` (int): often `560L`, `561L`, `1050L`, `1051L`, `562L`
3. `soma_hit` (int): often `0`, `1`
4. `x` (float): often `0.0f`, `1.4961001f`, `1.2925f`, `9.78418f`, `-22.808592f`
5. `y` (float): often `0.0f`, `0.13330102f`, `8.100098f`, `6.0f`, `0.6f`
6. `z` (float): often `-0.6704f`, `0.7786f`, `-1.4263f`, `1.6562f`, `-8.301514f`
7. `radius` (float): often `2.0f`, `0.8f`, `4.0f`, `1.5f`, `3.0f`
8. `height` (float): often `4.0f`, `2.0f`, `1.0f`, `0.5f`, `3.0f`

### set_ladder

`void set_ladder(int area, int dir, float x, float y, float z, float y2)`

No. 205. Called 53 times.

1. `area` (int): often `504L`, `508L`, `502L`, `506L`, `507L`
2. `dir` (int): often `0`, `7`, `6`, `1`
3. `x` (float): often `-6.1204f`, `9.485352f`, `-11.335f`, `25.412598f`, `-3.7880998f`
4. `y` (float): often `0.0f`, `0.300049f`, `-2.0f`, `8.0f`, `20.199953f`
5. `z` (float): often `-5.8938003f`, `2.251221f`, `-11.8276005f`, `6.3742685f`, `-33.5835f`
6. `y2` (float): often `5.0f`, `8.3f`, `0.0f`, `4.3f`, `60.05f`

### set_action_line

`void set_action_line(int area, int label, int action, int interrupt_arg1, int interrupt_arg2, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 206. Called 126 times.

1. `area` (int): often `506L`, `552L`, `553L`, `554L`, `555L`
2. `label` (int): often `506L`, `552L`, `553L`, `554L`, `555L`
3. `action` (int): often `7L`, `1L`, `5L`, `18L`
4. `interrupt_arg1` (int): often `0L`, `1L`, `2L`
5. `interrupt_arg2` (int): often `0`
6. `x1` (float): often `-3.0f`, `-43.622997f`, `-25.008299f`, `-2.9382f`, `19.0591f`
7. `y1` (float): often `0.0f`, `24.49121f`, `20.0708f`
8. `z1` (float): often `34.0066f`, `13.976799f`, `14.3105f`, `17.051498f`, `15.0376f`
9. `x2` (float): often `1.5f`, `-39.241f`, `-20.008299f`, `1.7218001f`, `24.0591f`
10. `y2` (float): often `0.0f`, `24.49121f`, `20.0708f`
11. `z2` (float): often `39.0066f`, `18.476799f`, `18.8105f`, `21.051498f`, `18.8376f`
12. `height` (float): often `4.0f`

### set_action_quad

`void set_action_quad(int area, int label, int action, int interrupt_arg1, u32 interrupt_arg2, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 208. Called 114 times.

1. `area` (int): often `500L`, `501L`, `820L`, `504L`, `502L`
2. `label` (int): often `500L`, `501L`, `820L`, `504L`, `502L`
3. `action` (int): often `18L`, `1L`, `9L`, `25L`, `6L`
4. `interrupt_arg1` (int): often `0L`, `1L`
5. `interrupt_arg2` (u32): often `0`
6. `x1` (float): often `-1.5f`, `-1.1f`, `-2.5f`, `-0.5f`, `-0.8f`
7. `y1` (float): often `0.0f`, `0.1f`, `-1.8f`
8. `z1` (float): often `-1.5f`, `-0.8f`, `-1.0f`, `-0.5f`, `-1.1f`
9. `x2` (float): often `-1.5f`, `-1.1f`, `-2.5f`, `-0.8f`, `-2.0f`
10. `y2` (float): often `0.0f`, `0.1f`, `-1.5f`
11. `z2` (float): often `0.8f`, `0.5f`, `1.5f`, `1.1f`, `-5.0f`
12. `x3` (float): often `1.5f`, `1.1f`, `2.5f`, `0.5f`, `0.8f`
13. `y3` (float)
14. `z3` (float)
15. `x4` (float)
16. `y4` (float)
17. `z4` (float)
18. `height` (float)

### set_action_circle

`void set_action_circle(int area, int label, int action, int interrupt_arg1, int interrupt_arg2, float x, float y, float z, float radius, float height)`

No. 209. Called 174 times.

1. `area` (int): often `500L`, `501L`, `502L`, `503L`, `504L`
2. `label` (int): often `500L`, `501L`, `502L`, `503L`, `504L`
3. `action` (int): often `1L`, `5L`, `24L`, `11L`, `12L`
4. `interrupt_arg1` (int): often `1L`, `0L`, `0`
5. `interrupt_arg2` (int): often `0`
6. `x` (float): often `0.0f`, `-8.5f`, `-0.156738f`, `37.45679f`, `-11.025392f`
7. `y` (float): often `0.0f`, `1.100098f`, `1.0f`, `1.1003422f`, `1.099854f`
8. `z` (float): often `0.0f`, `-3.0f`, `-7.5048833f`, `22.703615f`, `-11.9487f`
9. `radius` (float): often `2.0f`, `0.75f`, `1.0f`, `3.0f`, `2.5f`
10. `height` (float): often `4.0f`, `2.0f`, `1.0f`, `0.5f`, `6.0f`

### enable_area

`void enable_area(int area, int enable)`

No. 210. Called 496 times.

1. `area` (int): often `630L`, `631L`, `501L`, `570L`, `840L`
2. `enable` (int): often `1`, `0`, `522L`, `523L`, `520L`

### set_area_wall

`void set_area_wall(int area, int enable)`

No. 211. Called 4 times.

1. `area` (int): often `550L`, `551L`
2. `enable` (int): often `1`

### delete_area

`void delete_area(int area)`

No. 212. Called 1,705 times.

1. `area` (int): often `1050L`, `550L`, `551L`, `552L`, `553L`

### get_area_time

`int get_area_time(int area)`

No. 213. Called 2 times.

1. `area` (int)

### set_area_time

`void set_area_time(int area, int frames)`

No. 214. Called once.

1. `area` (int)
2. `frames` (int)

### set_area_pos

`void set_area_pos(int area, float x, float y, float z)`

No. 215. Called 362 times.

1. `area` (int): often `500L`, `501L`, `502L`, `627L`, `628L`
2. `x` (float): often `2.6922998f`, `-2.5735f`, `-49.7812f`, `0.0f`, `17.8892f`
3. `y` (float): often `0.0f`, `20.0f`, `10.0f`, `30.0f`, `-34.0f`
4. `z` (float): often `-17.0283f`, `-17.0761f`, `0.0f`, `-8.320101f`, `19.3367f`

### rotate_area

`void rotate_area(int area, float angle)`

No. 216. Called 44 times.

1. `area` (int): often `503L`, `552L`, `553L`, `501L`, `502L`
2. `angle` (float): often `100.0f`, `45.0f`, `135.0f`, `80.0f`

### set_area_angle

`void set_area_angle(int area, float angle)`

No. 217. Called 9 times.

1. `area` (int): often `500L`, `506L`, `501L`, `502L`
2. `angle` (float): often `45.0f`, `90.0f`, `135.0f`, `85.0f`, `20.0f`

### move_area_y

`void move_area_y(int area, float y, float speed)`

No. 221. Called 6 times.

1. `area` (int)
2. `y` (float): often `8.1f`, `5.03f`
3. `speed` (float): often `1.0f`

### enable_area_cull

`void enable_area_cull(int area, int enable)`

No. 224. Called 30 times.

1. `area` (int): often `500L`, `550L`, `505L`, `1051L`, `503L`
2. `enable` (int): often `0`

### set_area_hit

`void set_area_hit(int area, int enable)`

No. 227. Called 306 times.

1. `area` (int): often `630L`, `631L`, `501L`, `500L`, `840L`
2. `enable` (int): often `0`, `1`

### set_area_pull

`void set_area_pull(int area, float speed)`

No. 229. Called 4 times.

1. `area` (int): often `558L`
2. `speed` (float): often `0.32000002f`

### set_area_push

`void set_area_push(int area, float speed, float x1, float z1, float x2, float z2)`

No. 230. Called 9 times.

1. `area` (int): often `550L`, `551L`, `552L`, `553L`, `554L`
2. `speed` (float): often `0.040000003f`
3. `x1` (float): often `-37.466003f`, `-46.7275f`, `-57.729f`, `-43.3554f`, `-54.4155f`
4. `z1` (float): often `12.7748995f`, `7.2766f`, `13.7299f`, `-7.1625f`, `-14.4616f`
5. `x2` (float): often `-43.0661f`, `-54.1284f`, `-62.9523f`, `-37.3928f`, `-47.2238f`
6. `z2` (float): often `7.2597f`, `14.1445f`, `8.4272f`, `-12.8146f`, `-7.3798003f`

### show_map_object

`void show_map_object(int block_x, int block_y, int object)`

No. 234. Called 104 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `3`, `4`, `0x2`, `0x3`, `0x1`

### hide_map_object

`void hide_map_object(int block_x, int block_y, int object)`

No. 235. Called 236 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x1`, `0x2`, `0x4`, `0x5`, `0x6`

### start_map_object_motion

`void start_map_object_motion(int block_x, int block_y, int object, int motion, int loop)`

No. 236. Called 1,906 times.

1. `block_x` (int): often `0`, `0x0`, `3`, `6`
2. `block_y` (int): often `0`, `4`, `0x1`, `0x0`
3. `object` (int): often `0x1`, `1`, `0x2`, `0x3`, `0x4`
4. `motion` (int): often `1`, `2`, `0x1`, `0`, `3`
5. `loop` (int): often `0`, `1`

### is_map_object_motion

`int is_map_object_motion(int block_x, int block_y, int object)`

No. 237. Called 589 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x3`

### wait_map_object_motion

`void wait_map_object_motion(int block_x, int block_y, int object)`

No. 239. Called 367 times.

1. `block_x` (int): often `0`, `3`, `0x0`
2. `block_y` (int): often `0`, `4`, `0x1`
3. `object` (int): often `0x1`, `0x2`, `0x60`, `0x70`, `1`

### pause_map_object_motion

`void pause_map_object_motion(int block_x, int block_y, int object)`

No. 240. Called 8 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x60`, `0x0`

### resume_map_object_motion

`void resume_map_object_motion(int block_x, int block_y, int object)`

No. 241. Called 3 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x60`

### stop_map_object_motion

`void stop_map_object_motion(int block_x, int block_y, int object)`

No. 242. Called 3 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x1`, `0x50`, `0x70`

### set_map_object_motion

`void set_map_object_motion(int block_x, int block_y, int object, int motion)`

No. 243. Called 306 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `1`, `0x1`, `0x2`, `0x7`, `0x3`
4. `motion` (int): often `1`, `2`, `3`, `0x1`, `0`

### get_map_object_motion_frames

`float get_map_object_motion_frames(int block_x, int block_y, int object, int motion)`

No. 244. Called 21 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x60`, `0x70`, `0x61`, `0x71`, `0x2a`
4. `motion` (int): often `1`, `0x1`, `0x2`

### get_map_object_motion_frame

`float get_map_object_motion_frame(int block_x, int block_y, int object)`

No. 245. Called 4 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x60`

### play_map_object_motion

`void play_map_object_motion(int block_x, int block_y, int object, int motion, float frame, float start_frame, float end_frame, int loop, int reverse)`

No. 246. Called 32 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x60`, `0x61`, `0x3`, `0x2a`, `2`
4. `motion` (int): often `1`, `4`, `0x1`, `2`, `0x3`
5. `frame` (float): often `100`, `0.0f`, `900`, `200`, `200.0f`
6. `start_frame` (float): often `0`, `0.0f`, `900`, `200`, `200.0f`
7. `end_frame` (float): often `0`, `100`, `1400`, `29.0f`, `480`
8. `loop` (int): often `0`
9. `reverse` (int): often `1`, `0`

### change_map_world

`void change_map_world(float x, float y, float z, int dir, u32 unused)`

No. 247. Called once.

1. `x` (float): often `0.0f`
2. `y` (float): often `0.0f`
3. `z` (float): often `0.0f`
4. `dir` (int): often `0`
5. `unused` (u32): often `0`

### get_map_object_pos

`int get_map_object_pos(int block_x, int block_y, int object, char *node, Vec3 *out)`

No. 248. Called 588 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x3`
4. `node` (char *)
5. `out` (Vec3 *)

### release_map_object_pos

`int release_map_object_pos(int block_x, int block_y, int object)`

No. 249. Called 588 times.

1. `block_x` (int): often `0`
2. `block_y` (int): often `0`
3. `object` (int): often `0x3`

### is_hit_player_gadget

`int is_hit_player_gadget(int unused, int gadget)`

No. 253. Called 21 times.

1. `unused` (int): often `0`
2. `gadget` (int)

### is_hit_player_area

`int is_hit_player_area(int unused, int area)`

No. 255. Called 7 times.

1. `unused` (int): often `-1`, `0`
2. `area` (int)

### is_hit_person_enemy

`int is_hit_person_enemy(int chara, int enemy)`

No. 257. Called once.

1. `chara` (int): one of [Chara](#chara)
2. `enemy` (int)

### is_hit_area_gadget

`int is_hit_area_gadget(int area, int gadget)`

No. 264. Called 581 times.

1. `area` (int)
2. `gadget` (int)

### set_treasure

`void set_treasure(short treasure, u8 type, u8 unused, int item, int count, float x, float y, float z, float dir, u32 min_scenario, u32 min_scenario2, int jingle, int block_x, int block_y, int object, int motion, int unused2)`

No. 265. Called 2,118 times.

1. `treasure` (short): often `210L`, `211L`, `212L`, `213L`, `214L`
2. `type` (u8): often `4L`, `6L`, `1L`, `2L`, `3L`
3. `unused` (u8): often `1L`, `3L`, `2L`
4. `item` (int): often `0`, `1L`, `2L`, `42L`, `6L`
5. `count` (int): often `0`, `1`, `2`, `3`, `4`
6. `x` (float): often `0`, `-5.19873f`, `5.19873f`, `42.610348f`, `12.34497f`
7. `y` (float): often `0`, `0.02002f`, `0.069092005f`, `0.19995101f`, `0.06884801f`
8. `z` (float): often `0`, `0.39990202f`, `9.266356f`, `5.998535f`, `-16.91309f`
9. `dir` (float): often `0`, `90`, `270`, `180`, `45`
10. `min_scenario` (u32): often `0`
11. `min_scenario2` (u32): often `0`
12. `jingle` (int): often `2L`, `1L`
13. `block_x` (int)
14. `block_y` (int)
15. `object` (int)
16. `motion` (int)
17. `unused2` (int)

### set_random_treasure

`void set_random_treasure(u8 unused, short total, short count, int item1, short count1, short rate1, int item2, short count2, short rate2, int item3, short count3, short rate3, int item4, short count4, short rate4, int item5, short count5, short rate5, int item6, short count6, short rate6, int item7, short count7, short rate7, int item8, short count8, short rate8, int item9, short count9, short rate9, int item10, short count10, short rate10)`

No. 266. No script calls it.

1. `unused` (u8)
2. `total` (short)
3. `count` (short)
4. `item1` (int)
5. `count1` (short)
6. `rate1` (short)
7. `item2` (int)
8. `count2` (short)
9. `rate2` (short)
10. `item3` (int)
11. `count3` (short)
12. `rate3` (short)
13. `item4` (int)
14. `count4` (short)
15. `rate4` (short)
16. `item5` (int)
17. `count5` (short)
18. `rate5` (short)
19. `item6` (int)
20. `count6` (short)
21. `rate6` (short)
22. `item7` (int)
23. `count7` (short)
24. `rate7` (short)
25. `item8` (int)
26. `count8` (short)
27. `rate8` (short)
28. `item9` (int)
29. `count9` (short)
30. `rate9` (short)
31. `item10` (int)
32. `count10` (short)
33. `rate10` (short)

### get_ground_pos

`int get_ground_pos(float x, float y, float z, Vec3 *out)`

No. 267. Called 23 times.

1. `x` (float)
2. `y` (float)
3. `z` (float)
4. `out` (Vec3 *)

### get_ground_pos_attr

`int get_ground_pos_attr(float x, float y, float z, Vec3 *out, u32 attr_mask, u32 attr)`

No. 268. Called 18 times.

1. `x` (float)
2. `y` (float)
3. `z` (float)
4. `out` (Vec3 *)
5. `attr_mask` (u32): often `536870912`
6. `attr` (u32): often `-2147483648`

### get_ground_pos_range

`int get_ground_pos_range(float x, float y, float z, float height, Vec3 *out, u32 attr_mask, u32 attr)`

No. 269. Called 11 times.

1. `x` (float)
2. `y` (float)
3. `z` (float)
4. `height` (float): often `-80.0f`
5. `out` (Vec3 *)
6. `attr_mask` (u32): often `536870912`
7. `attr` (u32)

### enter_maze

`void enter_maze(char *map_name, int floor)`

No. 270. Called 56 times.

1. `map_name` (char *)
2. `floor` (int): often `0`

### leave_maze

`void leave_maze()`

No. 272. Called 12 times.

### get_ground_attr

`int get_ground_attr(float x, float y, float z, u32 *out_polygon, u32 *out_attr)`

No. 273. Called 20 times.

1. `x` (float)
2. `y` (float)
3. `z` (float)
4. `out_polygon` (u32 *)
5. `out_attr` (u32 *)

### set_hit_mask_all

`void set_hit_mask_all(int mask, int enable)`

No. 275. Called 25 times.

1. `mask` (int): often `32L`, `64L`, `128L`
2. `enable` (int): often `0`, `1`

### get_map_name

`void get_map_name(char *out)`

No. 276. Called 81 times.

1. `out` (char *)

### open_treasure

`void open_treasure(int treasure)`

No. 277. Called 222 times.

1. `treasure` (int): often `1254L`, `208L`, `167L`, `1270L`, `210L`

### set_person_tone_all

`void set_person_tone_all(enum_t tone, float rate)`

No. 278. Called 38 times.

1. `tone` (enum_t): often `4L`, `0L`, `1L`, `3L`
2. `rate` (float): often `1.0f`

### enable_fog

`void enable_fog(int enable)`

No. 281. Called 6 times.

1. `enable` (int): often `1`, `0`

### fade_fog_offset

`void fade_fog_offset(int offset, u32 frames)`

No. 285. Called 20 times.

1. `offset` (int): often `0x7600`, `0x7ff0`, `0x7c00`
2. `frames` (u32): often `60`, `15`, `0`, `150`

### fade_fog_rgb

`void fade_fog_rgb(u8 r, u8 g, u8 b, u32 frames)`

No. 287. Called 4 times.

1. `r` (u8): often `31`
2. `g` (u8): often `31`
3. `b` (u8): often `31`
4. `frames` (u32): often `60`

### wait_fog

`void wait_fog()`

No. 289. Called 2 times.

### get_treasure_item

`int get_treasure_item(int treasure)`

No. 290. Called 35 times.

1. `treasure` (int): often `261L`, `85L`

### hide_treasures

`void hide_treasures(int type, int hide)`

No. 291. Called 2,780 times.

1. `type` (int): often `1L`, `2L`, `3L`, `4L`, `5L`
2. `hide` (int): often `1`, `0`

### set_return_map

`void set_return_map(char *map_name, float x, float y, float z, int dir)`

No. 292. Called 59 times.

1. `map_name` (char *)
2. `x` (float): often `1.898193f`
3. `y` (float): often `0.19995101f`
4. `z` (float): often `1.5363771f`
5. `dir` (int): often `6`

### set_area_name

`int set_area_name(int area, char *text)`

No. 296. Called 183 times.

1. `area` (int): often `500L`, `560L`, `561L`, `501L`, `562L`
2. `text` (char *)

### start_weather

`int start_weather(short weather)`

No. 298. Called 51 times.

1. `weather` (short): often `0L`, `2L`, `1L`

### stop_weather

`int stop_weather()`

No. 299. Called 30 times.

### set_weather_pos

`int set_weather_pos(float x, float y, float z)`

No. 300. Called 7 times.

1. `x` (float): often `0.0f`, `0.5f`
2. `y` (float): often `45.0f`, `77.0f`, `78.5f`
3. `z` (float): often `20.0f`, `0.0f`

### change_map_vehicle

`void change_map_vehicle(char *map_name, float x, float y, float z, int dir)`

No. 302. Called once.

1. `map_name` (char *)
2. `x` (float): often `0.0f`
3. `y` (float): often `-10000.0f`
4. `z` (float): often `0.0f`
5. `dir` (int): often `0`

### next_staff_roll

`void next_staff_roll()`

No. 303. Called once.

### change_map_direct

`void change_map_direct(char *map_name, float x, float y, float z, int dir)`

No. 304 (guess). Called once.

1. `map_name` (char *)
2. `x` (float): often `0.0f`
3. `y` (float): often `-100.0f`
4. `z` (float): often `0.0f`
5. `dir` (int): often `0`

### set_person

`void set_person(int chara, int type, int model, int variant, int dir, float x, float y, float z, int label)`

No. 400. Called 4,604 times.

1. `chara` (int): one of [Chara](#chara)
2. `type` (int): often `1L`, `3L`, `0L`, `5L`, `6L`
3. `model` (int): often `2L`, `4L`, `1L`, `3L`, `5L`
4. `variant` (int): often `0`, `1`, `2`, `3`, `6`
5. `dir` (int): often `0`, `4`, `2`, `6`, `1`
6. `x` (float): often `0.0f`, `-14.048584f`, `-0.115723f`, `-1.2702641f`, `-1.3908689f`
7. `y` (float): often `0.0f`, `0.02002f`, `0.040039003f`, `0.159912f`, `0.050049003f`
8. `z` (float): often `0.0f`, `15.097655f`, `-10.704833f`, `-7.3654795f`, `0.014893001f`
9. `label` (int): often `2L`, `1L`, `29L`, `4L`, `30L`

### set_person_ex

`void set_person_ex(int chara, int type, int model, int variant, int dir, float x, float y, float z, int label, int visible)`

No. 401. Called 74 times.

1. `chara` (int): one of [Chara](#chara)
2. `type` (int): often `3L`, `1L`, `0L`, `4L`, `0`
3. `model` (int): often `0`, `1L`, `4L`, `2L`, `9L`
4. `variant` (int): often `0`, `4`, `2`
5. `dir` (int): often `4`, `0`, `6`, `3`, `7`
6. `x` (float): often `-1.1064451f`, `0.0f`, `-1.2736821f`, `-1.0300289f`, `3.5581048f`
7. `y` (float): often `0.0f`, `21.0f`, `20.0f`, `0.041992f`, `-4.0f`
8. `z` (float): often `-16.563232f`, `0.0f`, `-3.175049f`, `-2.6740718f`, `39.052734f`
9. `label` (int): often `30L`, `29L`, `1L`, `4L`, `2L`
10. `visible` (int): often `0`

### delete_person

`void delete_person(int chara)`

No. 402. Called 3,934 times.

1. `chara` (int): one of [Chara](#chara)

### get_dir

`int get_dir(int chara, int dir_type)`

No. 404. Called 2,432 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir_type` (int): one of [DirType](#dirtype)

### set_dir

`void set_dir(int chara, int dir_type, int dir)`

No. 405. Called 7,203 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir_type` (int): one of [DirType](#dirtype)
3. `dir` (int): often `5`, `1`, `7`, `3`, `4`

### look_at_player

`void look_at_player(int chara)`

No. 406. Called 163 times.

1. `chara` (int): one of [Chara](#chara)

### look_at_person

`void look_at_person(int chara)`

No. 407. Called once.

1. `chara` (int): one of [Chara](#chara)

### look_at_pos

`void look_at_pos(int chara, float x, float y, float z)`

No. 408. Called 68 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `-2.5454102f`, `-3.4096684f`, `-4.524414f`, `2.769287f`, `-4.3264165f`
3. `y` (float): often `0.0f`, `0.600098f`
4. `z` (float): often `2.402832f`, `-1.0351559f`, `-0.141602f`, `0.880371f`, `0.71752906f`

### move_pos

`void move_pos(int chara, float x, float y, float z, float speed)`

No. 409. Called 4,014 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0.0f`, `-0.06958f`, `-61.94849f`, `5.34668f`, `5.6323237f`
3. `y` (float): often `0.0f`, `0.02002f`, `0.159912f`, `0.040039003f`, `0.10009801f`
4. `z` (float): often `0.0f`, `-5.52002f`, `-4.638428f`, `3.249512f`, `-0.926758f`
5. `speed` (float): often `0.15f`, `0.4f`, `0.5f`, `0.2f`, `0.09f`

### set_pos

`void set_pos(int chara, float x, float y, float z)`

No. 410. Called 1,640 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `-49.7812f`, `0.0f`, `-0.1875f`, `-50.1928f`, `8.887694f`
3. `y` (float): often `0.0f`, `0.040039003f`, `6.0f`, `2.100098f`, `112.0f`
4. `z` (float): often `-8.320101f`, `25.392334f`, `-7.3654795f`, `8.923341f`, `-8.2009f`

### move_path

`void move_path(int chara, Vec3 *points, int count, float speed, u32 flags)`

No. 411. Called 145 times.

1. `chara` (int): one of [Chara](#chara)
2. `points` (Vec3 *)
3. `count` (int): often `2`, `3`, `4`, `5`, `6`
4. `speed` (float): often `0.15f`, `0.4f`, `0.5f`, `0.120000005f`, `0.09f`
5. `flags` (u32): often `0`

### is_move

`int is_move(int chara)`

No. 412. Called 17 times.

1. `chara` (int): one of [Chara](#chara)

### wait_move

`void wait_move(int chara)`

No. 413. Called 4,206 times.

1. `chara` (int): one of [Chara](#chara)

### set_path_point

`void set_path_point(int chara, int index, float x, float y, float z)`

No. 414. Called 2 times.

1. `chara` (int): one of [Chara](#chara)
2. `index` (int): often `0`, `1`
3. `x` (float)
4. `y` (float)
5. `z` (float)

### start_path

`void start_path(int chara, int count, float speed, u32 flags)`

No. 415. Called 2 times.

1. `chara` (int): one of [Chara](#chara)
2. `count` (int): often `1`, `2`
3. `speed` (float): often `0.09f`, `0.4f`
4. `flags` (u32): often `0`

### pause_move

`void pause_move(int chara)`

No. 416. Called 61 times.

1. `chara` (int): one of [Chara](#chara)

### resume_move

`void resume_move(int chara)`

No. 417. Called 14 times.

1. `chara` (int): one of [Chara](#chara)

### load_motion

`void load_motion(int chara, char *motion_name)`

No. 418. Called 8,934 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion_name` (char *)

### start_motion

`void start_motion(int chara)`

No. 420. Called 8,935 times.

1. `chara` (int): one of [Chara](#chara)

### set_motion

`void set_motion(int chara, int motion)`

No. 421. Called 77 times.

1. `chara` (int): one of [Chara](#chara)
2. `motion` (int): often `1`, `0`, `3`, `2`, `6`

### stop_motion

`void stop_motion(int chara)`

No. 422. Called 4,295 times.

1. `chara` (int): one of [Chara](#chara)

### lock_dir

`void lock_dir(int chara, int dir_type, int dir)`

No. 423. Called 777 times.

1. `chara` (int): one of [Chara](#chara)
2. `dir_type` (int): one of [DirType](#dirtype)
3. `dir` (int): often `5`, `1`, `0`, `7`, `4`

### unlock_dir

`void unlock_dir(int chara)`

No. 424. Called 537 times.

1. `chara` (int): one of [Chara](#chara)

### get_pos

`void get_pos(int chara, Vec3 *out)`

No. 425. Called 3,783 times.

1. `chara` (int): one of [Chara](#chara)
2. `out` (Vec3 *)

### set_gravity

`void set_gravity(int chara, int enable)`

No. 426. Called 3,983 times.

1. `chara` (int): one of [Chara](#chara)
2. `enable` (int): often `0`, `1`

### set_balloon

`void set_balloon(int balloon, int chara, enum_t type, int frames)`

No. 430. Called 3,775 times.

1. `balloon` (int): often `0`, `1`, `2`, `0L`, `3`
2. `chara` (int): one of [Chara](#chara)
3. `type` (enum_t): often `14L`, `1L`, `18L`, `15L`, `16L`
4. `frames` (int): often `30`, `0`, `30.0f`, `60`, `100`

### delete_balloon

`int delete_balloon(int balloon)`

No. 431. Called 481 times.

1. `balloon` (int): often `0`, `1`, `0L`, `2`, `1L`

### set_walk_only

`void set_walk_only(int enable)`

No. 432. Called 99 times.

1. `enable` (int): often `0`, `1`

### set_depth_offset_all

`void set_depth_offset_all(float offset)`

No. 434. Called 372 times.

1. `offset` (float): often `1.0f`, `2.0f`, `0.5f`, `1.5f`, `1.6f`

### reset_depth_offset_all

`void reset_depth_offset_all()`

No. 435. Called 68 times.

### set_action_icon

`void set_action_icon(int chara, int action)`

No. 438. Called 322 times.

1. `chara` (int): one of [Chara](#chara)
2. `action` (int): often `5L`, `4L`, `0L`, `7L`, `25L`

### enable_push

`void enable_push(int push, int pull)`

No. 439. Called 12 times.

1. `push` (int): often `1`, `0`
2. `pull` (int): often `1`, `0`

### set_party_top

`void set_party_top(enum_t chara)`

No. 440. Called 1,111 times.

1. `chara` (enum_t): one of [Chara](#chara)

### get_party_top

`enum_t get_party_top()`

No. 441. Called 1,512 times.

### get_party_chara

`enum_t get_party_chara(int index)`

No. 442. Called 624 times.

1. `index` (int): often `0`, `1`, `2`, `3`, `4`

### party_in

`int party_in(enum_t chara, int index)`

No. 443. Called 179 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `index` (int): often `-1`

### party_out

`int party_out(enum_t chara)`

No. 444. Called 56 times.

1. `chara` (enum_t): one of [Chara](#chara)

### get_party_num

`int get_party_num()`

No. 446. Called 281 times.

### hide_person

`void hide_person(int chara, int hide)`

No. 447. Called 1,577 times.

1. `chara` (int): one of [Chara](#chara)
2. `hide` (int): often `1`, `0`

### show_shadow

`void show_shadow(int chara, int show)`

No. 448. Called 277 times.

1. `chara` (int): one of [Chara](#chara)
2. `show` (int): often `0`, `1`

### set_shadow_ground

`void set_shadow_ground(int chara, int enable)`

No. 449. Called 990 times.

1. `chara` (int): one of [Chara](#chara)
2. `enable` (int): often `0`, `1`

### get_person_state

`int get_person_state(int chara)`

No. 450. Called 3 times.

1. `chara` (int): one of [Chara](#chara)

### add_gald

`int add_gald(int gald)`

No. 451. Called 24 times.

1. `gald` (int): often `300`

### get_gald

`int get_gald()`

No. 452. Called 37 times.

### item_addcount

`int item_addcount(int item, int count)`

No. 455. Called 63 times.

1. `item` (int): often `1L`, `2L`, `58L`, `161L`, `505L`
2. `count` (int): often `-1`, `1`, `3`

### item_getcount

`int item_getcount(int item)`

No. 456. Called 104 times.

1. `item` (int): often `158L`, `58L`, `485L`, `1L`, `44L`

### set_hit_mask

`void set_hit_mask(int chara, int mask, int enable)`

No. 463. Called once.

1. `chara` (int): one of [Chara](#chara)
2. `mask` (int): often `4L`
3. `enable` (int): often `0`

### set_player_float

`void set_player_float(int enable)`

No. 464. Called 3 times.

1. `enable` (int): often `1`

### set_player_struggle

`void set_player_struggle(int frames, int presses)`

No. 466. Called 2 times.

1. `frames` (int): often `45`
2. `presses` (int): often `5`

### recover_party

`void recover_party()`

No. 467. Called 86 times.

### get_dir_p2p

`int get_dir_p2p(int chara, int target_chara, int dir_type)`

No. 468. Called 318 times.

1. `chara` (int): one of [Chara](#chara)
2. `target_chara` (int): one of [Chara](#chara)
3. `dir_type` (int): one of [DirType](#dirtype)

### set_shade

`void set_shade(int chara, int shade)`

No. 469. Called 282 times.

1. `chara` (int): one of [Chara](#chara)
2. `shade` (int): often `-1`, `1`, `2`

### set_talk_range

`void set_talk_range(int chara, float range)`

No. 470. Called 30 times.

1. `chara` (int): one of [Chara](#chara)
2. `range` (float): often `1.3f`, `3.0f`, `3.5f`, `1.5f`, `2.0f`

### set_soma_hit

`void set_soma_hit(int chara, int enable)`

No. 471. Called 6 times.

1. `chara` (int): one of [Chara](#chara)
2. `enable` (int): often `1`

### jump

`void jump(int chara, float speed, float gravity, int stay_up, int stop_move)`

No. 472. Called 268 times.

1. `chara` (int): one of [Chara](#chara)
2. `speed` (float): often `0.7f`, `0.5f`, `0.6f`, `0.0f`, `1.0f`
3. `gravity` (float): often `0.1f`, `0.2f`, `0.050000004f`, `0.07000001f`, `0.15f`
4. `stay_up` (int): often `0`, `1`
5. `stop_move` (int): often `0`, `1`

### set_motion_loop

`void set_motion_loop(int chara, int count)`

No. 473. Called 610 times.

1. `chara` (int): one of [Chara](#chara)
2. `count` (int): often `-1`, `2`, `2.0f`, `1`, `0`

### reset_motion_loop

`void reset_motion_loop(int chara)`

No. 474. Called 139 times.

1. `chara` (int): one of [Chara](#chara)

### set_motion_frame

`void set_motion_frame(int chara, int frame)`

No. 475. Called 183 times.

1. `chara` (int): one of [Chara](#chara)
2. `frame` (int): often `1`, `2`, `3`, `4`, `0`

### get_motion_frame

`int get_motion_frame(int chara)`

No. 476. Called once.

1. `chara` (int): one of [Chara](#chara)

### get_motion_frame_num

`int get_motion_frame_num(int chara)`

No. 477. Called 110 times.

1. `chara` (int): one of [Chara](#chara)

### wait_motion

`int wait_motion(int chara)`

No. 478. Called 3,911 times.

1. `chara` (int): one of [Chara](#chara)

### learn_arte

`void learn_arte(enum_t chara, u16 arte)`

No. 479. Called 146 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `arte` (u16): often `898L`, `1516L`, `1517L`, `1465L`, `1466L`

### attach_gadget

`void attach_gadget(int chara, int gadget, int turn, int enable)`

No. 480. Called 18 times.

1. `chara` (int): one of [Chara](#chara)
2. `gadget` (int): often `70L`, `153L`, `71L`, `152L`, `73L`
3. `turn` (int): often `0`, `0.0f`, `1`
4. `enable` (int): often `1`, `0`

### start_link_line

`void start_link_line(u8 line, int chara, int target_chara, int frames)`

No. 484. Called 98 times.

1. `line` (u8): often `1`, `2`, `3`, `4`, `5`
2. `chara` (int): one of [Chara](#chara)
3. `target_chara` (int): one of [Chara](#chara)
4. `frames` (int): often `30`, `15`, `1`, `60`, `10`

### end_link_line

`void end_link_line(u8 line, int frames)`

No. 485. Called 79 times.

1. `line` (u8): often `1`, `2`, `3`, `4`, `5`
2. `frames` (int): often `15`, `30`, `10`, `1`, `5`

### reverse_player_move

`void reverse_player_move(int enable)`

No. 486. Called 2 times.

1. `enable` (int): often `0`, `1`

### get_depth_offset

`float get_depth_offset(int chara)`

No. 487. Called 278 times.

1. `chara` (int): one of [Chara](#chara)

### set_link_line_height

`void set_link_line_height(float height)`

No. 488. Called 2 times.

1. `height` (float): often `0.0f`, `1.2f`

### get_chara_name

`char *get_chara_name(enum_t chara)`

No. 489. Called 316 times.

1. `chara` (enum_t): one of [Chara](#chara)

### item_getname

`char *item_getname(int item)`

No. 490. Called 31 times.

1. `item` (int)

### get_title_name

`char *get_title_name(int title)`

No. 491. Called 52 times.

1. `title` (int)

### is_party

`int is_party(enum_t chara)`

No. 492. Called 204 times.

1. `chara` (enum_t): one of [Chara](#chara)

### set_depth_offset

`void set_depth_offset(int chara, float offset)`

No. 493. Called 139 times.

1. `chara` (int): one of [Chara](#chara)
2. `offset` (float): often `1.0f`, `0.0f`, `0.5f`, `2.0f`, `1.5f`

### set_scale

`void set_scale(int chara, float scale)`

No. 494. Called 4 times.

1. `chara` (int): one of [Chara](#chara)
2. `scale` (float): often `1.5f`

### enable_footstep

`void enable_footstep(int chara, int enable)`

No. 495. Called 831 times.

1. `chara` (int): one of [Chara](#chara)
2. `enable` (int): often `0`, `1`

### is_person

`int is_person(int chara)`

No. 496. Called 105 times.

1. `chara` (int): one of [Chara](#chara)

### set_balloon_at

`void set_balloon_at(int balloon, int chara, enum_t type, int frames, Vec3 *offset)`

No. 497. Called 195 times.

1. `balloon` (int): often `0`, `1`, `2`, `29L`, `999`
2. `chara` (int): one of [Chara](#chara)
3. `type` (enum_t): often `1L`, `23L`, `14L`, `16L`, `15L`
4. `frames` (int): often `30`, `0`, `30.0f`, `80`, `60`
5. `offset` (Vec3 *)

### set_person_alpha

`void set_person_alpha(int chara, float alpha)`

No. 498. Called 160 times.

1. `chara` (int): one of [Chara](#chara)
2. `alpha` (float): often `0.0f`, `0.3f`, `1.0f`, `0.1f`, `0.2f`

### set_scale_xyz

`void set_scale_xyz(int chara, float x, float y, float z)`

No. 499. Called 27 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `1.2f`, `1.25f`
3. `y` (float): often `1.5f`
4. `z` (float): often `1.2f`, `1.25f`

### enable_footstep_all

`void enable_footstep_all(int enable)`

No. 500. Called 274 times.

1. `enable` (int): often `0`

### set_shadow_scale

`void set_shadow_scale(int chara, u8 scale)`

No. 501. Called 10 times.

1. `chara` (int): one of [Chara](#chara)
2. `scale` (u8): often `6`, `3`

### set_title

`void set_title(u16 title, int have)`

No. 502. Called 94 times.

1. `title` (u16): often `1L`, `54L`, `106L`, `157L`, `209L`
2. `have` (int): often `1`

### is_title

`int is_title(u16 title)`

No. 503. Called 28 times.

1. `title` (u16): often `16L`, `17L`, `18L`, `45L`, `42L`

### push_items

`void push_items()`

No. 504. Called once.

### pop_items

`void pop_items()`

No. 505. Called 2 times.

### set_wander

`void set_wander(int chara, float radius, int enable)`

No. 506. Called 46 times.

1. `chara` (int): one of [Chara](#chara)
2. `radius` (float): often `3.0f`, `2.0f`
3. `enable` (int): often `1`

### equip_title

`void equip_title(enum_t chara, int title)`

No. 507. Called 6 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `title` (int): often `1L`, `54L`, `106L`, `157L`, `209L`

### set_attach_offset

`void set_attach_offset(int chara, int gadget, float x, float y, float z)`

No. 508. Called 2 times.

1. `chara` (int): one of [Chara](#chara)
2. `gadget` (int): often `71L`, `70L`
3. `x` (float): often `0.0f`, `0.050000004f`
4. `y` (float): often `2.5f`, `0.5f`
5. `z` (float): often `0.0f`, `0.050000004f`

### stop_player_slide

`void stop_player_slide()`

No. 509. Called 9 times.

### set_hp

`void set_hp(enum_t chara, int hp)`

No. 510. Called 43 times.

1. `chara` (enum_t): one of [Chara](#chara)
2. `hp` (int): often `1`

### get_hp

`int get_hp(enum_t chara)`

No. 511. Called 42 times.

1. `chara` (enum_t): one of [Chara](#chara)

### hide_player_glow

`void hide_player_glow(int hide)`

No. 512. Called 556 times.

1. `hide` (int): often `1`, `0`

### set_gadget

`void set_gadget(int gadget, enum_t model, int soma_hit, float x, float y, float z, float angle, int label)`

No. 600. Called 1,320 times.

1. `gadget` (int): often `71L`, `70L`, `72L`, `73L`, `50L`
2. `model` (enum_t): often `146L`, `139L`, `166L`, `193L`, `177L`
3. `soma_hit` (int): often `0`, `1`
4. `x` (float): often `0.0f`, `-21.036602f`, `-16.0f`, `-25.036602f`, `0.065918006f`
5. `y` (float): often `0.0f`, `1.0f`, `-2.0f`, `-5.0f`, `1.5f`
6. `z` (float): often `0.0f`, `-4.55127f`, `18.626955f`, `6.708496f`, `4.255371f`
7. `angle` (float): often `0.0f`, `45.0f`, `90.0f`, `180.0f`, `0.90000004f`
8. `label` (int): often `0`, `70L`, `71L`, `50L`, `151L`

### set_gadget_no_hit

`void set_gadget_no_hit(int gadget, enum_t model, int soma_hit, float x, float y, float z, float angle, int label)`

No. 601. Called 239 times.

1. `gadget` (int): often `70L`, `71L`, `72L`, `50L`, `73L`
2. `model` (enum_t): often `146L`, `213L`, `214L`, `139L`, `215L`
3. `soma_hit` (int): often `0`, `1`
4. `x` (float): often `0.0f`, `5.0310063f`, `0.289307f`, `0.13867201f`, `-1.983643f`
5. `y` (float): often `1.0f`, `0.0f`, `15.14624f`, `1.459912f`, `1.159912f`
6. `z` (float): often `2.3681638f`, `-7.3261724f`, `-5.565674f`, `-5.9646f`, `3.9082031f`
7. `angle` (float): often `0.0f`, `270.0f`, `0`, `45.0f`
8. `label` (int): often `0`, `50L`, `96L`, `94L`, `95L`

### delete_gadget

`void delete_gadget(int gadget)`

No. 602. Called 783 times.

1. `gadget` (int): often `71L`, `70L`, `72L`, `73L`, `74L`

### start_gadget_motion

`int start_gadget_motion(int gadget, int motion_file, int motion, int loop, int unused, int reverse)`

No. 603. Called 1,535 times.

1. `gadget` (int): often `71L`, `70L`, `72L`, `73L`, `152L`
2. `motion_file` (int): often `0`, `1`, `0x0`, `3`
3. `motion` (int): often `0`, `1`, `2`, `3`, `4`
4. `loop` (int): often `0`, `1`
5. `unused` (int): often `1`, `0`
6. `reverse` (int): often `0`, `1`

### start_gadget_motion_range

`int start_gadget_motion_range(int gadget, int motion_file, int motion, int loop, int unused, int reverse, float start_frame, float end_frame)`

No. 604. Called 140 times.

1. `gadget` (int): often `71L`, `70L`, `72L`, `73L`, `75L`
2. `motion_file` (int): often `0`, `0x0`
3. `motion` (int): often `0`
4. `loop` (int): often `1`, `0`
5. `unused` (int): often `1`, `0`
6. `reverse` (int): often `0`
7. `start_frame` (float): often `0`, `31`, `21`, `11`, `31.0f`
8. `end_frame` (float): often `30`, `60`, `90`, `20`, `40`

### set_gadget_motion_range

`void set_gadget_motion_range(int gadget, float start_frame, float end_frame)`

No. 605. Called 452 times.

1. `gadget` (int): often `150L`, `71L`, `70L`, `72L`, `75L`
2. `start_frame` (float): often `21`, `31`, `11`, `31.0f`, `61`
3. `end_frame` (float): often `60`, `70`, `40`, `30`, `60.0f`

### stop_gadget_motion

`int stop_gadget_motion(int gadget)`

No. 606. Called 3 times.

1. `gadget` (int): often `76L`, `0x1`

### pause_gadget_motion

`int pause_gadget_motion(int gadget)`

No. 607. Called 31 times.

1. `gadget` (int): often `72L`, `71L`, `73L`, `70L`, `80L`

### resume_gadget_motion

`int resume_gadget_motion(int gadget)`

No. 608. Called 16 times.

1. `gadget` (int): often `71L`, `72L`, `73L`, `76L`, `70L`

### set_gadget_motion_loop

`void set_gadget_motion_loop(int gadget, int loop)`

No. 609. Called 148 times.

1. `gadget` (int): often `150L`, `70L`, `72L`, `71L`, `73L`
2. `loop` (int): often `0`

### get_gadget_motion_state

`int get_gadget_motion_state(int gadget)`

No. 610. Called 94 times.

1. `gadget` (int)

### get_gadget_motion

`int get_gadget_motion(int gadget)`

No. 611. Called once.

1. `gadget` (int): often `71L`

### set_gadget_motion_frame

`void set_gadget_motion_frame(int gadget, int motion_file, int motion, float frame)`

No. 612. Called 3 times.

1. `gadget` (int): often `73L`
2. `motion_file` (int): often `0`, `0x0`
3. `motion` (int): often `1`, `0x1`
4. `frame` (float): often `9.0f`

### get_gadget_motion_frame

`float get_gadget_motion_frame(int gadget)`

No. 613. Called 115 times.

1. `gadget` (int): often `150L`, `70L`, `71L`, `73L`, `85L`

### enable_gadget_hit

`void enable_gadget_hit(int gadget, int enable)`

No. 614. Called 23 times.

1. `gadget` (int): often `52L`, `54L`, `96L`
2. `enable` (int): often `0`, `1`

### enable_gadget_push

`void enable_gadget_push(int gadget, int enable)`

No. 615. Called 20 times.

1. `gadget` (int)
2. `enable` (int): often `1`, `0`

### set_gadget_hit_size

`void set_gadget_hit_size(int gadget, float size)`

No. 616. Called 4 times.

1. `gadget` (int): often `51L`, `52L`
2. `size` (float): often `150`, `175.0f`

### get_gadget_pos

`void get_gadget_pos(int gadget, Vec3 *out)`

No. 617. Called 716 times.

1. `gadget` (int): often `50L`, `51L`, `53L`, `54L`, `72L`
2. `out` (Vec3 *)

### set_gadget_pos

`void set_gadget_pos(int gadget, float x, float y, float z)`

No. 618. Called 289 times.

1. `gadget` (int): often `152L`, `71L`, `70L`, `153L`, `72L`
2. `x` (float): often `21.519777f`, `0.0f`, `-0.0048f`, `-6.466553f`, `2.4399412f`
3. `y` (float): often `18.472166f`, `0.0f`, `-4.0f`, `112.0f`, `8.149902f`
4. `z` (float): often `-95.913086f`, `-43.0178f`, `-11.591553f`, `18.643602f`, `44.1597f`

### move_gadget

`void move_gadget(int gadget, float x, float y, float z, float speed)`

No. 619. Called 923 times.

1. `gadget` (int): often `150L`, `71L`, `70L`, `72L`, `73L`
2. `x` (float): often `-0.060303003f`, `-4.4000983f`, `14.871826f`, `-1.983643f`, `-1.729492f`
3. `y` (float): often `1.0f`, `0.0f`, `1.3f`, `9.8603525f`, `8.149413f`
4. `z` (float): often `-3.8190918f`, `3.61123f`, `-4.954591f`, `-5.9646f`, `19.2583f`
5. `speed` (float): often `0.15f`, `0.050000004f`, `0.4f`, `0.7f`, `0.6f`

### move_gadget_y

`void move_gadget_y(int gadget, float y, float speed)`

No. 621. Called 51 times.

1. `gadget` (int): often `75L`, `52L`, `90L`, `76L`, `77L`
2. `y` (float): often `0.023682004f`, `1.2f`, `3.023682f`
3. `speed` (float): often `0.5f`, `0.4f`, `0.3f`, `0.050000004f`, `0.1f`

### move_gadget_path

`void move_gadget_path(int gadget, float speed, int loop, u8 round_trip, u8 count, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float x5, float y5, float z5, float x6, float y6, float z6, float x7, float y7, float z7, float x8, float y8, float z8)`

No. 623. No script calls it.

1. `gadget` (int)
2. `speed` (float)
3. `loop` (int)
4. `round_trip` (u8)
5. `count` (u8)
6. `x1` (float)
7. `y1` (float)
8. `z1` (float)
9. `x2` (float)
10. `y2` (float)
11. `z2` (float)
12. `x3` (float)
13. `y3` (float)
14. `z3` (float)
15. `x4` (float)
16. `y4` (float)
17. `z4` (float)
18. `x5` (float)
19. `y5` (float)
20. `z5` (float)
21. `x6` (float)
22. `y6` (float)
23. `z6` (float)
24. `x7` (float)
25. `y7` (float)
26. `z7` (float)
27. `x8` (float)
28. `y8` (float)
29. `z8` (float)

### stop_gadget

`void stop_gadget(int gadget)`

No. 624. Called 17 times.

1. `gadget` (int)

### is_gadget_move

`int is_gadget_move(int gadget)`

No. 625. Called 630 times.

1. `gadget` (int): often `71L`, `74L`, `70L`, `72L`, `75L`

### set_gadget_rot

`void set_gadget_rot(int gadget, float x, float y, float z)`

No. 626. Called 337 times.

1. `gadget` (int): often `71L`, `70L`, `50L`, `51L`, `52L`
2. `x` (float): often `0`, `0.0f`, `320`, `338.0f`, `90`
3. `y` (float): often `0`, `30`, `45`, `0.0f`, `180`
4. `z` (float): often `0`, `0.0f`, `15`, `30`, `340`

### rotate_gadget

`void rotate_gadget(int gadget, float x, float y, float z, float speed_x, float speed_y, float speed_z)`

No. 627. Called 592 times.

1. `gadget` (int): often `50L`, `55L`, `54L`
2. `x` (float): often `0.0f`, `0`
3. `y` (float): often `190`, `110`, `45`, `60`, `10`
4. `z` (float): often `0.0f`, `0`
5. `speed_x` (float): often `0.0f`, `0`
6. `speed_y` (float): often `5.0f`, `50.0f`, `-5.0f`, `10.0f`, `50`
7. `speed_z` (float): often `0.0f`, `0`

### set_gadget_rot_speed

`void set_gadget_rot_speed(int gadget, float x, float y, float z)`

No. 629. Called 10 times.

1. `gadget` (int)
2. `x` (float): often `0.0f`
3. `y` (float): often `1.6f`, `3.2f`, `9.0f`, `20.0f`, `0.2f`
4. `z` (float): often `0.0f`

### enable_gadget_roll

`void enable_gadget_roll(int gadget, int enable)`

No. 633. Called 297 times.

1. `gadget` (int): often `51L`, `71L`, `72L`
2. `enable` (int): often `1`, `0`

### roll_gadget_x

`void roll_gadget_x(int gadget, float angle, float speed)`

No. 634. Called 588 times.

1. `gadget` (int): often `51L`, `71L`, `72L`
2. `angle` (float): often `90.0f`, `315.0f`, `345.0f`, `335.0f`
3. `speed` (float): often `315.0f`, `-90.0f`, `90.0f`, `345.0f`, `335.0f`

### roll_gadget_z

`void roll_gadget_z(int gadget, float angle, float speed)`

No. 636. Called 586 times.

1. `gadget` (int)
2. `angle` (float): often `90.0f`, `180.0f`
3. `speed` (float): often `90.0f`, `-90.0f`, `180.0f`

### enable_gadget_cull

`void enable_gadget_cull(int gadget, int enable)`

No. 638. Called 316 times.

1. `gadget` (int): often `70L`, `71L`, `72L`, `52L`, `51L`
2. `enable` (int): often `0`, `1`

### is_gadget_visible

`int is_gadget_visible(int gadget)`

No. 640. Called 4 times.

1. `gadget` (int)

### set_gadget_gravity

`void set_gadget_gravity(int gadget, int enable)`

No. 641. Called 72 times.

1. `gadget` (int): often `71L`, `50L`, `54L`, `51L`, `53L`
2. `enable` (int): often `0`, `1`

### set_gadget_scale

`void set_gadget_scale(int gadget, float scale)`

No. 643. Called 1,260 times.

1. `gadget` (int): often `71L`, `70L`, `72L`, `73L`, `74L`
2. `scale` (float): often `0.5f`, `0.3f`, `0.2f`, `1.0f`, `0.4f`

### set_gadget_push_dirs

`void set_gadget_push_dirs(int gadget, int front, int back, int side1, int side2)`

No. 645. Called 5 times.

1. `gadget` (int)
2. `front` (int): often `0`
3. `back` (int): often `0`, `1`
4. `side1` (int): often `1`, `0`
5. `side2` (int): often `1`, `0`

### set_gadget_push_distance

`void set_gadget_push_distance(int gadget, float distance)`

No. 646. Called 6 times.

1. `gadget` (int)
2. `distance` (float): often `1.5f`

### wait_gadget_move

`void wait_gadget_move(int gadget)`

No. 647. Called 196 times.

1. `gadget` (int): often `150L`, `70L`, `71L`, `72L`, `73L`

### wait_gadget_motion

`void wait_gadget_motion(int gadget)`

No. 648. Called 325 times.

1. `gadget` (int): often `71L`, `70L`, `50L`, `72L`, `73L`

### show_gadget_shadow

`void show_gadget_shadow(int gadget, int show)`

No. 649. Called 68 times.

1. `gadget` (int): often `50L`, `51L`, `30L`, `100041`
2. `show` (int): often `0`, `1`

### set_gadget_shadow_ground

`void set_gadget_shadow_ground(int gadget, int enable)`

No. 650. Called 19 times.

1. `gadget` (int): often `33L`, `100013`
2. `enable` (int): often `1`

### set_savepoint

`void set_savepoint(int savepoint, float x, float y, float z)`

No. 651. No script calls it.

1. `savepoint` (int)
2. `x` (float)
3. `y` (float)
4. `z` (float)

### delete_savepoint

`void delete_savepoint(int savepoint)`

No. 652. Called once.

1. `savepoint` (int): often `0`

### hide_gadget

`void hide_gadget(int gadget, int hide)`

No. 654. Called 120 times.

1. `gadget` (int): often `71L`, `50L`, `73L`, `72L`, `53L`
2. `hide` (int): often `1`, `0`

### set_gadget_billboard

`void set_gadget_billboard(int gadget, int enable)`

No. 656. Called 754 times.

1. `gadget` (int): often `71L`, `70L`, `72L`, `150L`, `73L`
2. `enable` (int): often `1`, `0`

### set_gadget_size

`void set_gadget_size(int model, float x, float y, float z, float offset_y)`

No. 657 (guess). Called 17,292 times.

1. `model` (int): often `41L`, `18L`, `32L`, `44L`, `70L`
2. `x` (float): often `1.5f`, `9.0f`, `0.5f`, `1.4499999f`, `6.0f`
3. `y` (float): often `2.0f`, `0.5f`, `4.0f`, `0.8f`
4. `z` (float): often `1.0f`, `1.5f`, `0.5f`, `1.4499999f`, `6.0f`
5. `offset_y` (float): often `0.0f`, `0.5f`

### set_gadget_push_center

`void set_gadget_push_center(int gadget, int enable)`

No. 658. Called once.

1. `gadget` (int)
2. `enable` (int): often `1`

### play_gadget_motion

`void play_gadget_motion(int gadget, int motion_file, int motion, float frame, float start_frame, float end_frame, int unused)`

No. 659. Called 153 times.

1. `gadget` (int): often `71L`, `72L`, `74L`, `70L`, `73L`
2. `motion_file` (int): often `0`, `0x0`
3. `motion` (int): often `0`, `0x0`
4. `frame` (float): often `0`, `10`, `20`, `25`, `21`
5. `start_frame` (float): often `30`, `10`, `21`, `20`, `31`
6. `end_frame` (float): often `30`, `40`, `60`, `120`, `59`
7. `unused` (int): often `1`, `0`

### get_gadget_motion_end

`float get_gadget_motion_end(int gadget)`

No. 660. Called 37 times.

1. `gadget` (int)

### set_gadget_alpha

`void set_gadget_alpha(int gadget, int alpha)`

No. 661. Called 3 times.

1. `gadget` (int): often `51L`, `52L`
2. `alpha` (int): often `0`

### get_rescue_count

`u8 get_rescue_count()`

No. 662. Called 6 times.

### set_gadget_enemy_pass

`void set_gadget_enemy_pass(int gadget, int unused)`

No. 664. Called once.

1. `gadget` (int)
2. `unused` (int): often `1`

### message_window

`void message_window(char *name, char *text)`

No. 800. Called 571 times.

1. `name` (char *)
2. `text` (char *)

### select_window

`void select_window(int window, enum_t type, int x, int y, char *text, char *choices)`

No. 801. Called 309 times.

1. `window` (int): often `0`, `1`
2. `type` (enum_t): often `0`, `0L`, `8L`
3. `x` (int): often `10`, `64`
4. `y` (int): often `32`, `72`, `64`
5. `text` (char *)
6. `choices` (char *)

### wait_message

`void wait_message()`

No. 802. Called 11,734 times.

### talk_window

`void talk_window(int window, enum_t type, enum_t flags, int x, int y, Message *message)`

No. 803. Called 10,635 times.

1. `window` (int): often `0`, `1`
2. `type` (enum_t): often `1L`, `3L`, `2L`
3. `flags` (enum_t): often `0L`, `16L`, `4L`, `2L`, `8L`
4. `x` (int): often `0`, `128`, `72`, `28`, `58`
5. `y` (int): often `0`, `96`, `24`, `80`, `64`
6. `message` (Message *)

### get_select_page

`int get_select_page(int unused)`

No. 804. Called 6 times.

1. `unused` (int): often `0`

### get_select

`int get_select(int unused)`

No. 805. Called 307 times.

1. `unused` (int): often `0`, `1`

### close_window

`int close_window(int window)`

No. 806. Called 12 times.

1. `window` (int): often `0`, `1`

### move_camera

`void move_camera(float x, float y, float z, float pitch, float yaw, float distance, u32 frames)`

No. 902. Called 1,999 times.

1. `x` (float): often `0.0f`, `23.720705f`, `-32.539795f`, `4.2329097f`, `2.001465f`
2. `y` (float): often `0.0f`, `1.0f`, `0.818359f`, `2.0f`, `1.0805659f`
3. `z` (float): often `0.0f`, `-13.607422f`, `0.8396f`, `32.74512f`, `2.0996091f`
4. `pitch` (float): often `45.0f`, `45.3499f`, `60.0f`, `45.4512f`, `50.0f`
5. `yaw` (float): often `45.0f`, `90.0f`, `45.0007f`, `315.0f`, `75.0f`
6. `distance` (float): often `17.710001f`, `18.0f`, `17.712402f`, `17.713625f`, `17.0f`
7. `frames` (u32): often `1.0f`, `1`, `0`, `0.0f`, `30`

### follow_camera

`void follow_camera()`

No. 903. Called 483 times.

### reset_camera

`void reset_camera()`

No. 904. Called 485 times.

### set_camera_target

`void set_camera_target(int chara)`

No. 905. Called 74 times.

1. `chara` (int): one of [Chara](#chara)

### move_camera_at

`void move_camera_at(int relative, float x, float y, float z, u32 frames)`

No. 906. Called 500 times.

1. `relative` (int): often `1`, `0`
2. `x` (float): often `0.0f`, `-0.9702f`, `9.003906f`, `11.204346f`, `-23.702602f`
3. `y` (float): often `1.0f`, `4.1719f`, `2.0f`, `9.0986f`, `3.0f`
4. `z` (float): often `0.0f`, `24.73881f`, `-15.395801f`, `-1.8281f`, `-4.2937007f`
5. `frames` (u32): often `1`, `30`, `15`, `0`, `30.0f`

### move_camera_distance

`void move_camera_distance(int relative, float distance, u32 frames)`

No. 907. Called 285 times.

1. `relative` (int): often `0`
2. `distance` (float): often `22.71094f`, `19.712402f`, `24.710001f`, `44.0f`
3. `frames` (u32): often `1`, `15`, `30`, `1.0f`, `0`

### move_camera_angle

`void move_camera_angle(int relative, float pitch, float yaw, u32 frames)`

No. 908. Called 315 times.

1. `relative` (int): often `0`
2. `pitch` (float): often `61.0f`, `77.0f`, `65.3391f`, `57.7632f`, `35.59f`
3. `yaw` (float): often `90.0f`, `75.0f`, `45.0f`
4. `frames` (u32): often `1`, `30`, `0.0f`, `45`, `90`

### move_camera_pitch

`void move_camera_pitch(int relative, float pitch, u32 frames)`

No. 909. Called 45 times.

1. `relative` (int): often `0`
2. `pitch` (float): often `54.0f`, `47.0f`, `75.0f`, `60.0f`, `55.0f`
3. `frames` (u32): often `1`, `15`, `1.0f`, `0`

### move_camera_yaw

`void move_camera_yaw(int relative, float yaw, u32 frames)`

No. 910. Called 22 times.

1. `relative` (int): often `0`
2. `yaw` (float): often `315.0f`, `135.0f`, `225.0f`, `82.0f`, `80.0f`
3. `frames` (u32): often `1`

### quake

`void quake(float width, int frames, u16 fade_frames)`

No. 911. Called 220 times.

1. `width` (float): often `0.5f`, `0.3f`, `1`, `0.2f`, `0.1f`
2. `frames` (int): often `30`, `15`, `30.0f`, `60.0f`, `60`
3. `fade_frames` (u16): often `15`, `5`, `10`, `0`, `30`

### stop_quake

`void stop_quake()`

No. 912. Called 60 times.

### wait_camera

`void wait_camera()`

No. 915. Called 1,843 times.

### get_camera_from_y

`float get_camera_from_y()`

No. 917. Called 578 times.

### get_camera_at_x

`float get_camera_at_x()`

No. 919. Called 430 times.

### get_camera_at_y

`float get_camera_at_y()`

No. 920. Called 1,008 times.

### get_camera_at_z

`float get_camera_at_z()`

No. 921. Called 430 times.

### get_camera_distance

`float get_camera_distance()`

No. 922. Called 498 times.

### get_camera_pitch

`float get_camera_pitch()`

No. 923. Called 496 times.

### get_camera_yaw

`float get_camera_yaw()`

No. 924. Called 1,143 times.

### set_camera_limit

`void set_camera_limit(enum_t camera_limit, float value)`

No. 925. Called 4,501 times.

1. `camera_limit` (enum_t): one of [CameraLimit](#cameralimit)
2. `value` (float): often `-4.0f`, `4.0f`, `-15.0f`, `6.0f`, `-8.0f`

### reset_camera_limit

`void reset_camera_limit(enum_t camera_limit)`

No. 926. Called 1,469 times.

1. `camera_limit` (enum_t): one of [CameraLimit](#cameralimit)

### enable_camera_limit

`void enable_camera_limit(u32 mask, int enable)`

No. 928. Called 6 times.

1. `mask` (u32)
2. `enable` (int): often `0`, `1`

### ignore_camera_limit

`void ignore_camera_limit(int ignore)`

No. 930. Called 557 times.

1. `ignore` (int): often `0`, `1`

### set_camera_smooth

`void set_camera_smooth(int enable)`

No. 932. Called 598 times.

1. `enable` (int): often `0`, `1`

### snd_start_map

`void snd_start_map()`

No. 1000. No script calls it.

### snd_finish_map

`void snd_finish_map()`

No. 1001. Called once.

### play_bgm

`void play_bgm(u32 bgm, int volume, int frames)`

No. 1003. Called 1,055 times.

1. `bgm` (u32): often `0x2000000c`, `0x20000010`, `0x20000008`, `0x20000032`, `0x20000031`
2. `volume` (int): often `48`, `127`
3. `frames` (int): often `0`, `60`, `10`, `30`, `15`

### stop_bgm

`void stop_bgm(int frames)`

No. 1004. Called 495 times.

1. `frames` (int): often `30`, `15`, `0`, `60`, `90`

### set_bgm_volume

`void set_bgm_volume(int volume, int frames)`

No. 1005. Called 411 times.

1. `volume` (int): often `0`, `127`, `48`
2. `frames` (int): often `60`, `30`, `10`, `15`, `300`

### play_se

`void play_se(u32 se, int volume, int pan)`

No. 1006. Called 2,546 times.

1. `se` (u32): often `0x10410006`, `0x10410004`, `0x10410009`, `0x10410017`, `0x10410000`
2. `volume` (int): often `96`, `127`, `64`, `100`, `80`
3. `pan` (int): often `0`, `-127`, `127`

### play_loop_se

`void play_loop_se(u32 slot, u32 se, int volume, int pan, int frames)`

No. 1007. Called 746 times.

1. `slot` (u32): often `4000L`, `2000L`, `2001L`, `2002L`, `1000L`
2. `se` (u32): often `0x30000019`, `0x10410014`, `0x30000014`, `0x30000017`, `0x30000018`
3. `volume` (int): often `96`, `64`, `127`, `80`, `100`
4. `pan` (int): often `0`, `127`, `-127`, `-60`, `15`
5. `frames` (int): often `0`, `30`, `15`, `11`, `10`

### stop_loop_se

`void stop_loop_se(u32 slot, int frames)`

No. 1008. Called 1,202 times.

1. `slot` (u32): often `3100L`, `4000L`, `2000L`, `2001L`, `3111L`
2. `frames` (int): often `15`, `3`, `30`, `15L`, `5`

### play_loop_se_at

`void play_loop_se_at(u32 slot, u32 se, int volume, float range, float x, float y, float z)`

No. 1009. Called 148 times.

1. `slot` (u32): often `1001L`, `1000L`, `1002L`, `1003L`, `1004L`
2. `se` (u32): often `0x10200000`, `0x100b0002`, `0x10360000`, `0x10070003`, `0x10320000`
3. `volume` (int): often `127`, `80`, `24`, `12`, `48`
4. `range` (float): often `15.0f`, `6.0f`, `5.0f`, `10.0f`, `50.0f`
5. `x` (float): often `8.2f`, `-89.75f`, `-0.3f`, `-0.017822001f`, `15.5f`
6. `y` (float): often `0.0f`, `-1.0f`, `-2.0f`, `1.0f`, `-3.0f`
7. `z` (float): often `46.6f`, `1.046631f`, `75.78999f`, `-10.8f`, `45.0f`

### set_loop_se_volume

`void set_loop_se_volume(u32 slot, int volume)`

No. 1013. Called 31 times.

1. `slot` (u32): often `2000L`, `2001L`, `2002L`, `2005L`, `2003L`
2. `volume` (int): often `127`, `64`, `96`

### set_loop_se_pan

`void set_loop_se_pan(u32 slot, int pan)`

No. 1014. Called once.

1. `slot` (u32): often `2000L`
2. `pan` (int): often `127`

### fade_loop_se_volume

`void fade_loop_se_volume(u32 slot, int volume, int frames)`

No. 1015. Called 33 times.

1. `slot` (u32): often `2000L`, `2001L`, `2002L`, `2005L`, `2007L`
2. `volume` (int): often `96`
3. `frames` (int): often `15`, `30`, `50`, `60`

### reset_sound_listener

`void reset_sound_listener()`

No. 1016. Called 278 times.

### set_sound_listener

`void set_sound_listener(int type)`

No. 1017. Called 274 times.

1. `type` (int): often `1L`

### set_footstep_se

`void set_footstep_se(u32 type, u32 se)`

No. 1018. Called 2 times.

1. `type` (u32): often `6L`, `13L`
2. `se` (u32): often `0x10160003`, `0x10160004`

### load_se_group

`void load_se_group(int group)`

No. 1021. Called 394 times.

1. `group` (int)

### free_se_group

`void free_se_group()`

No. 1022. Called 394 times.

### load_sub_se_group

`void load_sub_se_group(int group)`

No. 1023. Called 826 times.

1. `group` (int)

### free_sub_se_group

`void free_sub_se_group()`

No. 1024. Called 19 times.

### set_battle_bgm

`void set_battle_bgm(int slot, u32 bgm)`

No. 1025. Called 35 times.

1. `slot` (int): often `0L`
2. `bgm` (u32)

### set_default_battle_bgm

`void set_default_battle_bgm(int slot, u32 bgm)`

No. 1026. Called 1,191 times.

1. `slot` (int): often `0L`
2. `bgm` (u32): often `0x20000000`, `0x20000015`, `0x20000016`, `0x2000000b`

### duck_bgm

`void duck_bgm(int duck, int frames)`

No. 1027. Called 557 times.

1. `duck` (int): often `0`, `1`
2. `frames` (int): often `60`, `15`

### get_bgm

`int get_bgm()`

No. 1029. Called 278 times.

### set_event_enemy

`void set_event_enemy(u8 enemy, int label, float x, float y, float z, u8 dir, u8 unused, u8 move_type, u8 flee, u8 hit_size, u8 model, u16 sight_angle, u16 sight_range, u16 sight_height, float walk_time, float wait_time, float wait_random, float walk_speed, float chase_speed, float chase_time, u16 notice_frames, short group, u8 battle_map, u8 chase_speed_random)`

No. 1100. No script calls it.

1. `enemy` (u8)
2. `label` (int)
3. `x` (float)
4. `y` (float)
5. `z` (float)
6. `dir` (u8)
7. `unused` (u8)
8. `move_type` (u8)
9. `flee` (u8)
10. `hit_size` (u8)
11. `model` (u8)
12. `sight_angle` (u16)
13. `sight_range` (u16)
14. `sight_height` (u16)
15. `walk_time` (float)
16. `wait_time` (float)
17. `wait_random` (float)
18. `walk_speed` (float)
19. `chase_speed` (float)
20. `chase_time` (float)
21. `notice_frames` (u16)
22. `group` (short)
23. `battle_map` (u8)
24. `chase_speed_random` (u8)

### set_enemy

`void set_enemy(u8 enemy, int label, float x, float y, float z, u8 dir, u8 move_range, u8 move_type, u8 flee, u8 hit_size, u8 model, u16 sight_angle, u16 sight_range, u16 sight_height, float walk_time, float wait_time, float wait_random, float walk_speed, float chase_speed, float chase_time, u16 notice_frames, u8 group, u8 battle_map, u8 respawn_count, u8 rate, u8 se, u8 chase_speed_random, u32 min_scenario, u32 max_scenario)`

No. 1101. No script calls it.

1. `enemy` (u8)
2. `label` (int)
3. `x` (float)
4. `y` (float)
5. `z` (float)
6. `dir` (u8)
7. `move_range` (u8)
8. `move_type` (u8)
9. `flee` (u8)
10. `hit_size` (u8)
11. `model` (u8)
12. `sight_angle` (u16)
13. `sight_range` (u16)
14. `sight_height` (u16)
15. `walk_time` (float)
16. `wait_time` (float)
17. `wait_random` (float)
18. `walk_speed` (float)
19. `chase_speed` (float)
20. `chase_time` (float)
21. `notice_frames` (u16)
22. `group` (u8)
23. `battle_map` (u8)
24. `respawn_count` (u8)
25. `rate` (u8)
26. `se` (u8)
27. `chase_speed_random` (u8)
28. `min_scenario` (u32)
29. `max_scenario` (u32)

### set_enemy_path

`void set_enemy_path(u8 enemy, u8 type, u8 count, float x1, float z1, float x2, float z2, float x3, float z3, float x4, float z4, float x5, float z5, float x6, float z6, float x7, float z7, float x8, float z8, float x9, float z9, float x10, float z10, float x11, float z11, float x12, float z12)`

No. 1102. Called 2 times.

1. `enemy` (u8): often `192L`
2. `type` (u8): often `2L`
3. `count` (u8): often `2`
4. `x1` (float): often `19.026611f`
5. `z1` (float): often `24.21899f`
6. `x2` (float): often `13.553221f`
7. `z2` (float): often `15`
8. `x3` (float): often `0`
9. `z3` (float): often `0`
10. `x4` (float): often `0`
11. `z4` (float): often `0`
12. `x5` (float): often `0`
13. `z5` (float)
14. `x6` (float)
15. `z6` (float)
16. `x7` (float)
17. `z7` (float)
18. `x8` (float)
19. `z8` (float)
20. `x9` (float)
21. `z9` (float)
22. `x10` (float)
23. `z10` (float)
24. `x11` (float)
25. `z11` (float)
26. `x12` (float)
27. `z12` (float)

### delete_enemy

`void delete_enemy(int enemy)`

No. 1105. Called 2,116 times.

1. `enemy` (int): often `152L`, `151L`, `153L`, `150L`, `154L`

### stun_enemy

`void stun_enemy(int label, float seconds)`

No. 1106. Called 87 times.

1. `label` (int): often `2000L`, `2001L`, `2002L`, `2003L`, `2004L`
2. `seconds` (float): often `5.0f`

### pause_enemy

`void pause_enemy(int enemy)`

No. 1107. Called 2 times.

1. `enemy` (int)

### resume_enemy

`int resume_enemy(int enemy)`

No. 1108. Called 10 times.

1. `enemy` (int)

### pause_enemy_all

`void pause_enemy_all()`

No. 1109. Called 14 times.

### enemy_encount

`void enemy_encount(u16 group, u32 unused, u16 battle_map, u16 unused2, u16 flags)`

No. 1111. Called 35 times.

1. `group` (u16)
2. `unused` (u32): often `0`
3. `battle_map` (u16)
4. `unused2` (u16)
5. `flags` (u16)

### get_encount_result

`int get_encount_result()`

No. 1112. Called 18 times.

### get_enemy_pos

`void get_enemy_pos(int enemy, Vec3 *out)`

No. 1113. Called 20 times.

1. `enemy` (int)
2. `out` (Vec3 *)

### set_encount_area

`void set_encount_area(int encount_area)`

No. 1114. Called 442 times.

1. `encount_area` (int): often `86L`, `274L`, `275L`, `276L`, `277L`

### hide_enemy

`void hide_enemy(int enemy, int hide)`

No. 1117. Called 92 times.

1. `enemy` (int)
2. `hide` (int): often `0`, `1`

### hide_enemy_all

`void hide_enemy_all(int hide)`

No. 1118. Called 601 times.

1. `hide` (int): often `1`, `0`

### enable_enemy_hit

`void enable_enemy_hit(int enemy, int enable)`

No. 1119. Called 6 times.

1. `enemy` (int)
2. `enable` (int): often `0`, `1`

### enable_enemy_hit_all

`void enable_enemy_hit_all(int enable)`

No. 1120. Called 2 times.

1. `enable` (int): often `0`, `1`

### stun_enemies_at_start

`void stun_enemies_at_start(int enable)`

No. 1125. Called 16 times.

1. `enable` (int): often `0`, `1`

### enable_enemy_cull

`void enable_enemy_cull(int enemy, int enable)`

No. 1126. Called once.

1. `enemy` (int)
2. `enable` (int): often `0`

### set_enemy_soma_immune

`void set_enemy_soma_immune(int enemy, int immune)`

No. 1127. Called 8 times.

1. `enemy` (int)
2. `immune` (int): often `0`, `1`

### set_soma_action

`void set_soma_action(enum_t soma_action)`

No. 1200. Called 6 times.

1. `soma_action` (enum_t): often `0L`, `2L`, `1L`

### get_soma_action

`enum_t get_soma_action()`

No. 1201. Called 2 times.

### disable_soma_action

`void disable_soma_action(int disable)`

No. 1202. Called 92 times.

1. `disable` (int): often `0`, `1`

### is_disable_soma_action

`int is_disable_soma_action()`

No. 1203. Called once.

### cancel_soma_action

`int cancel_soma_action()`

No. 1204. Called 10 times.

### set_soma_action_target

`void set_soma_action_target(int soma_action, float x, float y, float z)`

No. 1208. Called 4 times.

1. `soma_action` (int): often `2L`, `0L`, `1L`
2. `x` (float)
3. `y` (float)
4. `z` (float)

### set_soma_action_range

`void set_soma_action_range(int soma_action, float range)`

No. 1210. Called 396 times.

1. `soma_action` (int): often `2L`, `1L`
2. `range` (float): often `4.5f`

### reset_soma_action

`void reset_soma_action()`

No. 1214. Called 7 times.

### start_soma_action_at

`void start_soma_action_at(int soma_action, float x, float y, float z, float target_x, float target_y, float target_z, float speed)`

No. 1215. Called 8 times.

1. `soma_action` (int): often `1L`, `2L`, `0L`
2. `x` (float): often `0.0f`, `0.896484f`
3. `y` (float): often `0.0f`, `1.02002f`
4. `z` (float): often `0.0f`, `2.3457031f`
5. `target_x` (float): often `-2.5561519f`
6. `target_y` (float): often `0.82002f`
7. `target_z` (float): often `6.828125f`
8. `speed` (float): often `0.6f`, `1.0f`, `1.2f`

### start_soma_action

`void start_soma_action(int soma_action)`

No. 1216. Called 6 times.

1. `soma_action` (int): often `2L`, `1L`

### get_soma_action_pos

`int get_soma_action_pos(Vec3 *out1, Vec3 *out2)`

No. 1217. Called 5 times.

1. `out1` (Vec3 *)
2. `out2` (Vec3 *)

### set_soma_action_scale

`void set_soma_action_scale(float scale)`

No. 1218. Called once.

1. `scale` (float): often `0.1f`

### learn_soma_action

`void learn_soma_action(enum_t soma_action)`

No. 1219. Called 7 times.

1. `soma_action` (enum_t): often `0L`, `2L`, `1L`

### is_learn_soma_action

`int is_learn_soma_action(enum_t soma_action)`

No. 1220. Called 6 times.

1. `soma_action` (enum_t): often `2L`, `0L`

### lock_soma_action_start

`int lock_soma_action_start(int enable)`

No. 1221. Called 3 times.

1. `enable` (int): often `1`

### open_camp_menu

`void open_camp_menu(int menu)`

No. 1300. Called 38 times.

1. `menu` (int): often `520L`, `1033L`, `2056L`, `4104L`

### copy_navi_map_tile

`void copy_navi_map_tile(short x, short y, short src_x, short src_y, short width, short height)`

No. 1301. Called 21,570 times.

1. `x` (short): often `28`, `24`, `35`, `34`, `25`
2. `y` (short): often `32`, `33`, `30`, `37`, `39`
3. `src_x` (short): often `0`, `4`, `3`, `5`, `16`
4. `src_y` (short): often `61`, `56`, `62`, `60`, `55`
5. `width` (short): often `2`, `3`, `4`, `8`, `10`
6. `height` (short): often `3`, `8`, `2`, `4`, `9`

### set_navi_map

`void set_navi_map(char *map_name, float scale)`

No. 1302. Called 331 times.

1. `map_name` (char *)
2. `scale` (float): often `1.6f`, `1.7f`, `1.05f`, `1.5f`, `1.1f`

### set_navi_map_pos

`void set_navi_map_pos(short x, short y)`

No. 1303. Called 60 times.

1. `x` (short): often `60`, `138`, `148`, `172`, `197`
2. `y` (short): often `54`, `132`, `92`, `73`, `123`

### open_party_menu

`void open_party_menu(u32 disable_mask, u32 flags)`

No. 1305. Called 2 times.

1. `disable_mask` (u32)
2. `flags` (u32)

### set_navi_map_type

`void set_navi_map_type(char type)`

No. 1306. Called 353 times.

1. `type` (char): often `0`

### disable_menu

`void disable_menu(int disable)`

No. 1308. Called 37 times.

1. `disable` (int): often `1`, `0`

### rand

`int rand(int max)`

No. 1400. Called 182 times.

1. `max` (int): often `120`, `1`, `4`, `30`, `2`

### rand_f

`float rand_f(float max)`

No. 1401. Called 100 times.

1. `max` (float): often `8.0f`, `360.0f`, `24.0f`, `10.0f`, `2.0f`

### sinf

`float sinf(float angle)`

No. 1402. Called 851 times.

1. `angle` (float)

### cosf

`float cosf(float angle)`

No. 1403. Called 838 times.

1. `angle` (float)

### atan2f

`float atan2f(float y, float x)`

No. 1404. Called 125 times.

1. `y` (float)
2. `x` (float)

### sqrtf

`float sqrtf(float value)`

No. 1405. Called 37 times.

1. `value` (float)

### abs

`int abs(int value)`

No. 1406. Called 79 times.

1. `value` (int)

### fabs

`float fabs(float value)`

No. 1407. Called 28 times.

1. `value` (float)

### vec_add

`void vec_add(Vec3 *a, Vec3 *b, Vec3 *out)`

No. 1408. Called 703 times.

1. `a` (Vec3 *)
2. `b` (Vec3 *)
3. `out` (Vec3 *)

### vec_sub

`void vec_sub(Vec3 *a, Vec3 *b, Vec3 *out)`

No. 1409. Called 731 times.

1. `a` (Vec3 *)
2. `b` (Vec3 *)
3. `out` (Vec3 *)

### vec_scale

`void vec_scale(Vec3 *vec, float scale, Vec3 *out)`

No. 1410. Called 1,106 times.

1. `vec` (Vec3 *)
2. `scale` (float): often `1.5f`, `0.5f`, `-1.0f`, `16.0f`, `1.8f`
3. `out` (Vec3 *)

### vec_length

`float vec_length(Vec3 *vec)`

No. 1411. Called 958 times.

1. `vec` (Vec3 *)

### vec_normalize

`void vec_normalize(Vec3 *vec, Vec3 *out)`

No. 1412. Called 703 times.

1. `vec` (Vec3 *)
2. `out` (Vec3 *)

### chat

`void chat(int chat)`

No. 1500. Called 7 times.

1. `chat` (int): often `21`, `67`, `166`, `66`, `72`

### disable_chat

`void disable_chat(int disable)`

No. 1502. Called 26 times.

1. `disable` (int): often `1`, `0`

### set_picture

`void set_picture(int picture, char *file, float x, float y, int fade_frames)`

No. 1600. Called 103 times.

1. `picture` (int): often `0`, `1`, `2`
2. `file` (char *)
3. `x` (float): often `32`, `128`
4. `y` (float): often `32`, `96`
5. `fade_frames` (int): often `0`, `30`, `15`

### delete_picture

`int delete_picture(int picture, int fade_frames)`

No. 1601. Called 21 times.

1. `picture` (int): often `0`, `1`, `2`
2. `fade_frames` (int): often `0`, `15`, `1`

### set_picture_pos

`int set_picture_pos(int picture, float x, float y)`

No. 1602. Called 6 times.

1. `picture` (int): often `0`, `1`
2. `x` (float)
3. `y` (float)

### set_picture_depth

`int set_picture_depth(int picture, u8 depth)`

No. 1604. Called 9 times.

1. `picture` (int): often `0`
2. `depth` (u8): often `30`

### set_place_name

`void set_place_name(int place, u32 frames)`

No. 1606. Called 53 times.

1. `place` (int): often `3`, `13`, `14`, `15`, `16`
2. `frames` (u32): often `60`

### wait_place_name

`void wait_place_name()`

No. 1607. Called 47 times.

### set_navi_icon

`void set_navi_icon(int icon, short icon_type, float x, float y, float z)`

No. 1608. Called 162 times.

1. `icon` (int): often `60L`, `61L`, `62L`, `63L`, `64L`
2. `icon_type` (short): often `1L`, `2L`, `3L`, `7L`, `6L`
3. `x` (float): often `12.4956045f`, `-39.520264f`, `-4.523438f`, `4.646484f`, `-47.950195f`
4. `y` (float): often `0.0f`, `0.60986304f`, `8.100098f`, `15.481201f`, `19.991943f`
5. `z` (float): often `88.82153f`, `-18.311035f`, `-15.101074f`, `-20.28711f`, `28.271484f`

### load_sub_screen

`void load_sub_screen(char *name)`

No. 1610. Called 286 times.

1. `name` (char *)

### wait_sub_screen

`void wait_sub_screen()`

No. 1611. Called 2 times.

### close_sub_screen

`void close_sub_screen()`

No. 1612. Called 287 times.

### show_navi_icon

`void show_navi_icon(int icon, short icon_type, int show)`

No. 1613. Called 10,873 times.

1. `icon` (int): often `4630200`, `4711000`, `4630600`, `4640300`, `4640200`
2. `icon_type` (short): often `9L`, `10L`, `13L`, `5L`
3. `show` (int): often `0`, `1`

### set_picture_pattern

`void set_picture_pattern(int picture, int pattern)`

No. 1615. Called 68 times.

1. `picture` (int): often `0`
2. `pattern` (int)

### ride_vehicle

`void ride_vehicle()`

No. 1700. Called once.

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `int add_balloon(int chara, int type, int frames)`
- `int add_balloon_wait(int chara, int type, int frames)`
- `int add_balloon_y(int chara, int type, int frames, float y)`
- `void break_trap(int area, int action, EnemyTrap *traps)`
- `void catch_player(int area, EnemyTrap *traps, int group, int unused)`
- `void change_map_pos(MapPos *map_pos)`
- `int change_navi_map(char *map_name, float scale, int unused)`
- `int change_navi_map_dect00(float yaw)`
- `int change_navi_map_isld07(int map)`
- `int change_navi_map_isld08(int map)`
- `int change_navi_map_kagd04(int map)`
- `int change_navi_map_kagd08(int map)`
- `int change_navi_map_kagd08_flag(int flag, int index)`
- `int change_navi_map_redd02(int map)`
- `int change_navi_map_snod06(int map)`
- `int change_navi_map_temd00(int map)`
- `int change_navi_map_temd06(int map)`
- `int change_navi_map_temd07(int map)`
- `int change_navi_map_temd10(int map)`
- `int change_navi_map_towd01(int map)`
- `void change_navi_map_towd03(int map)`
- `void change_navi_map_towd05(int map)`
- `void change_title(int title, int message_type)`
- `void check_panels(PanelPuzzle *puzzle, Panel *panels, int rows, int columns, int object, int area, float x, float z)`
- `int delete_map_savepoint()`
- `void drop_rock(RockFall *rock_fall, FallingRock *rocks)`
- `void end_chase_effect(TimerSwitch *switches, ChaseEnemy *enemies, int switch_count, int enemy_count)`
- `void end_switch_timer(int label, TimerSwitch *switches, ChaseEnemy *enemies, int enemy_count)`
- `void enter_maze_index(int maze)`
- `void fade_color_wait(int frames, int color, int alpha)`
- `void fade_in(u32 frames)`
- `void fade_in_short()`
- `void fade_in_sub_screen_map(u32 frames)`
- `void fade_main_screen_wait(int out, u32 frames, int brightness)`
- `void fade_sub_screen_map(u32 frames, int brightness)`
- `int find_party_chara(int chara)`
- `void finish_event(int fade, int finish, int keep_bgm)`
- `void finish_event_all(int fade, int finish, int keep_bgm)`
- `void finish_map_sound()`
- `void finish_talk(int chara, int look, int dir)`
- `float get_angle(Vec3 *from, Vec3 *to)`
- `void get_circle_pos(Vec3 *out, Vec3 *center, float radius, float angle)`
- `int get_dir_of_angle(float angle)`
- `int get_length(char *text)`
- `int get_maze_map_name(int maze, char *out)`
- `int get_title_chara(int title)`
- `int get_trap_pos(int index, int dir, Vec3 *out, EnemyTrap *traps)`
- `int hit_shot(int index, Shooter *shooters)`
- `void init_event_sound()`
- `void init_map()`
- `void init_map_objects()`
- `int init_navi_map()`
- `int init_navi_map2()`
- `int init_navi_map_dect00()`
- `int init_navi_map_isld08()`
- `int init_navi_tile()`
- `int init_navi_tile_isld17()`
- `int init_navi_tile_kagd01()`
- `int init_navi_tile_scenario()`
- `void init_panel_puzzle(PanelPuzzle *puzzle, Panel *panels, int *states, int rows, int columns, float x, float z)`
- `int is_flag_different(int flag1, int flag2)`
- `int is_in_rect(Vec3 *pos, float x1, float z1, float x2, float z2)`
- `int is_party_all(int chara_mask)`
- `int is_shooter_next(int index, Shooter *shooters, int near, int unused)`
- `int knock_back(int area, DesertTreasure *treasures, Vec3 *pos, Vec3 *player_pos)`
- `int knock_back_side(int area, DesertTreasure *treasures, Vec3 *pos, Vec3 *player_pos)`
- `void load_map_sound()`
- `void message_window_chara(int chara, char *name, char *text)`
- `void message_window_wait(char *name, char *text)`
- `void move_camera_vec(Vec3 *pos, float pitch, float yaw, float distance, int frames)`
- `void move_pos_vec(int chara, Vec3 *pos, float speed)`
- `void move_pos_wait(int chara, float x, float y, float z, float speed, char dir, int keep_height)`
- `void next_balloon(int *balloon)`
- `void open_locked_door(int chara, LockedDoor *doors)`
- `void party_in_message(int chara, int index, int message_type)`
- `void play_loop_se_all(u32 slot, u32 se, int volume, int pan, int frames)`
- `void play_map_object_demo(int block_x, int block_y, int object, int motion, int dir, u32 se, int volume, int pan)`
- `void play_map_object_wait(int block_x, int block_y, int object, int motion, int dir, u32 se, int volume, int pan)`
- `void play_se_all(u32 se, int volume, int pan)`
- `void play_se_any(u32 se, int volume, int pan)`
- `void player_spir_link_effect(int target_chara)`
- `int print_flags(int flag)`
- `int pull_gadget(int gadget, float step, float speed, float margin, int diagonal, int grid, int first_area, int last_area)`
- `int push_box_on_switch(int gadget, PushBox *boxes, int unused, int unused2, int unused3)`
- `int push_gadget(int gadget, float distance, float speed, int roll, float turns, int diagonal, char yaw, int grid, int first_area, int last_area)`
- `int push_rock_pillar(RockFall *rock_fall, FallingRock *rocks, RockPillar *pillars, float width, int duration, int rock_count, int gadget, int unused, float y, int unused2)`
- `char *put_number(int *value, char *out)`
- `char *put_text(char *out, char *text)`
- `int reset_gadget_slot(int index, GadgetSlot *slots, float x, float y, float z)`
- `void reset_panel_puzzle(PanelPuzzle *puzzle, Panel *panels, int *states, int unused, int area, int last_area, int rows, int columns)`
- `int reset_panels(Panel *panels, int rows, int columns)`
- `void reset_quake(Quake *quake, float width, int duration)`
- `void reset_rock_fall(RockFall *rock_fall, float width, int duration, int rock_count)`
- `void reset_shooter(int index, Shooter *shooters)`
- `int reset_shot(int index, Shooter *shooters)`
- `void reset_timed_quake(Quake *quake)`
- `void respawn_chase_enemy(int index, ChaseEnemy *enemies, Vec3 *pos)`
- `void restore_camera_limit()`
- `int restore_party_top()`
- `void resume_chase_enemies(ChaseEnemy *enemies, int count)`
- `int ride_lift(int global, float offset_y, int object, char *node, int motion, int motion2)`
- `void ride_lift_ex(int global, float offset_y, int object, char *node, int max_frames, int motion, int motion2, int limit_camera)`
- `void save_party_top()`
- `void save_return_map(int unused, int maze)`
- `int select_spir_link(int maze)`
- `void set_action_wall(int area, int wall_area, int action, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`
- `void set_area_points(PlacePoint *points, int count)`
- `void set_chase_enemies(ChaseEnemy *enemies, int count)`
- `void set_gadget_items(GadgetItem *items, int count)`
- `void set_icon_treasures(IconTreasure *treasures, int count)`
- `void set_ladders(Ladder *ladders, int global1, int global2, int count)`
- `void set_lift_area(Lift *lift)`
- `void set_locked_door(LockedDoor *doors)`
- `void set_motion_end(int chara, char *motion_name)`
- `void set_motion_name(int chara, char *motion_name)`
- `int set_navi_icon_redd02(int map)`
- `int set_navi_icon_redd06()`
- `int set_navi_icon_temd10(int map)`
- `void set_navi_icon_xz(int icon, short icon_type, float x, float z)`
- `void set_panels(Panel *panels, int *states, int rows, int columns, int animate)`
- `void set_party_person(int chara, int dir, Vec3 *pos)`
- `void set_patrol_enemy(int index, Vec3 *pos, PatrolEnemy *enemies, Vec3 *points, int battle_map)`
- `void set_person_vec(int chara, int type, int model, int variant, int dir, Vec3 *pos, int label)`
- `int set_player_motion_e012()`
- `int set_player_motion_e013()`
- `int set_player_motion_e018()`
- `void set_pos_dir(int chara, float x, float y, float z, int dir)`
- `void set_pos_vec(int chara, Vec3 *pos)`
- `void set_scenario_battle_bgm()`
- `void set_timer_switches(TimerSwitch *switches)`
- `void set_traps(EnemyTrap *traps, int count)`
- `void set_vec3(Vec3 *out, float x, float y, float z)`
- `int shoot(int index, Shooter *shooters, Vec3 *target)`
- `void show_compass(int pattern)`
- `int show_desert_treasure(int gadget, DesertTreasure *treasures, Vec3 *pos)`
- `void show_gadget_item(int gadget, Vec3 *pos, GadgetItem *items)`
- `void show_lift_object(Lift *lift)`
- `void show_turn_object(TurnObject *turn_object)`
- `void soma_link_up(int chara_mask)`
- `void spir_link(int target_chara, int maze)`
- `void spir_link_effect(int chara, int target_chara)`
- `void start_event(int fade, int keep_bgm)`
- `void start_map_sound()`
- `int start_shooter_motion(int index, Shooter *shooters, int force, Vec3 *target)`
- `void start_spir_link(int target_chara, int maze)`
- `void start_switch_timer(int index, TimerSwitch *switches)`
- `void start_talk(int chara, int look)`
- `void stop_rock_fall(RockFall *rock_fall, FallingRock *rocks, float width, int duration, int rock_count)`
- `void take_gadget_item(int chara, GadgetItem *items)`
- `void take_gadget_treasure(int chara, GadgetTreasure *treasures, int treasure, int action)`
- `void take_icon_treasure(int chara, IconTreasure *treasures)`
- `void talk(int chara, int look, char *name, char *text)`
- `void talk_scenario(TalkData *talk_data)`
- `void talk_window_wait(char *name, char *text)`
- `void touch_gadget_treasure(int chara, GadgetTreasure *treasures)`
- `void turn_dir(int chara, int dir_type, int dir, u32 frames)`
- `int turn_shooter(int index, Shooter *shooters, Vec3 *target)`
- `void turn_to_chara(int chara, int target_chara, int frames)`
- `void turn_to_chara_short(int chara, int target_chara)`
- `int update_navi_tile_isld08(int map)`
- `void update_navi_tile_isld17(int unused)`
- `int update_navi_tile_kagd01(int global, int index)`
- `int update_navi_tile_litd03(int scenario)`
- `int update_navi_tile_moud02(int unused)`
- `int update_navi_tile_moud03(int scenario)`
- `int update_navi_tile_redd02(int map)`
- `int update_navi_tile_temd10(int map)`
- `int update_navi_tile_temd13(int unused)`
- `int update_navi_tile_vold02(int unused)`
- `int update_navi_tile_vold04(int unused)`
- `int update_navi_tile_vold05(int unused)`
- `int update_quake(Quake *quake, float width, int duration)`
- `int update_rock_fall(RockFall *rock_fall, FallingRock *rocks, float width, int duration, int rock_count, int drop)`
- `void update_rocks(RockFall *rock_fall, FallingRock *rocks, int rock_count)`
- `int update_shooter_state(int index, Shooter *shooters, int near, int unused)`
- `int update_shooter_timer(int index, Shooter *shooters, int near)`
- `void update_switch_timer(TimerSwitch *switches, ChaseEnemy *enemies, int switch_count, int enemy_count)`
- `int walk_ride_lift(int global, float offset_y, int object, char *node, int max_frames, int motion, int motion2, int limit_camera, float x, float z, int dir, u32 se, int volume, int pan, int fade_frames)`

## Constants

### CameraLimit

`CAMERA_LIMIT_FROM_MIN_X` = 1, `CAMERA_LIMIT_FROM_MAX_X` = 2, `CAMERA_LIMIT_FROM_MIN_Y` = 4, `CAMERA_LIMIT_FROM_MAX_Y` = 8, `CAMERA_LIMIT_FROM_MIN_Z` = 16, `CAMERA_LIMIT_FROM_MAX_Z` = 32, `CAMERA_LIMIT_AT_MIN_X` = 64, `CAMERA_LIMIT_AT_MAX_X` = 128, `CAMERA_LIMIT_AT_MIN_Y` = 256, `CAMERA_LIMIT_AT_MAX_Y` = 512, `CAMERA_LIMIT_AT_MIN_Z` = 1024, `CAMERA_LIMIT_AT_MAX_Z` = 2048

### Chara

`CHARA_SHING` = 0, `CHARA_KOHAKU` = 1, `CHARA_HISUI` = 2, `CHARA_INNES` = 3, `CHARA_BERYL` = 4, `CHARA_KUNZITE` = 5

### DirType

`DIR_TYPE_WORLD` = 0, `DIR_TYPE_SCREEN` = 1

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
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
```
