# Functions of the scripts: Narikiri Dungeon X, maps and events

Made by `tools/function_docs.py`; change `hosts/ndx_map.h` instead of this file.

237 functions of the game, 235 with a name, and 174 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### is_debug

`int is_debug()`

No. 1. Called 6,439 times.

### close_window

`void close_window(int window)`

No. 100. Called 52 times.

1. `window` (int): often `0`, `0x80000002`, `1`, `2`, `3`

### open_map_name

`void open_map_name(char *text)`

No. 101. Called 201 times.

1. `text` (char *)

### open_window

`void open_window(int window, int flags, int x, int y, int w, int h, char *title, char *text)`

No. 102. Called 55,406 times.

1. `window` (int): often `1`, `0`, `6`, `1L`, `0L`
2. `flags` (int): often `2L`, `8L`, `1L`
3. `x` (int): often `0`, `320`
4. `y` (int): often `0`, `96`, `120`, `272`, `48`
5. `w` (int): often `0`, `20`
6. `h` (int): often `0`, `412L`
7. `title` (char *)
8. `text` (char *)

### select_window

`void select_window(int window, int first, int last, int timeout)`

No. 104. Called 1,769 times.

1. `window` (int): often `0`, `1`, `1L`, `0L`
2. `first` (int): often `0`, `1`, `0L`
3. `last` (int): often `1`, `2`, `3`, `4`, `0`
4. `timeout` (int): often `0`, `-1`

### wait_window

`void wait_window(int window)`

No. 105. Called 64,256 times.

1. `window` (int): often `1`, `0`, `1L`, `0L`, `2`

### wait_window_page

`void wait_window_page(int window)`

No. 106. Called 981 times.

1. `window` (int): often `0`, `0x80000002`

### open_message

`void open_message(int window, int flags, int x, int y, Message *message)`

No. 107. Called 771 times.

1. `window` (int)
2. `flags` (int)
3. `x` (int)
4. `y` (int)
5. `message` (Message *)

### select_window_at

`void select_window_at(int window, int first, int last, int timeout, int cursor)`

No. 108. Called 809 times.

1. `window` (int): often `6`, `1L`, `0`
2. `first` (int): often `0`
3. `last` (int): often `1`, `4`, `8`
4. `timeout` (int): often `0`, `-1`
5. `cursor` (int): often `1`, `0`

### set_person

`void set_person(int person, float x, float y, float z, float dir, char *model, int move_type, float speed)`

No. 200. Called 2,926 times.

1. `person` (int): one of [Person](#person)
2. `x` (float): often `0.0f`, `0`, `368.9f`, `608.6f`, `480.5f`
3. `y` (float): often `0.0f`, `287.5f`, `286.6f`, `137.0f`, `6456.0f`
4. `z` (float): often `5.0f`, `5`, `2.0f`, `6.0f`, `0`
5. `dir` (float): often `135.0f`, `315.0f`, `45.0f`, `225.0f`, `270.0f`
6. `model` (char *)
7. `move_type` (int): often `0`, `22222L`
8. `speed` (float): often `0`, `2.77f`, `0.0f`, `4.0f`

### delete_person

`void delete_person(int person)`

No. 201. Called 957 times.

1. `person` (int): one of [Person](#person)

### get_dir

`float get_dir(int person)`

No. 202. Called 7,043 times.

1. `person` (int): one of [Person](#person)

### set_dir

`void set_dir(int person, float dir)`

No. 203. Called 10,121 times.

1. `person` (int): one of [Person](#person)
2. `dir` (float): often `0.0f`, `135.0f`, `45.0f`, `315.0f`, `180.0f`

### get_dir8

`int get_dir8(int person)`

No. 204. Called 42 times.

1. `person` (int): one of [Person](#person)

### set_dir8

`void set_dir8(int person, int dir8)`

No. 205. Called 813 times.

1. `person` (int): one of [Person](#person)
2. `dir8` (int)

### set_pos

`void set_pos(int person, float x, float y, float z)`

No. 206. Called 8,908 times.

1. `person` (int): one of [Person](#person)
2. `x` (float): often `-1.4f`, `1817.0f`, `1388.4f`, `56.5f`, `0.0f`
3. `y` (float): often `0.0f`, `5850.0f`, `-227.0f`, `900.0f`, `3055.5f`
4. `z` (float): often `5.0f`, `7.0f`, `92.0f`, `6.0f`, `4.8f`

### is_move

`int is_move(int person)`

No. 207. Called 3,087 times.

1. `person` (int): one of [Person](#person)

### turn_dir

`void turn_dir(int person, float dir)`

No. 208. Called 775 times.

1. `person` (int): one of [Person](#person)
2. `dir` (float): often `180.0f`

### move_dir

`void move_dir(int person, float dir, float distance, float speed, int unused)`

No. 210. Called 97 times.

1. `person` (int): one of [Person](#person)
2. `dir` (float): often `0.0f`, `180.0f`, `90.0f`, `80.0f`, `172.0f`
3. `distance` (float): often `50.0f`, `200.0f`, `150.0f`, `1000.0f`, `100.0f`
4. `speed` (float): often `2.77f`, `9.25f`, `1.8499999f`, `11.2f`, `1.38f`
5. `unused` (int): often `0`, `1`

### move_pos

`void move_pos(int person, float x, float y, float z, float speed)`

No. 211. Called 3,299 times.

1. `person` (int): one of [Person](#person)
2. `x` (float): often `-1055.0f`, `1281.0f`, `-174.0f`, `45.7f`, `530.0f`
3. `y` (float): often `2700.0f`, `-626.0f`, `2400`, `1421.0f`, `2250.0f`
4. `z` (float): often `5.0f`, `6.0f`, `25.0f`, `165.0f`, `5`
5. `speed` (float): often `9.25f`, `2.77f`, `11.2f`, `1.8499999f`, `7.4f`

### move_path

`void move_path(int person, Vec3 *points, int num, float speed, int reverse)`

No. 212. Called 5 times.

1. `person` (int): one of [Person](#person)
2. `points` (Vec3 *)
3. `num` (int): often `4`, `3L`
4. `speed` (float): often `1.8499999f`, `7.4f`, `2.77f`
5. `reverse` (int): often `0`

### get_pos_x

`float get_pos_x(int person)`

No. 213. Called 13,517 times.

1. `person` (int): one of [Person](#person)

### get_pos_y

`float get_pos_y(int person)`

No. 214. Called 13,526 times.

1. `person` (int): one of [Person](#person)

### get_pos_z

`float get_pos_z(int person)`

No. 215. Called 9,358 times.

1. `person` (int): one of [Person](#person)

### set_offset

`void set_offset(int person, float x, float y, float z)`

No. 216. Called 13 times.

1. `person` (int): one of [Person](#person)
2. `x` (float): often `0.0f`
3. `y` (float): often `0.0f`
4. `z` (float): often `0.0f`, `30.0f`, `45.0f`, `6.0f`, `12.0f`

### set_move_random

`void set_move_random(int person, float range)`

No. 217. Called 255 times.

1. `person` (int): one of [Person](#person)
2. `range` (float)

### set_talk_height

`void set_talk_height(int person, float height)`

No. 218. Called 42 times.

1. `person` (int): one of [Person](#person)
2. `height` (float)

### set_talk_range

`void set_talk_range(int person, float range)`

No. 219. Called 54 times.

1. `person` (int): one of [Person](#person)
2. `range` (float): often `1.5f`, `20`, `8.0f`, `4.5f`, `9`

### set_scale

`void set_scale(int person, float scale)`

No. 220. Called 4,095 times.

1. `person` (int): one of [Person](#person)
2. `scale` (float): often `1.03f`, `0.97f`, `1.0f`, `1.5f`, `1.4f`

### set_person_param

`void set_person_param(int person, enum_t person_param, int value)`

No. 222. Called 29,461 times.

1. `person` (int): one of [Person](#person)
2. `person_param` (enum_t): one of [PersonParam](#personparam)
3. `value` (int): often `1`, `0`, `2`, `255`

### get_person_param

`int get_person_param(int person, enum_t person_param)`

No. 223. Called 11,565 times.

1. `person` (int): one of [Person](#person)
2. `person_param` (enum_t): one of [PersonParam](#personparam)

### set_person_encount

`void set_person_encount(int person, int battle_map, int encount)`

No. 224. Called 221 times.

1. `person` (int): one of [Person](#person)
2. `battle_map` (int): often `50`, `60`
3. `encount` (int): often `236L`, `235L`

### set_motion

`void set_motion(int person, char *motion)`

No. 225. Called 3,855 times.

1. `person` (int): one of [Person](#person)
2. `motion` (char *)

### get_encount_model

`char *get_encount_model(int encount)`

No. 226. Called 213 times.

1. `encount` (int)

### set_person_action

`void set_person_action(int person, int action)`

No. 227. Called 221 times.

1. `person` (int): one of [Person](#person)
2. `action` (int): one of [Action](#action)

### host_0e4

`void host_0e4(char *unused)`

No. 228. Called 400 times.

1. `unused` (char *)

### host_0e5

`void host_0e5()`

No. 229. Called 3,084 times.

### load_effect

`void load_effect(int effect)`

No. 230. Called 1,728 times.

1. `effect` (int): often `539`, `541`, `507`, `516`, `519`

### is_effect_load

`int is_effect_load(int effect)`

No. 231. Called 780 times.

1. `effect` (int): often `542`, `503`, `525`, `515`, `500`

### set_effect

`void set_effect(int id, int index, int effect, float x, float y, float z)`

No. 232. Called 1,842 times.

1. `id` (int): often `278L`, `194L`, `208L`, `186L`, `185L`
2. `index` (int): often `0`, `2`, `49`
3. `effect` (int): often `539`, `541`, `500`, `504`, `540`
4. `x` (float): often `0`, `500`, `-300`, `1300`, `1200`
5. `y` (float): often `2900`, `2950`, `1300`, `1100`, `-50.0f`
6. `z` (float): often `100`, `200`, `10.0f`, `240`, `-200`

### delete_effect

`void delete_effect(int id)`

No. 233. Called 7,759 times.

1. `id` (int): often `208L`, `186L`, `209L`, `216L`, `188L`

### delete_effect_all

`void delete_effect_all()`

No. 234. Called 773 times.

### stop_effect_all

`void stop_effect_all()`

No. 235. Called 771 times.

### resume_effect_all

`void resume_effect_all()`

No. 236. Called 771 times.

### set_person_enemy

`void set_person_enemy(int person, int enemy, float speed, int sight_range, int sight_angle, int respawn_maps, int respawn_type, int unused, int respawn_range, int notice_action, int chase_range)`

No. 237. Called 8 times.

1. `person` (int): one of [Person](#person)
2. `enemy` (int): often `10000`
3. `speed` (float): often `0.0f`, `5.0f`
4. `sight_range` (int): often `100.0f`
5. `sight_angle` (int): often `0`, `0.0f`
6. `respawn_maps` (int): often `0`
7. `respawn_type` (int): often `0`
8. `unused` (int): often `0`
9. `respawn_range` (int): often `0`
10. `notice_action` (int): often `0`
11. `chase_range` (int): often `100.0f`, `0.0f`

### set_effect_pos

`void set_effect_pos(int id, float x, float y, float z)`

No. 238. Called 2,643 times.

1. `id` (int)
2. `x` (float)
3. `y` (float)
4. `z` (float)

### set_motion_speed

`void set_motion_speed(int person, float speed)`

No. 239. Called 4,089 times.

1. `person` (int): one of [Person](#person)
2. `speed` (float): often `1.0f`, `0.0f`, `-1.0f`, `0.5f`, `1.5f`

### get_chara_name

`char *get_chara_name(int chara_index)`

No. 241. Called 28,536 times.

1. `chara_index` (int)

### set_person_value

`void set_person_value(int person, enum_t person_value, float value)`

No. 243. Called 1,692 times.

1. `person` (int): one of [Person](#person)
2. `person_value` (enum_t): one of [PersonValue](#personvalue)
3. `value` (float): often `1.0f`, `1.5f`, `0.0f`

### reset_motion

`void reset_motion(int person)`

No. 244. Called 1,542 times.

1. `person` (int): one of [Person](#person)

### get_effect_pos

`void get_effect_pos(int id, Vec3 *pos)`

No. 245. Called 936 times.

1. `id` (int)
2. `pos` (Vec3 *)

### get_pos_camera

`void get_pos_camera(int person, Vec3 *pos)`

No. 247. Called 772 times.

1. `person` (int): one of [Person](#person)
2. `pos` (Vec3 *)

### set_scope_line

`void set_scope_line(int id, int action, int unused, int unused2, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 300. No script calls it.

1. `id` (int)
2. `action` (int): one of [Action](#action)
3. `unused` (int)
4. `unused2` (int)
5. `x1` (float)
6. `y1` (float)
7. `z1` (float)
8. `x2` (float)
9. `y2` (float)
10. `z2` (float)
11. `height` (float)

### set_scope_triangle

`void set_scope_triangle(int id, int action, int unused, int unused2, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height)`

No. 301. No script calls it.

1. `id` (int)
2. `action` (int): one of [Action](#action)
3. `unused` (int)
4. `unused2` (int)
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

### set_scope_quad

`void set_scope_quad(int id, int action, int unused, int unused2, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 302. No script calls it.

1. `id` (int)
2. `action` (int): one of [Action](#action)
3. `unused` (int)
4. `unused2` (int)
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

### set_scope_circle

`void set_scope_circle(int id, int action, int unused, int unused2, float x, float y, float z, float radius, float height)`

No. 303. Called 458 times.

1. `id` (int): often `602L`, `279L`, `500L`, `265L`, `502L`
2. `action` (int): one of [Action](#action)
3. `unused` (int): often `0L`, `0`
4. `unused2` (int): often `0`
5. `x` (float): often `50.2f`, `24`, `-300`, `0`, `-765.2f`
6. `y` (float): often `850`, `824.5f`, `4680`, `372.0f`, `550`
7. `z` (float): often `5.0f`, `5`, `25`, `2.0f`, `6`
8. `radius` (float): often `200`, `150.0f`, `100.0f`, `170.0f`, `300`
9. `height` (float): often `100.0f`, `100`, `200.0f`, `110.0f`, `170`

### delete_scope

`void delete_scope(int id)`

No. 304. Called 108 times.

1. `id` (int): often `265L`, `282L`, `266L`, `604L`, `640L`

### set_touch_line

`void set_touch_line(int id, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 305. Called 10 times.

1. `id` (int): often `500L`, `512L`, `602L`, `504L`, `529L`
2. `x1` (float): often `2260`, `-1600`, `-300`, `-3290.0f`, `-600`
3. `y1` (float): often `-1000`, `1036`, `-800`, `-2390.0f`, `3130`
4. `z1` (float): often `5`, `5.0f`, `35.0f`, `-20.0f`, `15`
5. `x2` (float): often `2480`, `-960`, `400`, `-2620.0f`, `-550`
6. `y2` (float): often `-1000`, `211`, `-800`, `-2390.0f`, `2780`
7. `z2` (float): often `5`, `5.0f`, `35.0f`, `-20.0f`, `2.0f`
8. `height` (float): often `100`, `100.0f`

### set_touch_circle

`void set_touch_circle(int id, float x, float y, float z, float radius, float height)`

No. 306. Called 10 times.

1. `id` (int): often `502L`, `500L`, `501L`, `513L`, `508L`
2. `x` (float): often `0.0f`, `-450.0f`, `-200.0f`, `117`, `35`
3. `y` (float): often `5000.0f`, `3100.0f`, `5900.0f`, `6000.0f`, `1364`
4. `z` (float): often `109.0f`, `5`, `3231.0f`, `-1556.0f`, `205.0f`
5. `radius` (float): often `1200.0f`, `500.0f`, `500`, `300`
6. `height` (float): often `100.0f`, `100`

### delete_touch

`void delete_touch(int id)`

No. 307. Called 79 times.

1. `id` (int): often `500L`, `502L`, `501L`, `509L`, `504L`

### set_area_line

`void set_area_line(int id, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 308. Called 1,022 times.

1. `id` (int): often `501L`, `504L`, `502L`, `506L`, `503L`
2. `x1` (float): often `-300`, `-379.0f`, `-305.0f`, `-371.0f`, `-403.0f`
3. `y1` (float): often `662.0f`, `776.0f`, `1798.0f`, `1659.0f`, `100`
4. `z1` (float): often `5.0f`, `15.160001f`, `-4.84f`, `2.0f`, `18.83f`
5. `x2` (float): often `403.0f`, `300`, `160.0f`, `455.0f`, `530.0f`
6. `y2` (float): often `802.0f`, `1846.0f`, `1619.0f`, `607.0f`, `0`
7. `z2` (float): often `5.0f`, `15.160001f`, `-4.84f`, `2.0f`, `18.83f`
8. `height` (float): often `200.0f`, `100`, `100.0f`

### set_area_circle

`void set_area_circle(int id, float x, float y, float z, float radius, float height)`

No. 311. Called 86 times.

1. `id` (int): often `284L`, `500L`, `285L`, `286L`, `505L`
2. `x` (float): often `0.0f`, `210`, `0`, `1275.0f`, `1465.0f`
3. `y` (float): often `-20.0f`, `350`, `3900`, `570.0f`, `2635.0f`
4. `z` (float): often `5.0f`, `0.0f`, `0`, `5`, `10`
5. `radius` (float): often `200.0f`, `290.0f`, `300`, `300.0f`, `150.0f`
6. `height` (float): often `200.0f`, `100`, `100.0f`

### delete_area

`void delete_area(int id)`

No. 312. Called 55 times.

1. `id` (int): often `500L`, `501L`, `505L`, `506L`, `509L`

### set_wall_line

`void set_wall_line(int id, int wall_type, float x1, float y1, float z1, float x2, float y2, float z2, float height)`

No. 315. Called 117 times.

1. `id` (int): often `501L`, `503L`, `602L`, `603L`, `505L`
2. `wall_type` (int): often `0`
3. `x1` (float): often `447.75775f`, `4034.6807f`, `1000.0f`, `-1000.0f`, `-1200.0f`
4. `y1` (float): often `1700.0f`, `1600.0f`, `-1500.0f`, `450.0f`, `-450.0f`
5. `z1` (float): often `5.0f`, `0.0f`, `2.0f`, `-298.0f`, `305.0f`
6. `x2` (float): often `-1200.0f`, `795.30084f`, `4565.3706f`, `1270.0f`, `2000.0f`
7. `y2` (float): often `1600.0f`, `-1500.0f`, `450.0f`, `-450.0f`, `-2032.5f`
8. `z2` (float): often `5.0f`, `0.0f`, `2.0f`, `-298.0f`, `305.0f`
9. `height` (float): often `200.0f`, `100.0f`, `150.0f`

### set_wall_triangle

`void set_wall_triangle(int id, int wall_type, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float height)`

No. 316. Called 132 times.

1. `id` (int): often `515L`, `500L`, `506L`, `504L`, `505L`
2. `wall_type` (int): often `20`, `0`
3. `x1` (float): often `241.8f`, `-568.6f`, `6563.9f`, `4607.5f`, `6708.4f`
4. `y1` (float): often `-362.1f`, `-377.8f`, `-2760.0f`, `-2756.4f`, `2286.6f`
5. `z1` (float): often `0.0f`, `5.0f`, `4.2f`, `-239.0f`, `-216.52f`
6. `x2` (float): often `-358.9f`, `-501.5f`, `105.3f`, `-1276.0f`, `6092.2f`
7. `y2` (float): often `619.4f`, `-35.2f`, `-540.6f`, `-708.6f`, `-2756.4f`
8. `z2` (float): often `0.0f`, `5.0f`, `4.2f`, `-239.0f`, `131.6f`
9. `x3` (float): often `241.8f`, `-568.6f`, `112.3f`, `4588.2f`, `5269.5f`
10. `y3` (float): often `-362.1f`, `-377.8f`, `-620.0f`, `-1670.3f`, `-2624.5f`
11. `z3` (float): often `0.0f`, `5.0f`, `4.2f`, `-239.0f`, `-19.3f`
12. `height` (float): often `200.0f`

### set_wall_quad

`void set_wall_quad(int id, int wall_type, float x1, float y1, float z1, float x2, float y2, float z2, float x3, float y3, float z3, float x4, float y4, float z4, float height)`

No. 317. Called 4 times.

1. `id` (int): often `506L`, `509L`, `507L`, `523L`
2. `wall_type` (int): often `0`, `20`
3. `x1` (float): often `165.9f`, `490.0f`, `228.0f`, `1036.0f`
4. `y1` (float): often `7822.3f`, `1410.0f`, `993.0f`, `2000.0f`
5. `z1` (float): often `5.0f`
6. `x2` (float): often `405.4f`, `820.0f`, `-135.0f`, `1450.0f`
7. `y2` (float): often `7431.4f`, `1400.0f`, `985.0f`, `2037.0f`
8. `z2` (float): often `5.0f`
9. `x3` (float): often `1295.9f`, `343.0f`, `287.0f`, `1440.0f`
10. `y3` (float): often `8041.8f`, `1615.0f`, `664.0f`, `2213.0f`
11. `z3` (float): often `5.0f`
12. `x4` (float): often `911.3f`, `791.0f`, `-200.0f`, `953.0f`
13. `y4` (float)
14. `z4` (float)
15. `height` (float)

### set_wall_circle

`void set_wall_circle(int id, int wall_type, float x, float y, float z, float radius, float height)`

No. 318. Called 176 times.

1. `id` (int): often `277L`, `281L`, `274L`, `185L`, `275L`
2. `wall_type` (int): often `-2`, `0`
3. `x` (float): often `0`, `-1123`, `-300`, `300`, `59.2f`
4. `y` (float): often `850`, `550`, `1967`, `1027.4f`, `2847.3f`
5. `z` (float): often `5.0f`, `5`, `25`, `2`, `2.0f`
6. `radius` (float): often `80`, `100.0f`, `100`, `120`, `200`
7. `height` (float): often `500`, `200`, `200.0f`, `100`, `100.0f`

### delete_wall

`void delete_wall(int id)`

No. 319. Called 142 times.

1. `id` (int): often `274L`, `275L`, `501L`, `602L`, `603L`

### set_ring_target

`int set_ring_target(int id, float x, float y, float z, float radius)`

No. 322. Called 66 times.

1. `id` (int): often `600L`, `502L`, `500L`, `503L`, `508L`
2. `x` (float): often `2287.0f`, `4286.5f`, `3065.0f`, `300.0f`, `3455.6f`
3. `y` (float): often `-1693.6f`, `789.0f`, `1390.6f`, `814.0f`, `5443.3f`
4. `z` (float): often `5.0f`, `20.0f`, `305.0f`, `-72.4f`, `160.5f`
5. `radius` (float): often `150.0f`, `160.0f`, `200.0f`, `120.0f`, `100.0f`

### delete_ring_target

`int delete_ring_target(int id)`

No. 323. Called 55 times.

1. `id` (int): often `600L`, `502L`, `500L`, `650L`, `605L`

### battle

`int battle(int encount, int battle_map, int can_lose, int unused)`

No. 324. Called 52,600 times.

1. `encount` (int): often `314L`, `333L`, `380L`, `294L`, `302L`
2. `battle_map` (int): often `36`, `34`, `10`, `1`, `32`
3. `can_lose` (int): often `0`, `1`
4. `unused` (int): often `1`, `0`

### delete_ring_shot

`void delete_ring_shot()`

No. 327. Called 65 times.

### set_scope_dir

`void set_scope_dir(int id, float dir, float angle)`

No. 330. Called 317 times.

1. `id` (int): often `502L`, `501L`, `503L`, `504L`, `208L`
2. `dir` (float): often `180.0f`, `135.0f`, `225.0f`
3. `angle` (float): often `140.0f`, `180.0f`, `180`

### set_scope_face

`void set_scope_face(int id, int enable)`

No. 331. Called 196 times.

1. `id` (int): often `602L`, `500L`, `504L`, `265L`, `502L`
2. `enable` (int): often `1`

### set_scope_name

`void set_scope_name(int id, char *name)`

No. 332. Called 60 times.

1. `id` (int): often `284L`, `285L`, `286L`, `287L`, `505L`
2. `name` (char *)

### set_encount

`void set_encount(float steps, float rate, float scale, int step_range, int encount, int battle_map)`

No. 333. No script calls it.

1. `steps` (float)
2. `rate` (float)
3. `scale` (float)
4. `step_range` (int)
5. `encount` (int)
6. `battle_map` (int)

### select_camera

`void select_camera(int camera)`

No. 400. Called 4,631 times.

1. `camera` (int): often `0`, `5`

### set_camera_param

`void set_camera_param(int camera_param, int value)`

No. 401. Called 22,445 times.

1. `camera_param` (int): one of [CameraParam](#cameraparam)
2. `value` (int): often `1`, `15`, `30`, `70`, `60`

### get_camera_param

`int get_camera_param(int camera_param)`

No. 402. Called 12 times.

1. `camera_param` (int): one of [CameraParam](#cameraparam)

### set_camera_pos

`void set_camera_pos(int mode, float x, float y, float z)`

No. 403. Called 2 times.

1. `mode` (int): often `0L`
2. `x` (float): often `0.0f`
3. `y` (float): often `-1783.0f`
4. `z` (float): often `1350.0f`, `-123.0f`

### set_camera_angle

`void set_camera_angle(float x, float y, float z, float distance)`

No. 404. Called 1,020 times.

1. `x` (float): often `337.0f`, `322.0f`, `350.0f`, `344.0f`, `345.0f`
2. `y` (float): often `0.0f`, `0`, `130`
3. `z` (float): often `35.0f`, `45.0f`, `0`, `34.0f`, `0.0f`
4. `distance` (float): often `1650.0f`, `1350.0f`, `1206.0f`, `1422.0f`, `1260.0f`

### set_camera_target

`void set_camera_target(int person)`

No. 406. Called 1,552 times.

1. `person` (int): one of [Person](#person)

### set_camera_offset

`void set_camera_offset(float x, float y, float z)`

No. 407. Called 1,549 times.

1. `x` (float): often `0`, `0.0f`
2. `y` (float): often `0`, `0.0f`
3. `z` (float): often `0`, `125.0f`, `-87`

### set_camera_limit

`void set_camera_limit(float x1, float y1, float z1, float x2, float y2, float z2, float eye_delay, float at_delay)`

No. 408. Called once.

1. `x1` (float): often `1274.0f`
2. `y1` (float): often `21.0f`
3. `z1` (float): often `431.0f`
4. `x2` (float): often `694.0f`
5. `y2` (float): often `644.0f`
6. `z2` (float): often `105.0f`
7. `eye_delay` (float): often `0`
8. `at_delay` (float): often `0`

### wait_camera

`void wait_camera()`

No. 413. Called 974 times.

### get_camera_offset

`void get_camera_offset(Vec3 *offset)`

No. 419. Called 1,542 times.

1. `offset` (Vec3 *)

### get_camera_pos

`void get_camera_pos(Vec3 *pos)`

No. 420. Called 1,542 times.

1. `pos` (Vec3 *)

### start_demo

`void start_demo()`

No. 500. Called 3,716 times.

### finish_demo

`void finish_demo()`

No. 501. Called 3,526 times.

### fade

`void fade(int fade, int frames)`

No. 503. Called 9,581 times.

1. `fade` (int): one of [Fade](#fade)
2. `frames` (int): often `30`, `1`, `20`, `120`, `15`

### get_pad

`int get_pad(int pad_type)`

No. 504. Called 5,638 times.

1. `pad_type` (int): often `1L`, `0L`, `2L`

### sinf

`float sinf(float angle)`

No. 505. Called 2,820 times.

1. `angle` (float)

### cosf

`float cosf(float angle)`

No. 506. Called 1,108 times.

1. `angle` (float)

### sqrtf

`float sqrtf(float value)`

No. 507. Called 3,092 times.

1. `value` (float)

### atan2f

`float atan2f(float y, float x)`

No. 508. Called 3,855 times.

1. `y` (float)
2. `x` (float)

### rand

`int rand(int max)`

No. 509. Called 311 times.

1. `max` (int): often `101`, `100`, `119`, `1`

### get_global

`Global *get_global()`

No. 510. Called 27,018 times.

### add_gald

`int add_gald(int num)`

No. 511. Called 886 times.

1. `num` (int): often `0`, `-40000`, `999999999`, `-999999999`, `10000`

### set_flag

`void set_flag(int flag)`

No. 512. Called 3,185 times.

1. `flag` (int): often `1698L`, `1150L`, `1061L`, `1062L`, `1005L`

### clear_flag

`void clear_flag(int flag)`

No. 513. Called 3,881 times.

1. `flag` (int): often `1698L`, `1064L`, `1063L`, `1002L`

### get_flag

`int get_flag(int flag)`

No. 514. Called 1,143 times.

1. `flag` (int): often `1759L`, `1155L`, `1150L`, `1075L`, `1076L`

### start_event

`void start_event(char *script)`

No. 515. Called 487 times.

1. `script` (char *)

### finish_event

`void finish_event()`

No. 516. Called 3 times.

### open_shop

`int open_shop(int shop)`

No. 517. Called 46 times.

1. `shop` (int): often `0L`, `1`

### set_menu_enable

`void set_menu_enable(int menu, int enable)`

No. 518. Called 64,039 times.

1. `menu` (int): often `2L`, `3L`, `4L`, `8L`, `9L`
2. `enable` (int): often `1`, `0`

### is_menu_enable

`int is_menu_enable(int menu)`

No. 519. Called once.

1. `menu` (int): often `22L`

### open_menu

`int open_menu(int menu)`

No. 520. Called 4,645 times.

1. `menu` (int): often `1L`, `22L`, `28L`, `29L`, `23L`

### update_next_chat

`void update_next_chat()`

No. 521. Called once.

### get_clear_count

`int get_clear_count()`

No. 522. Called 3,867 times.

### add_clear_count

`int add_clear_count()`

No. 523. Called 2 times.

### add_grade

`int add_grade(int num)`

No. 525. Called 5 times.

1. `num` (int): often `50000`, `100000`, `150000`, `250000`, `999999999`

### strcmp

`int strcmp(char *text1, char *text2)`

No. 526. Called 42 times.

1. `text1` (char *)
2. `text2` (char *)

### start_phantasia_x

`int start_phantasia_x()`

No. 527. Called once.

### start_chat

`void start_chat(int chat)`

No. 528. Called 217 times.

1. `chat` (int): often `0L`, `8L`, `1L`, `2L`, `3L`

### is_chat_seen

`int is_chat_seen(int chat)`

No. 529. Called 12 times.

1. `chat` (int): often `193L`

### get_item_num

`int get_item_num(int item)`

No. 530. Called 6 times.

1. `item` (int): often `593L`, `586L`, `568L`, `587L`

### set_map_mark

`void set_map_mark(int mark)`

No. 531. Called 771 times.

1. `mark` (int)

### add_medal

`void add_medal(int medal)`

No. 532. Called 8,484 times.

1. `medal` (int): often `63L`, `50L`, `51L`, `55L`, `54L`

### get_total_play_time

`int get_total_play_time()`

No. 534. Called 2,314 times.

### get_total_gald

`int get_total_gald()`

No. 535. Called 771 times.

### is_save_data

`int is_save_data()`

No. 536. Called once.

### start_menu_demo

`void start_menu_demo()`

No. 537. Called 4 times.

### finish_menu_demo

`void finish_menu_demo()`

No. 538. Called 4 times.

### push_menu_button

`void push_menu_button(u32 button)`

No. 539. Called 38 times.

1. `button` (u32): one of [Button](#button)

### set_map_mark_era

`void set_map_mark_era(int era)`

No. 543. Called 771 times.

1. `era` (int)

### get_play_time

`int get_play_time()`

No. 544. Called once.

### change_map

`void change_map(int map, float x, float y, float z, float dir)`

No. 600. Called 16,948 times.

1. `map` (int): often `258L`, `165L`, `154L`, `35L`, `15L`
2. `x` (float): often `0`, `-40.0f`, `-600`, `-2978`, `15`
3. `y` (float): often `240`, `-3640`, `-2152`, `-3550`, `-2300`
4. `z` (float): often `5`, `0`, `5.0f`, `2`, `10`
5. `dir` (float): often `315.0f`, `225.0f`, `0.0f`, `45.0f`, `180.0f`

### get_current_map

`int get_current_map()`

No. 601. Called 2,313 times.

### set_gadget

`int set_gadget(int gadget, char *model, float x, float y, float z, float dir)`

No. 602. Called 1,359 times.

1. `gadget` (int): often `500L`, `208L`, `501L`, `209L`, `280L`
2. `model` (char *)
3. `x` (float): often `-164.8f`, `0.0f`, `0`, `94.0f`, `2500`
4. `y` (float): often `5538.2f`, `0.0f`, `0`, `1500.0f`, `-300.0f`
5. `z` (float): often `-1416.2f`, `0.0f`, `0`, `8.827001f`, `5.0f`
6. `dir` (float): often `0`, `0.0f`, `45.0f`, `180.0f`, `90.0f`

### delete_gadget

`void delete_gadget(int gadget)`

No. 603. Called 879 times.

1. `gadget` (int): often `208L`, `272L`, `273L`, `209L`, `12213`

### is_gadget

`int is_gadget(int gadget)`

No. 604. Called 34 times.

1. `gadget` (int): often `600L`, `603L`, `601L`, `602L`, `604L`

### set_gadget_param

`void set_gadget_param(int gadget, enum_t gadget_param, float value)`

No. 605. Called 9,418 times.

1. `gadget` (int): often `500L`, `280L`, `208L`, `501L`, `509L`
2. `gadget_param` (enum_t): one of [GadgetParam](#gadgetparam)
3. `value` (float): often `1.0f`, `0.0f`, `2.0f`, `-2.0f`, `3.0f`

### get_gadget_param

`float get_gadget_param(int gadget, enum_t gadget_param)`

No. 606. Called 1,768 times.

1. `gadget` (int): often `272L`, `273L`, `521L`, `500L`, `501L`
2. `gadget_param` (enum_t): one of [GadgetParam](#gadgetparam)

### set_gadget_motion_range

`void set_gadget_motion_range(int gadget, float start_frame, float end_frame)`

No. 611. Called 41 times.

1. `gadget` (int): often `500L`, `501L`, `503L`, `504L`, `508L`
2. `start_frame` (float): often `0.0f`, `125.0f`, `61.0f`, `16.0f`, `15.0f`
3. `end_frame` (float): often `45.0f`, `300.0f`, `60.0f`, `125.0f`, `15.0f`

### set_balloon

`void set_balloon(int id, int person, int balloon, int frames, int loop, float scale)`

No. 613. Called 873 times.

1. `id` (int): often `230L`, `249L`, `248L`, `247L`, `246L`
2. `person` (int): one of [Person](#person)
3. `balloon` (int): often `14L`, `9L`, `0L`, `7L`, `1L`
4. `frames` (int): often `-1`, `-1.0f`, `40`, `30`, `50`
5. `loop` (int): often `1`, `0`
6. `scale` (float): often `1.0f`

### delete_balloon

`void delete_balloon(int id)`

No. 614. Called 65 times.

1. `id` (int): often `249L`, `230L`, `248L`, `231L`, `247L`

### set_balloon_pos

`void set_balloon_pos(int id, int balloon, int frames, int loop, float scale, float x, float y, float z)`

No. 615. Called once.

1. `id` (int): often `230L`
2. `balloon` (int): often `6L`
3. `frames` (int): often `-1`
4. `loop` (int): often `0`
5. `scale` (float): often `1.0f`
6. `x` (float): often `0.0f`
7. `y` (float): often `0.0f`
8. `z` (float): often `0.0f`

### set_treasure

`void set_treasure(int gadget, char *model, float x, float y, float z, float dir, int total, int item, int unused, int unused2, int num, int unused3, int unused4)`

No. 616. No script calls it.

1. `gadget` (int)
2. `model` (char *)
3. `x` (float)
4. `y` (float)
5. `z` (float)
6. `dir` (float)
7. `total` (int)
8. `item` (int)
9. `unused` (int)
10. `unused2` (int)
11. `num` (int)
12. `unused3` (int)
13. `unused4` (int)

### quake

`void quake(float power, int decay_frames, int frames)`

No. 617. Called 458 times.

1. `power` (float): often `10.0f`, `30`, `40.0f`, `20.0f`, `40`
2. `decay_frames` (int): often `30`, `20`, `7`, `1`, `15`
3. `frames` (int): often `60`, `20`, `15`, `10`, `30`

### start_quake

`void start_quake(float power)`

No. 618. Called 267 times.

1. `power` (float): often `5`, `10`, `20.0f`, `5.0f`, `50`

### stop_quake

`void stop_quake()`

No. 619. Called 21 times.

### change_world_map

`void change_world_map(int point)`

No. 620. Called 1,116 times.

1. `point` (int): often `3000L`, `3003L`, `3002L`, `1`

### set_world_map_point

`void set_world_map_point(int point, int enable)`

No. 621. Called 43 times.

1. `point` (int): often `1L`, `3L`, `21L`, `5L`, `4L`
2. `enable` (int): often `1`

### set_map_color

`void set_map_color(int r, int g, int b)`

No. 623. Called 73 times.

1. `r` (int): often `335`, `285`, `315`, `150`, `325`
2. `g` (int): often `295`, `325`, `285`, `150`, `270`
3. `b` (int): often `295`, `285`, `315`, `150`, `270`

### set_gadget_color

`void set_gadget_color(int gadget, int r, int g, int b)`

No. 624. Called 2 times.

1. `gadget` (int): often `504L`, `500L`
2. `r` (int): often `325`, `315`
3. `g` (int): often `325`
4. `b` (int): often `325`, `315`

### set_camera_distance

`void set_camera_distance(float distance)`

No. 625. Called 1,544 times.

1. `distance` (float): often `3418.0f`

### show_site_name

`void show_site_name(int unused, int unused2)`

No. 626. Called 26 times.

1. `unused` (int): often `23L`, `12L`, `14L`, `21L`, `19L`
2. `unused2` (int): often `4L`, `1L`, `2L`, `3L`, `0L`

### load_image

`void load_image(int slot, char *file)`

No. 630. Called 800 times.

1. `slot` (int): often `1L`, `2L`, `4L`, `3L`
2. `file` (char *)

### delete_image

`void delete_image(int slot)`

No. 631. Called 800 times.

1. `slot` (int): often `1L`, `4L`, `2L`, `3L`

### set_image

`Sprite *set_image(int slot, int index, int x, int y, int w, int h)`

No. 632. Called 855 times.

1. `slot` (int): often `1L`, `4L`, `100L`, `2L`, `3L`
2. `index` (int): often `0`, `1L`, `0L`, `2L`, `3L`
3. `x` (int): often `0`, `120`, `56`, `192`, `136`
4. `y` (int): often `0`, `96`, `192`, `176`, `112`
5. `w` (int): often `0`, `480`, `480L`
6. `h` (int): often `0`, `272`, `272L`

### set_darkness

`void set_darkness(float inner_radius, float outer_radius, short alpha, int unused)`

No. 641. Called 1,581 times.

1. `inner_radius` (float): often `150.0f`, `50.0f`, `60.0f`, `9999.0f`, `90.0f`
2. `outer_radius` (float): often `220.0f`, `80.0f`, `140.0f`, `9999.0f`, `120.0f`
3. `alpha` (short): often `200`, `225`, `240`, `9999.0f`, `155.0f`
4. `unused` (int): often `0`, `1`

### delete_darkness

`void delete_darkness()`

No. 642. Called 2 times.

### set_light

`void set_light(float r, float g, float b, float intensity, int light)`

No. 643. Called 35 times.

1. `r` (float): often `250.0f`
2. `g` (float): often `200.0f`
3. `b` (float): often `50.0f`
4. `intensity` (float): often `1.0f`
5. `light` (int): often `0`

### set_exit_mark

`void set_exit_mark(float x, float y, float unused, int unused2)`

No. 645. Called 919 times.

1. `x` (float): often `-1742.7f`
2. `y` (float): often `2006.4f`
3. `unused` (float): often `0.0f`
4. `unused2` (int): often `1`

### set_darkness_white

`void set_darkness_white(int enable)`

No. 646. Called 1,546 times.

1. `enable` (int): often `1`

### set_player_lock

`void set_player_lock(int lock)`

No. 647. Called 2 times.

1. `lock` (int): often `1`

### save_map_mark

`void save_map_mark(int mark)`

No. 648. Called 771 times.

1. `mark` (int)

### load_site_name

`void load_site_name(int name, int sub_name)`

No. 649. Called 26 times.

1. `name` (int): often `23L`, `12L`, `14L`, `21L`, `19L`
2. `sub_name` (int): often `4L`, `1L`, `2L`, `3L`, `0L`

### stop_sound_all

`void stop_sound_all()`

No. 700. Called 771 times.

### resume_sound_all

`void resume_sound_all()`

No. 701. No script calls it.

### fade_out_se

`void fade_out_se(u32 ms)`

No. 702. Called 1,544 times.

1. `ms` (u32): often `1500`

### fade_in_se

`void fade_in_se(u32 ms)`

No. 703. Called 3,086 times.

1. `ms` (u32): often `2000`

### play_bgm

`void play_bgm(u32 bgm, float volume, u32 frames)`

No. 704. Called 6,545 times.

1. `bgm` (u32): often `0`, `-1478955771`, `-1478955773`, `-1478955774`, `-1484098478`
2. `volume` (float): often `0`, `0.0f`, `90L`, `100`, `100.0f`
3. `frames` (u32): often `0`, `68L`, `10L`, `10`, `15`

### set_bgm_volume

`void set_bgm_volume(float volume, u32 frames)`

No. 705. Called 23,423 times.

1. `volume` (float): often `0.0f`, `100.0f`, `80`, `90`, `100`
2. `frames` (u32): often `40`, `90`, `30`, `60`

### load_map_sound

`void load_map_sound(u32 sound_map)`

No. 706. Called 2,304 times.

1. `sound_map` (u32): often `0xc7`

### load_sound

`void load_sound(char *file, int sound_type)`

No. 707. Called 25,120 times.

1. `file` (char *)
2. `sound_type` (int): often `4L`, `5L`, `2L`, `1L`, `3L`

### wait_sound_load

`void wait_sound_load(int sound_type)`

No. 709. Called 25,120 times.

1. `sound_type` (int): often `4L`, `5L`, `2L`, `1L`, `3L`

### set_next_battle_bgm

`void set_next_battle_bgm(u32 bgm_type, u32 bgm)`

No. 710. Called 21,470 times.

1. `bgm_type` (u32): often `1L`
2. `bgm` (u32): often `-1486669830`, `-1486669825`, `-1486669831`, `-1484098478`, `-1486669829`

### set_battle_bgm

`void set_battle_bgm(u32 bgm_type, u32 bgm)`

No. 711. Called 3,118 times.

1. `bgm_type` (u32): often `1L`, `3L`
2. `bgm` (u32): often `-1486669697`, `-1486669833`, `-1486669832`, `-1486669830`, `-1486669825`

### play_se

`void play_se(u32 se, float volume, float pan, u32 fade_type, u32 delay_ms)`

No. 712. Called 26,724 times.

1. `se` (u32): often `-215672088`, `1883608329`, `84665041`, `84665042`, `-2107490860`
2. `volume` (float): often `100L`, `100.0f`, `90.0f`
3. `pan` (float): often `0.0f`, `-90.0f`, `90.0f`
4. `fade_type` (u32): often `0L`, `0`, `1L`
5. `delay_ms` (u32): often `0`, `500`, `200`, `15`, `1000`

### play_se_handle

`void play_se_handle(u32 handle, u32 se, float volume, float pan, u32 fade_type, u32 unused)`

No. 713. Called 500 times.

1. `handle` (u32): often `291L`, `292L`, `334L`, `333L`, `335L`
2. `se` (u32): often `-380332821`, `-1044166291`, `274785592`, `117345577`, `-672260742`
3. `volume` (float): often `100L`, `80.0f`, `83.0f`, `100.0f`, `86.0f`
4. `pan` (float): often `0.0f`, `-90.0f`, `90.0f`, `-180.0f`, `60.0f`
5. `fade_type` (u32): often `0L`, `1L`, `0`
6. `unused` (u32): often `0`

### play_se_pos

`void play_se_pos(u32 handle, u32 se, float volume, float x, float y, float z, u32 range_type, u32 fade_type, u32 delay_ms)`

No. 715. Called 129 times.

1. `handle` (u32): often `334L`, `335L`, `336L`, `337L`, `333L`
2. `se` (u32): often `1337648843`, `-241902794`, `-1428006497`, `117345577`, `-2035746469`
3. `volume` (float): often `80.0f`, `90.0f`, `100.0f`, `96.0f`, `100L`
4. `x` (float): often `17.7f`, `1644.7f`, `856.0f`, `786.0f`, `2076.0f`
5. `y` (float): often `-53.0f`, `555.9f`, `-1717.6f`, `-103.6f`, `884.0f`
6. `z` (float): often `5.0f`, `0.0f`, `-5.0f`, `2.0f`, `1.6f`
7. `range_type` (u32): often `0L`, `1L`, `2L`
8. `fade_type` (u32): often `1L`, `0L`
9. `delay_ms` (u32): often `0`

### stop_se

`void stop_se(u32 handle, u32 ms)`

No. 716. Called 88 times.

1. `handle` (u32): often `291L`, `312L`, `334L`, `345L`, `346L`
2. `ms` (u32): often `30`, `1`, `0`, `750`, `2`

### play_voice

`void play_voice(u32 handle, u32 voice, u32 flags)`

No. 717. Called 21,916 times.

1. `handle` (u32): often `354L`, `1`
2. `voice` (u32): often `0`, `1926382805`, `1926382804`, `1926382803`, `1926382806`
3. `flags` (u32): often `0`

### wait_voice

`int wait_voice(u32 handle)`

No. 719. Called 74 times.

1. `handle` (u32): often `1`, `354L`

### play_se_gadget

`void play_se_gadget(u32 handle, char *se, float volume, int gadget, u32 range_type, u32 fade_type, float x, float y, float z, float frame, u32 count)`

No. 723. Called 52 times.

1. `handle` (u32): often `312L`, `313L`, `314L`, `315L`, `316L`
2. `se` (char *): often `1068995287`, `-834259750`
3. `volume` (float): often `100.0f`
4. `gadget` (int): often `500L`, `501L`, `502L`, `503L`, `504L`
5. `range_type` (u32): often `0L`
6. `fade_type` (u32): often `0L`
7. `x` (float): often `0.0f`
8. `y` (float): often `0.0f`
9. `z` (float): often `0.0f`
10. `frame` (float): often `5.0f`
11. `count` (u32): often `0`

### set_se_volume

`void set_se_volume(u32 handle, float volume, u32 ms)`

No. 724. Called 530 times.

1. `handle` (u32): often `292L`, `291L`, `293L`, `111111`, `334L`
2. `volume` (float): often `0`, `100L`, `0.0f`, `90.0f`
3. `ms` (u32): often `1000`, `2000`, `3000`, `5000`, `4500`

### set_se_pan

`void set_se_pan(u32 handle, float pan, u32 ms, u32 clockwise)`

No. 725. Called 4 times.

1. `handle` (u32): often `343L`, `344L`, `345L`, `346L`
2. `pan` (float): often `0.0f`, `90.0f`, `-90.0f`
3. `ms` (u32): often `1500`, `2000`
4. `clockwise` (u32): often `1L`, `0L`

### load_sound_bank

`void load_sound_bank()`

No. 727. Called 1,542 times.

### wait_sound_bank

`void wait_sound_bank()`

No. 728. Called 1,542 times.

### sound_command

`int sound_command(int command)`

No. 729. Called 3,897 times.

1. `command` (int): often `3L`, `2L`, `1L`, `4L`

### add_item

`void add_item(int item, int num)`

No. 800. Called 94,997 times.

1. `item` (int): often `543L`, `549L`, `550L`, `498L`, `561L`
2. `num` (int): often `-1`, `1`, `3`, `6`, `7`

### get_item_count

`int get_item_count(int item)`

No. 801. Called 3,172 times.

1. `item` (int): often `498L`, `553L`, `593L`, `572L`, `591L`

### get_item_name

`char *get_item_name(int item)`

No. 802. Called 4,626 times.

1. `item` (int)

### equip_item

`void equip_item(int chara, int item)`

No. 805. Called 2,313 times.

1. `chara` (int): one of [Chara](#chara)
2. `item` (int): often `181L`, `498L`

### remove_equip

`void remove_equip(int chara, int equip_slot)`

No. 806. Called 17,150 times.

1. `chara` (int): one of [Chara](#chara)
2. `equip_slot` (int): often `5`

### get_equip

`int get_equip(int chara, int equip_slot)`

No. 807. Called 7,260 times.

1. `chara` (int): one of [Chara](#chara)
2. `equip_slot` (int): often `5`, `0`

### party_in

`int party_in(int chara, int monster)`

No. 808. Called 16,568 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`, `300`, `303`, `306`, `308`

### party_out

`int party_out(int chara, int monster)`

No. 809. Called 26,343 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`

### get_party_index

`int get_party_index(int chara, int monster)`

No. 810. Called 16,371 times.

1. `chara` (int): one of [Chara](#chara)
2. `monster` (int): often `0`

### recover_party

`void recover_party()`

No. 811. Called 2,356 times.

### get_leader

`int get_leader()`

No. 812. Called 774 times.

### set_leader

`int set_leader(int chara)`

No. 813. Called 1,542 times.

1. `chara` (int): one of [Chara](#chara)

### add_title

`void add_title(int chara, int title)`

No. 816. Called 7,720 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int): often `4L`, `21L`, `5L`, `3L`, `6L`

### is_title

`int is_title(int chara, int title)`

No. 817. Called 103,314 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int): often `1L`, `2L`, `3L`, `4L`, `5L`

### delete_title

`void delete_title(int chara, int title)`

No. 818. Called 10 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### get_title_name

`void get_title_name(int chara, int title)`

No. 820. Called 771 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### add_costume

`void add_costume(int chara, int costume)`

No. 823. Called 194 times.

1. `chara` (int): one of [Chara](#chara)
2. `costume` (int): often `28L`, `30L`, `7L`, `6L`, `10L`

### is_costume

`int is_costume(int chara, int costume)`

No. 824. Called 816 times.

1. `chara` (int): one of [Chara](#chara)
2. `costume` (int): often `25L`, `30L`, `67L`, `10L`, `27L`

### set_synopsis

`void set_synopsis(int synopsis)`

No. 825. Called 50,116 times.

1. `synopsis` (int): often `57L`, `0L`, `1L`, `2L`, `3L`

### clear_synopsis

`void clear_synopsis(int synopsis)`

No. 827. Called once.

1. `synopsis` (int)

### set_medal

`void set_medal(int medal)`

No. 828. Called 774 times.

1. `medal` (int): often `0L`

### is_medal

`int is_medal(int medal)`

No. 829. Called 1,544 times.

1. `medal` (int): often `54L`, `0L`

### clear_medal

`void clear_medal(int medal)`

No. 830. Called 771 times.

1. `medal` (int): often `0L`

### add_recipe

`void add_recipe(int recipe)`

No. 832. Called 3,448 times.

1. `recipe` (int): often `6L`, `40L`, `10L`, `45L`, `1L`

### delete_recipe

`void delete_recipe(int recipe)`

No. 833. Called once.

1. `recipe` (int)

### set_battle_memo

`void set_battle_memo(int battle_memo)`

No. 835. Called 52,442 times.

1. `battle_memo` (int): often `3L`, `6L`, `7L`, `8L`, `47L`

### clear_battle_memo

`void clear_battle_memo(int battle_memo)`

No. 837. Called once.

1. `battle_memo` (int)

### play_movie

`void play_movie(int movie)`

No. 838. Called 44 times.

1. `movie` (int): often `3L`, `4L`, `5L`, `6L`, `7L`

### set_level

`int set_level(int chara, int level)`

No. 839. Called 61 times.

1. `chara` (int): one of [Chara](#chara)
2. `level` (int): often `6`, `9`, `12`, `15`, `18`

### get_level

`int get_level(int chara)`

No. 840. Called 18 times.

1. `chara` (int): one of [Chara](#chara)

### is_arts

`int is_arts(int chara, int arts)`

No. 841. Called 7,726 times.

1. `chara` (int): one of [Chara](#chara)
2. `arts` (int): often `1260L`, `1267L`, `1268L`, `1269L`, `1270L`

### add_arts

`void add_arts(int chara, int arts)`

No. 842. Called 6,179 times.

1. `chara` (int): one of [Chara](#chara)
2. `arts` (int): often `1297L`, `1326L`, `1423L`, `1424L`, `1325L`

### change_chara_data

`void change_chara_data(int chara, int data)`

No. 844. Called 6,394 times.

1. `chara` (int): one of [Chara](#chara)
2. `data` (int): often `203`, `201`, `202`, `205`, `207`

### set_costume

`int set_costume(int chara, int costume)`

No. 845. Called 4,721 times.

1. `chara` (int): one of [Chara](#chara)
2. `costume` (int): often `52L`, `1L`, `7L`, `25L`, `43L`

### get_costume

`int get_costume(int chara)`

No. 846. Called 806 times.

1. `chara` (int): one of [Chara](#chara)

### get_costume_name

`char *get_costume_name(int costume)`

No. 847. Called 2 times.

1. `costume` (int)

### recover_party_hp

`void recover_party_hp()`

No. 848. Called 771 times.

### add_skill

`void add_skill(int chara, int skill)`

No. 849. Called 772 times.

1. `chara` (int): one of [Chara](#chara)
2. `skill` (int)

### get_skill_name

`char *get_skill_name(int skill)`

No. 851. Called 771 times.

1. `skill` (int)

### get_arts_name

`char *get_arts_name(int arts)`

No. 852. Called 771 times.

1. `arts` (int)

### get_battle_count

`int get_battle_count()`

No. 853. Called 3,866 times.

### set_recipe_exp

`void set_recipe_exp(int recipe, int exp)`

No. 855. Called once.

1. `recipe` (int)
2. `exp` (int): often `24`

### complete_monster_book

`void complete_monster_book()`

No. 857. Called once.

### complete_item_book

`void complete_item_book()`

No. 858. Called once.

### save_party

`void save_party()`

No. 859. Called 6,174 times.

### clear_party

`void clear_party()`

No. 860. Called 3,088 times.

### restore_party

`void restore_party()`

No. 861. Called 6,172 times.

### set_party_front

`int set_party_front(int chara)`

No. 862. Called 2,316 times.

1. `chara` (int): one of [Chara](#chara)

### reset_game

`void reset_game()`

No. 863. Called once.

### get_battle_chara_name

`char *get_battle_chara_name(int index)`

No. 865. Called 25,443 times.

1. `index` (int)

### get_costume_level

`int get_costume_level(int chara, int costume)`

No. 867. Called 74 times.

1. `chara` (int): one of [Chara](#chara)
2. `costume` (int): often `70L`, `72L`, `19L`, `21L`, `32L`

### is_grade_bonus

`int is_grade_bonus(int grade_bonus)`

No. 869. Called 4,631 times.

1. `grade_bonus` (int): often `52L`, `23L`, `36L`, `39L`

### get_difficulty

`int get_difficulty()`

No. 870. Called 2 times.

### get_battle_member_max

`int get_battle_member_max()`

No. 871. Called 3,860 times.

### get_ebg

`int get_ebg(int chara)`

No. 872. Called 3,862 times.

1. `chara` (int): one of [Chara](#chara)

### set_ebg

`void set_ebg(int chara, int value)`

No. 873. Called 3,861 times.

1. `chara` (int): one of [Chara](#chara)
2. `value` (int): often `99`

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `int abs(int value)`
- `void add_arts_message(int chara, int arts)`
- `void add_costume_message(int chara, int item)`
- `void add_gald_message(int num)`
- `void add_item_jingle(int item, int num)`
- `void add_item_message(int item, int num)`
- `void add_klarth_title_count()`
- `void add_prize_items()`
- `void add_skill_message(int chara, int skill)`
- `void add_title_message(int chara, int title)`
- `void appear_stretch(int person, u32 se)`
- `void appear_thunder(int person, int id, float x, float y, float z, u32 se)`
- `void appear_warp(int person, int gadget, float x, float y, float z, float dir, float unused, u32 se)`
- `void apply_camera_limits()`
- `void change_camera_limit(short id)`
- `void change_map_return()`
- `void check_klarth_title()`
- `void check_save_point(int index)`
- `void clear_camera_limits()`
- `void clear_event_flags()`
- `int cnv_pt_no_to_ev_no(int pt_no)`
- `int compare_float(float a, int compare, float b)`
- `void delete_ef_all()`
- `void delete_effect_at(int id)`
- `void disp_ef(int id, int effect, int index, float x, float y, float z)`
- `void disp_ef_loop(int id, int effect, int index, float x, float y, float z)`
- `void event_skip_th()`
- `float fabsf(float value)`
- `void fade_in(int fade, int frames)`
- `void fade_in_wait(int fade, int frames)`
- `void fade_out_wait(int fade, int frames)`
- `void finish_event_all()`
- `void finish_event_no_demo()`
- `void finish_main_event_proc()`
- `void finish_sub_event_proc()`
- `void float_landing_motion(int person, float z, float range, float frames)`
- `void float_motion(int person, float range, float frames, float z)`
- `float get_abs_angle(float angle)`
- `float get_angle_by_cos(float x, float radius)`
- `float get_angle_by_sin(float y, float radius)`
- `int get_camera_axis(int axis, float distance)`
- `float get_camera_axis_offset(int axis, int unused)`
- `float get_camera_dir(float offset)`
- `int get_camera_limit_id()`
- `void get_camera_limits(int unused, Vec3 *eye_min, Vec3 *eye_max, Vec3 *at_min, Vec3 *at_max)`
- `void get_circle_pos(Vec3 *pos, Vec3 *center, float radius, float angle)`
- `int get_dir8_of_angle(float angle)`
- `int get_effect_frames(int effect, int index)`
- `int get_flag_at(int flag)`
- `float get_person_dir(int person, int target_person)`
- `float get_person_dir_camera(int person, int target_person)`
- `void get_pos(int person, Vec3 *pos)`
- `int get_skip_state()`
- `void has_equip(int item)`
- `void init_map_sound()`
- `void init_motion_detail(int index)`
- `void init_save_points()`
- `void is_far_from_player(float x, float y, float range)`
- `int is_float_landing_end(int person)`
- `int is_id_end(int id)`
- `int is_in_range(float x, float y, float range, int person)`
- `void is_medal_complete()`
- `int is_motion_detail(int person)`
- `void is_party_complete()`
- `void is_title_complete()`
- `void load_event_bgm()`
- `void load_map_sound_wait(u32 sound_map)`
- `void load_scenario_sound()`
- `void move_camera_person(float x, float y, float z, float speed, int wait)`
- `void move_pos_at(int person, float x, float y, float z, float speed)`
- `void move_pos_dir(int person, float x, float y, float z, float speed, float dir)`
- `int move_pos_ef(int id, float x, float y, float z, float speed)`
- `int move_pos_ef_th(int id, float x, float y, float z, float speed)`
- `void move_pos_fix_dir(int person, float x, float y, float z, float speed)`
- `void move_pos_motion(int person, float x, float y, float z, float speed, char *motion, float dir)`
- `void move_pos_offset(int person, float x, float y, float z, float speed)`
- `int move_pos_spline_ef_th(int id, Vec3 *start_pos, Vec3 *middle_pos, Vec3 *end_pos, u16 frames)`
- `void on_interrupt_map(int kind, int *args)`
- `void on_interrupt_save_point(int kind, int *args)`
- `void open_message_at(int window, int flags, int x, int y, Message *message)`
- `void party_in_message(int chara)`
- `void party_in_message2(int chara1, int chara2)`
- `void party_in_message3(int chara1, int chara2, int chara3)`
- `void party_in_message_all()`
- `void party_out_message(int chara)`
- `void party_out_message2(int chara1, int chara2)`
- `void party_out_message3(int chara1, int chara2, int chara3)`
- `void party_out_message4(int chara1, int chara2, int chara3, int chara4)`
- `void party_out_message_all()`
- `void party_out_message_equip(int chara)`
- `void party_out_message_equip2(int chara1, int chara2)`
- `void party_out_message_equip3(int chara1, int chara2, int chara3)`
- `void party_out_message_equip4(int chara1, int chara2, int chara3, int chara4)`
- `void pause_ef_all()`
- `void play_map_bgm()`
- `void play_map_bgm_fade(u32 frames)`
- `float powi(float value, int exponent)`
- `void remove_item_message(int item, int num)`
- `void reset_map_color()`
- `void resume_ef_all()`
- `void resume_sound()`
- `int return_zero()`
- `void save_return_pos()`
- `void select_warp_map(int warp)`
- `int select_yes_no(u32 se, int unused, int unused2)`
- `void set_alpha(int person, int alpha, int frames)`
- `void set_alpha_th(int person, int alpha, int frames)`
- `void set_around_look_th(int person, int count, int frames, int wait_frames, float angle, float end_dir)`
- `int set_balloon_auto(int person, int balloon)`
- `void set_balloon_wait(int person, int balloon)`
- `void set_cam_limit_trap(short id, float x1, float y1, float z1, float x2, float y2, float z2, float height)`
- `void set_cam_limit_var(short id, int unused, int camera_param, float value)`
- `void set_camera_eye_pos(float x, float y, float z)`
- `void set_camera_far(float distance)`
- `void set_camera_limit_id(int id)`
- `void set_camera_limits(Vec3 *eye_min, Vec3 *eye_max, Vec3 *at_min, Vec3 *at_max)`
- `void set_camera_limits_auto(int set_distance, Vec3 *limit_min, Vec3 *limit_max)`
- `void set_camera_person_pos(float x, float y, float z)`
- `void set_camera_wait(float x, float y, float z, float angle_x, float angle_y, float angle_z, float distance)`
- `void set_darkness_camera(float z)`
- `void set_darkness_camera_th(int *loop, int *running, float z)`
- `void set_dir_after_move(int person, float dir)`
- `void set_dir_at(int person, float dir)`
- `void set_dir_both(int person, float dir)`
- `void set_dir_to_player(int person)`
- `void set_etos_flag()`
- `void set_flag_value(int flag, int value)`
- `void set_gadget_alpha(int gadget, float start_alpha, float end_alpha, int frames)`
- `void set_gadget_alpha_th(int gadget, float start_alpha, float end_alpha, int frames)`
- `void set_jump(int person, Vec3 *end_pos, float height, float up_frames, float frames)`
- `void set_jump_th(int person, Vec3 *end_pos, float height, float up_frames, float frames)`
- `void set_map_mark_all(int mark, int era)`
- `void set_motion_detail_th(int person, char *motion, int start_frame, int end_frame, int loop)`
- `void set_motion_dir(int person, char *motion, float dir)`
- `void set_motion_keep_dir(int person, char *motion)`
- `void set_motion_only_dir(int person, char *motion, float dir)`
- `void set_motion_start(int person, char *motion)`
- `void set_person_at(int person, float x, float y, float z, float dir, char *model, int move_type, float speed)`
- `void set_person_color(int person, int r, int g, int b)`
- `void set_person_color_sepia(int person)`
- `void set_player_to_camera()`
- `void set_pos_dir(int person, float x, float y, float z, float dir)`
- `void set_return_pos(float x, float y, float z, float dir, int map)`
- `void set_turn(int person, float dir, int frames, int turn_type, int per_step)`
- `void set_turn_after_move(int person, float dir, int frames, int turn_type, int per_step)`
- `void set_turn_person(int person, int target_person, int frames, int turn_type, int per_step)`
- `void set_turn_person_th(int person, int target_person, int frames, int turn_type, int per_step)`
- `void set_turn_th(int person, float dir, int frames, int turn_type, int per_step)`
- `void set_vec3(Vec3 *vec, float x, float y, float z)`
- `void set_warp_point(float x, float y, float z)`
- `void set_watch_c2c_th(int person, int target_person)`
- `void shake_scale(int person)`
- `void skip_event()`
- `void start_demo_fade_out()`
- `void start_main_event()`
- `void start_sub_event()`
- `void start_warp()`
- `void stop_around_look(int person)`
- `void stop_float_motion(int person)`
- `void stop_motion_detail(int person)`
- `void stop_move(int person)`
- `void stop_turn(int person)`
- `void stretch_th(int person, u32 se)`
- `void thunder_th(int person, int id, float x, float y, float z, u32 se)`
- `void vanish_stretch(int person, u32 se)`
- `void vanish_thunder(int person, int id, float x, float y, float z, u32 se)`
- `void vanish_warp(int person, int gadget, float x, float y, float z, float dir, float unused, u32 se)`
- `void wait_button_or_time(int frames)`
- `void wait_effect_load(int effect)`
- `void wait_event(int wait_type, int value, int value2)`
- `void wait_id_end_all()`
- `void wait_motion(int person, int unused)`
- `void wait_move(int person)`
- `void warp_th(int person, int gadget, float x, float y, float z, float dir, float unused, u32 se)`

## Constants

### Action

`ACTION_NONE` = 0, `ACTION_ENTER` = 1, `ACTION_TALK` = 2, `ACTION_WORLD_MAP` = 3, `ACTION_SHOP` = 4, `ACTION_EXAMINE` = 5, `ACTION_OPEN` = 6, `ACTION_PUSH` = 7, `ACTION_PULL` = 8, `ACTION_OPERATE` = 9, `ACTION_SWITCH` = 10, `ACTION_CLIMB` = 11, `ACTION_GO_DOWN` = 12, `ACTION_JUMP` = 13, `ACTION_HIT` = 14, `ACTION_READ` = 15, `ACTION_REST` = 16, `ACTION_EAT` = 17, `ACTION_GO_OUT` = 18, `ACTION_MOVE` = 19, `ACTION_GRAB` = 20, `ACTION_UNKNOWN` = 21, `ACTION_SURPRISE` = 22, `ACTION_SAVE` = 23, `ACTION_WARP` = 24, `ACTION_FISH` = 25, `ACTION_LOOK` = 26

### Button

`BUTTON_SELECT` = 0x1, `BUTTON_START` = 0x8, `BUTTON_UP` = 0x10, `BUTTON_RIGHT` = 0x20, `BUTTON_DOWN` = 0x40, `BUTTON_LEFT` = 0x80, `BUTTON_L` = 0x100, `BUTTON_R` = 0x200, `BUTTON_TRIANGLE` = 0x1000, `BUTTON_CIRCLE` = 0x2000, `BUTTON_CROSS` = 0x4000, `BUTTON_SQUARE` = 0x8000

### CameraParam

`CAMERA_PARAM_EYE_DELAY` = 3, `CAMERA_PARAM_AT_DELAY` = 4, `CAMERA_PARAM_EYE_FOLLOW_X` = 5, `CAMERA_PARAM_EYE_FOLLOW_Y` = 6, `CAMERA_PARAM_EYE_FOLLOW_Z` = 7, `CAMERA_PARAM_EYE_MIN_X` = 8, `CAMERA_PARAM_EYE_MAX_X` = 9, `CAMERA_PARAM_EYE_MIN_Y` = 10, `CAMERA_PARAM_EYE_MAX_Y` = 11, `CAMERA_PARAM_EYE_MIN_Z` = 12, `CAMERA_PARAM_EYE_MAX_Z` = 13, `CAMERA_PARAM_AT_MIN_X` = 14, `CAMERA_PARAM_AT_MAX_X` = 15, `CAMERA_PARAM_AT_MIN_Y` = 16, `CAMERA_PARAM_AT_MAX_Y` = 17, `CAMERA_PARAM_AT_MIN_Z` = 18, `CAMERA_PARAM_AT_MAX_Z` = 19

### Chara

`CHARA_DIO` = 1, `CHARA_MEL` = 2, `CHARA_KUL` = 3, `CHARA_CRESS` = 4, `CHARA_MINT` = 5, `CHARA_CHESTER` = 6, `CHARA_ARCHE` = 7, `CHARA_KLARTH` = 8, `CHARA_SUZU` = 9, `CHARA_RONDOLINE` = 10, `CHARA_MONSTER` = 11

### Fade

`FADE_IN_BLACK` = 0, `FADE_OUT_BLACK` = 1, `FADE_IN_WHITE` = 2, `FADE_OUT_WHITE` = 3, `FADE_CROSS` = 4, `FADE_NONE` = 5

### GadgetParam

`GADGET_PARAM_FRAME` = 1, `GADGET_PARAM_SPEED` = 2, `GADGET_PARAM_SCALE` = 4, `GADGET_PARAM_SCALE_X` = 5, `GADGET_PARAM_SCALE_Y` = 6, `GADGET_PARAM_SCALE_Z` = 7, `GADGET_PARAM_POS_X` = 8, `GADGET_PARAM_POS_Y` = 9, `GADGET_PARAM_POS_Z` = 10, `GADGET_PARAM_DIR_X` = 11, `GADGET_PARAM_DIR_Y` = 12, `GADGET_PARAM_DIR_Z` = 13, `GADGET_PARAM_RED` = 14, `GADGET_PARAM_GREEN` = 15, `GADGET_PARAM_BLUE` = 16, `GADGET_PARAM_ALPHA` = 17

### Person

`PERSON_DIO` = 12, `PERSON_MEL` = 13, `PERSON_KUL` = 14, `PERSON_ARCHE` = 15, `PERSON_CHESTER` = 16, `PERSON_MINT` = 17, `PERSON_KLARTH` = 18, `PERSON_CRESS` = 19, `PERSON_SUZU` = 20, `PERSON_DHAOS` = 21, `PERSON_RONDOLINE` = 22, `PERSON_ETOS` = 24, `PERSON_ALBERT` = 25, `PERSON_CAMERA` = 251, `PERSON_PLAYER` = 999999

### PersonParam

`PERSON_PARAM_VISIBLE` = 1, `PERSON_PARAM_FIX_DIR` = 4, `PERSON_PARAM_MOVE_IN_DEMO` = 9, `PERSON_PARAM_RED` = 11, `PERSON_PARAM_GREEN` = 12, `PERSON_PARAM_BLUE` = 13, `PERSON_PARAM_ALPHA` = 14, `PERSON_PARAM_LAST_FRAME` = 15, `PERSON_PARAM_FRAME` = 16, `PERSON_PARAM_FRAME_TIME` = 17

### PersonValue

`PERSON_VALUE_SCALE_X` = 2, `PERSON_VALUE_SCALE_Y` = 3

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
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
```
