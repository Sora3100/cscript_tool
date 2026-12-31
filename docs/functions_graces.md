# Functions of the scripts: Tales of Graces, Graces f

Made by `tools/function_docs.py`; change `hosts/graces.h` instead of this file.

603 functions of the game, 603 with a name, and 361 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### start_demo

`int start_demo()`

No. 1. Called 40,742 times.

### finish_demo

`int finish_demo()`

No. 2. Called 34,474 times.

### fade

`void fade(int layer, int fade, float sec)`

No. 3. Called 80,981 times.

1. `layer` (int): often `0L`, `1L`
2. `fade` (int): one of [Fade](#fade)
3. `sec` (float): often `0.5f`, `0.25f`, `0.016700001f`, `1.0f`, `0.0f`

### set_fade_color

`void set_fade_color(int layer, float r, float g, float b)`

No. 4. Called 20,716 times.

1. `layer` (int): often `0L`, `1L`
2. `r` (float): often `0.0f`, `0`, `1.0f`, `0.8f`, `0.90000004f`
3. `g` (float): often `0.0f`, `0`, `1.0f`, `0.8f`, `0.5f`
4. `b` (float): often `0.0f`, `0`, `1.0f`, `0.8f`, `0.25f`

### get_fade

`int get_fade(int layer)`

No. 5. Called 9,611 times.

1. `layer` (int): often `1L`, `0L`

### encount_test

`void encount_test()`

No. 6. Called 3,050 times.

### is_input_on

`int is_input_on(int pad, int buttons)`

No. 7. Called 6,165 times.

1. `pad` (int): often `0`
2. `buttons` (int): often `0xffffff`, `128L`, `16L`, `32L`, `256L`

### is_input_press

`int is_input_press(int pad, int buttons)`

No. 9. Called 22,146 times.

1. `pad` (int): often `0`
2. `buttons` (int): often `0xffffff`, `128L`, `0xffffffff`, `2L`, `512L`

### is_input_repeat

`int is_input_repeat(int pad, int buttons)`

No. 11. Called 2,255 times.

1. `pad` (int): often `0`
2. `buttons` (int): often `16L`, `32L`, `65536`, `131072`, `262144`

### get_demo

`int get_demo()`

No. 12. Called 1,246 times.

### set_flag

`void set_flag(int flag)`

No. 15. Called 56,424 times.

1. `flag` (int): often `10L`, `5L`, `6L`, `102L`, `103L`

### reset_flag

`void reset_flag(int flag)`

No. 16. Called 49,982 times.

1. `flag` (int): often `6L`, `9L`, `103L`, `3999L`, `10L`

### reverse_flag

`int reverse_flag(int flag)`

No. 17. Called 512 times.

1. `flag` (int): often `1038L`, `1041L`, `1049L`, `1066L`, `1075L`

### get_flag

`int get_flag(int flag)`

No. 18. Called 93,833 times.

1. `flag` (int): often `5L`, `11L`, `9L`, `6L`, `103L`

### memcpy

`void memcpy(void *dst, void *src, int size)`

No. 19. Called 438 times.

1. `dst` (void *)
2. `src` (void *)
3. `size` (int): often `0x0024`

### memset

`void memset(void *dst, int value, int size)`

No. 22. Called 7,993 times.

1. `dst` (void *)
2. `value` (int): often `0`
3. `size` (int): often `0x0030`, `0x3cc`, `0x96c`, `0x191c`, `0x190c`

### strcpy

`void strcpy(char *dst, char *src)`

No. 23. Called 34,432 times.

1. `dst` (char *)
2. `src` (char *)

### strcmp

`int strcmp(char *a, char *b)`

No. 24. Called 4,310 times.

1. `a` (char *)
2. `b` (char *)

### strlen

`int strlen(void *text)`

No. 25. Called 78,595 times.

1. `text` (void *)

### sin

`float sin(float rad)`

No. 26. Called 34,166 times.

1. `rad` (float)

### cos

`float cos(float rad)`

No. 27. Called 12,353 times.

1. `rad` (float)

### atan2

`float atan2(float y, float x)`

No. 30. Called 29,349 times.

1. `y` (float)
2. `x` (float)

### sqrt

`float sqrt(float value)`

No. 31. Called 34,148 times.

1. `value` (float)

### abs

`float abs(float value)`

No. 32. Called 57,941 times.

1. `value` (float)

### rand

`int rand(int max)`

No. 33. Called 59,314 times.

1. `max` (int): often `0`, `10000`, `2000`, `360`, `100`

### get_debug

`int get_debug()`

No. 34. Called 652 times.

### open_message

`void open_message(int window, int flags, float time, int type, int style, int hno, float x, float y, float w, float h, char *name, char *text)`

No. 36. Called 67,276 times.

1. `window` (int): often `0L`, `3L`, `7L`, `1L`, `2L`
2. `flags` (int): often `0`, `8L`, `-2147483648`, `32L`, `4096L`
3. `time` (float): often `0`, `0.0f`, `4.7f`, `4.6f`, `0L`
4. `type` (int): often `2L`, `1L`, `0L`
5. `style` (int): often `0L`, `2L`, `3L`, `1L`, `0`
6. `hno` (int): one of [Hno](#hno)
7. `x` (float): often `320`, `0`, `0.0f`, `854`, `64`
8. `y` (float): often `224`, `0`, `9999`, `0.0f`, `448`
9. `w` (float): often `0`, `560`, `0.0f`, `30.0f`, `225`
10. `h` (float): often `0`, `0.0f`, `30.0f`, `160`, `0L`
11. `name` (char *): often `0`
12. `text` (char *)

### close_message

`void close_message(int window, int wait)`

No. 37. Called 301 times.

1. `window` (int): often `1L`, `4L`, `5L`, `6L`, `0L`
2. `wait` (int): often `0`, `1`

### set_message

`void set_message(int window, float time, char *text)`

No. 38. Called 19 times.

1. `window` (int): often `1L`, `5L`
2. `time` (float): often `0`
3. `text` (char *)

### get_message

`int get_message(int window)`

No. 39. Called 16 times.

1. `window` (int): often `1L`, `4L`, `5L`

### dummy_music

`void dummy_music(int unused)`

No. 40. Called 3,050 times.

1. `unused` (int): often `1`

### dummy_se

`void dummy_se(int unused)`

No. 41. Called 6,100 times.

1. `unused` (int): often `503`, `508`

### dummy_voice

`void dummy_voice(int unused)`

No. 42. Called 3,051 times.

1. `unused` (int): often `0`

### get_global

`GlobalWork *get_global()`

No. 43. Called 4,285 times.

### set_act_info

`void set_act_info(int actinfo, int slot)`

No. 44. Called 84 times.

1. `actinfo` (int): often `0L`, `27L`
2. `slot` (int): often `2L`, `1L`

### open_message_data

`void open_message_data(int window, int flags, float time, float x, float y, float w, float h, MessageData *data)`

No. 45. Called 3 times.

1. `window` (int): often `0L`
2. `flags` (int): often `8L`
3. `time` (float): often `0`
4. `x` (float): often `0`
5. `y` (float): often `0`
6. `w` (float): often `0`
7. `h` (float): often `0`
8. `data` (MessageData *)

### wait_close_message

`void wait_close_message(int window)`

No. 46. Called 33,227 times.

1. `window` (int): often `0L`, `4L`, `5L`, `1`, `2`

### select

`int select(int window, int num, int cursor, int cancel)`

No. 47. Called 28,489 times.

1. `window` (int): often `3L`, `0`, `3`, `1L`, `2L`
2. `num` (int): often `4`, `12`, `8`, `1`, `2`
3. `cursor` (int): often `1`, `2`, `0`
4. `cancel` (int): often `0`, `2L`, `1L`

### setup_field_item

`void setup_field_item(void *items, void *treasure)`

No. 49. Called 60 times.

1. `items` (void *)
2. `treasure` (void *)

### get_treasure

`int get_treasure(int window, int flags, Treasure *treasure)`

No. 50. Called 6,719 times.

1. `window` (int): often `0`, `0L`, `1L`, `3`
2. `flags` (int): often `8L`, `0`, `32L`
3. `treasure` (Treasure *)

### set_treasure_gald

`void set_treasure_gald(Treasure *treasure, int gald, int get_se)`

No. 51. Called 3,050 times.

1. `treasure` (Treasure *)
2. `gald` (int)
3. `get_se` (int)

### set_treasure_item

`void set_treasure_item(Treasure *treasure, int item, int, int num, int get_se)`

No. 53. Called 3,105 times.

1. `treasure` (Treasure *)
2. `item` (int): often `1800L`, `774L`, `832L`
3. unknown (int): often `0`
4. `num` (int): often `1`, `5`
5. `get_se` (int): often `1L`, `2L`

### set_map_jump_data

`void set_map_jump_data(int num, float *pos, char *names)`

No. 54. No script calls it.

1. `num` (int)
2. `pos` (float *)
3. `names` (char *)

### wait_message_page

`int wait_message_page(int window, int page)`

No. 56. Called 3,246 times.

1. `window` (int): often `0L`, `0`
2. `page` (int): often `2`, `3`, `4`, `5`, `6`

### strget

`char *strget(char *text)`

No. 57. Called 530,690 times.

1. `text` (char *)

### open_message_data2

`void open_message_data2(int window, int flags, float time, int hno, float x, float y, float w, float h, MessageData *data)`

No. 59. Called 13,068 times.

1. `window` (int): often `0L`, `4L`, `1`, `5L`, `2`
2. `flags` (int): often `8L`, `0`, `4L`, `256L`
3. `time` (float): often `0`
4. `hno` (int): one of [Hno](#hno)
5. `x` (float): often `0`, `-15.0f`, `-10.0f`, `15.0f`
6. `y` (float): often `0`, `-30`, `-20`, `-10`, `-10.0f`
7. `w` (float): often `0`
8. `h` (float): often `0`
9. `data` (MessageData *)

### battle

`int battle(int group, int map, int)`

No. 61. Called 3,273 times.

1. `group` (int): often `190L`, `192L`, `191L`
2. `map` (int): often `0`
3. unknown (int): often `0`

### start_location_navi

`void start_location_navi()`

No. 62. Called 3,081 times.

### set_draw_str_default

`void set_draw_str_default(int slot)`

No. 63. Called 8,843 times.

1. `slot` (int): often `0L`, `5`, `1L`, `2L`, `0`

### set_draw_str

`void set_draw_str(int slot, void *text, float time, int flags)`

No. 64. Called 14,110 times.

1. `slot` (int): often `0L`, `5`, `1L`, `2L`, `3L`
2. `text` (void *): often `0`
3. `time` (float): often `0`, `5.0f`
4. `flags` (int): often `0`, `0x100000`

### set_draw_str_size

`void set_draw_str_size(int slot, float w, float h)`

No. 66. Called 1,208 times.

1. `slot` (int): often `0L`, `1L`
2. `w` (float): often `30`
3. `h` (float): often `30`

### set_draw_str_type

`void set_draw_str_type(int slot, int type)`

No. 67. Called 299 times.

1. `slot` (int)
2. `type` (int): often `2L`

### set_draw_str_edge

`void set_draw_str_edge(int slot, int edge)`

No. 68. Called 44 times.

1. `slot` (int)
2. `edge` (int): often `1`

### set_draw_str_edge_rgb

`void set_draw_str_edge_rgb(int slot, int r, int g, int b)`

No. 70. Called 44 times.

1. `slot` (int)
2. `r` (int)
3. `g` (int): often `0`
4. `b` (int): often `0`

### set_draw_str_back

`void set_draw_str_back(int slot, int back)`

No. 72. Called 3,937 times.

1. `slot` (int)
2. `back` (int): often `2L`

### set_draw_str_origin

`void set_draw_str_origin(int slot, int x, int y)`

No. 74. Called 7,296 times.

1. `slot` (int): often `0L`, `0`
2. `x` (int): often `2L`, `1L`, `0L`, `2`
3. `y` (int): often `1L`, `0L`, `1`

### set_draw_str_base

`void set_draw_str_base(int slot, int, int x, int y)`

No. 75. Called 8,413 times.

1. `slot` (int): often `0L`, `5`, `0`
2. unknown (int): often `2L`, `0L`, `1L`, `2`
3. `x` (int): often `2L`, `1L`, `0L`, `1`
4. `y` (int): often `2L`, `1L`, `2`

### set_draw_str_position

`void set_draw_str_position(int slot, float x, float y)`

No. 76. Called 8,842 times.

1. `slot` (int): often `0L`, `5`, `2L`, `0`
2. `x` (float): often `0`, `0.0f`, `300`, `16`
3. `y` (float): often `-40`, `400`, `0`, `-62`

### set_draw_str_move

`void set_draw_str_move(int slot, float, float, int, int)`

No. 77. Called 3,937 times.

1. `slot` (int)
2. unknown (float): often `1.0f`, `0.4f`
3. unknown (float): often `400.0f`
4. unknown (int): often `4L`, `2L`
5. unknown (int): often `3L`, `2L`

### open_message_dir

`void open_message_dir(int window, int flags, float time, int type, int style, int hno, int dir, float x, float y, float w, float h, char *name, char *text)`

No. 80. No script calls it.

1. `window` (int)
2. `flags` (int)
3. `time` (float)
4. `type` (int)
5. `style` (int)
6. `hno` (int): one of [Hno](#hno)
7. `dir` (int)
8. `x` (float)
9. `y` (float)
10. `w` (float)
11. `h` (float)
12. `name` (char *)
13. `text` (char *)

### open_message_dir_data2

`void open_message_dir_data2(int window, int flags, float time, int hno, int dir, float x, float y, float w, float h, MessageData *data)`

No. 82. Called 3,866 times.

1. `window` (int): often `0L`, `0`
2. `flags` (int): often `0`, `8L`, `256L`
3. `time` (float): often `0`
4. `hno` (int): one of [Hno](#hno)
5. `dir` (int): often `1L`, `0`, `0L`
6. `x` (float): often `0`, `-15.0f`, `-30.0f`, `-10.0f`, `5.0f`
7. `y` (float): often `0`, `-50`, `-30`, `-10.0f`, `-20.0f`
8. `w` (float): often `0`
9. `h` (float): often `0`
10. `data` (MessageData *)

### set_char_name_type

`void set_char_name_type(int hno, int type)`

No. 83. Called 6,515 times.

1. `hno` (int): one of [Hno](#hno)
2. `type` (int): often `0L`, `1L`

### set_message_person

`void set_message_person(int window, int hno, int dir, float x, float y)`

No. 85. Called 2,946 times.

1. `window` (int): often `0L`, `4L`, `1`, `2`, `3`
2. `hno` (int): one of [Hno](#hno)
3. `dir` (int): often `0L`, `1L`
4. `x` (float): often `0`
5. `y` (float): often `0`

### set_message_adjust_margin

`void set_message_adjust_margin(int window, float margin)`

No. 86. Called 2,149 times.

1. `window` (int)
2. `margin` (float): often `8`

### open_message_proj

`void open_message_proj(int window, int flags, float time, int type, int style, float angle, float offset_angle, float x, float y, float w, float h, char *name, char *text)`

No. 87. Called 3,188 times.

1. `window` (int): often `0L`
2. `flags` (int): often `8L`, `0`
3. `time` (float): often `0.0f`
4. `type` (int): often `1L`
5. `style` (int): often `0L`
6. `angle` (float): often `0.0f`
7. `offset_angle` (float): often `0.0f`
8. `x` (float): often `100.0f`, `500.0f`, `150.0f`, `600.0f`, `550.0f`
9. `y` (float): often `100.0f`, `120.0f`, `400.0f`, `150.0f`, `200.0f`
10. `w` (float): often `0.0f`
11. `h` (float): often `0.0f`
12. `name` (char *)
13. `text` (char *)

### open_message_proj_data

`void open_message_proj_data(int window, int flags, float time, float angle, float offset_angle, float x, float y, float w, float h, MessageData *data)`

No. 88. Called 7,136 times.

1. `window` (int): often `0L`, `2`, `4`, `1`, `3`
2. `flags` (int): often `0`, `8L`, `256L`
3. `time` (float): often `0`, `0.0f`
4. `angle` (float)
5. `offset_angle` (float)
6. `x` (float): often `320`, `350`, `300`, `400`, `250`
7. `y` (float): often `100`, `88`, `120`, `150`, `50`
8. `w` (float): often `0`, `0.0f`
9. `h` (float): often `0`, `0.0f`
10. `data` (MessageData *)

### start_event_mode

`void start_event_mode()`

No. 90. Called 3,293 times.

### finish_event_mode

`void finish_event_mode()`

No. 91. Called 12,446 times.

### get_system_name

`char *get_system_name(int name_kind, int id)`

No. 92. Called 16,285 times.

1. `name_kind` (int): one of [NameKind](#namekind)
2. `id` (int): often `11`, `1804L`, `17`, `9`, `12`

### encount_battle

`int encount_battle(int group, int enemy, int map, int advantage)`

No. 94. Called 463 times.

1. `group` (int)
2. `enemy` (int)
3. `map` (int): often `0`
4. `advantage` (int): often `0`

### set_draw_str_mode

`void set_draw_str_mode(int slot, int mode)`

No. 95. Called 3,494 times.

1. `slot` (int): often `0L`, `1L`
2. `mode` (int): often `1L`

### set_draw_str_person

`void set_draw_str_person(int slot, int person)`

No. 96. Called 3,716 times.

1. `slot` (int): often `0L`, `1L`
2. `person` (int)

### set_draw_str_mouth

`void set_draw_str_mouth(int slot, int mouth)`

No. 97. Called 441 times.

1. `slot` (int): often `1L`, `0L`
2. `mouth` (int): often `5L`, `1L`

### update_message_mouth

`void update_message_mouth(int window, int mouth)`

No. 101. Called 309 times.

1. `window` (int): often `0L`, `2`
2. `mouth` (int): often `1L`, `-2147483646`, `-2147483647`, `-2147483648`, `2L`

### mset_map_env_anime

`void mset_map_env_anime(char *name, int anime)`

No. 102. Called 2,454 times.

1. `name` (char *): often `0`
2. `anime` (int): often `-1`

### mset_map_env_blend

`void mset_map_env_blend(char *name, float rate)`

No. 103. Called 3 times.

1. `name` (char *)
2. `rate` (float): often `0.0f`

### mset_map_env_blend_rate

`void mset_map_env_blend_rate(float rate)`

No. 104. Called 3 times.

1. `rate` (float)

### set_message_wait_time

`void set_message_wait_time(float time)`

No. 105. Called 3 times.

1. `time` (float): often `0.0f`

### wait_draw_str_voice

`void wait_draw_str_voice(int slot)`

No. 107. Called 3,050 times.

1. `slot` (int): often `0L`

### get_treasure_flag

`int get_treasure_flag(int treasure_no)`

No. 108. Called 980 times.

1. `treasure_no` (int): often `641L`

### set_str_var

`void set_str_var(int var, char *text)`

No. 109. Called 170,372 times.

1. `var` (int): often `1`, `2`, `0`, `3`, `4`
2. `text` (char *)

### mset_chr_fs_se

`void mset_chr_fs_se(int hno, int on)`

No. 115. Called 9,337 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`, `0`

### open_message_proj_data2

`void open_message_proj_data2(int window, int flags, float time, int hno, float angle, float offset_angle, float x, float y, float w, float h, MessageData *data)`

No. 116. Called 3,050 times.

1. `window` (int): often `0L`
2. `flags` (int)
3. `time` (float): often `0.0f`
4. `hno` (int): one of [Hno](#hno)
5. `angle` (float)
6. `offset_angle` (float)
7. `x` (float)
8. `y` (float)
9. `w` (float): often `0.0f`
10. `h` (float): often `0.0f`
11. `data` (MessageData *)

### set_area_navigation

`void set_area_navigation(char *name)`

No. 117. Called 58 times.

1. `name` (char *)

### get_clear_count

`int get_clear_count()`

No. 119. Called 7 times.

### check_ending

`int check_ending()`

No. 120. Called 3 times.

### ending

`void ending()`

No. 121. Called 4 times.

### last_save

`void last_save()`

No. 122. Called 5 times.

### set_event_sound_buffer

`void set_event_sound_buffer(int on)`

No. 123. Called 30 times.

1. `on` (int): often `1`

### get_play_time

`int get_play_time()`

No. 126. Called 117 times.

### reset_report

`void reset_report()`

No. 127. Called 6,135 times.

### set_report_title

`void set_report_title(int chara, int title, int level)`

No. 128. Called 6,130 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)
3. `level` (int)

### set_report_party

`void set_report_party(char *text)`

No. 129. No script calls it.

1. `text` (char *)

### set_report_book

`void set_report_book(char *text)`

No. 130. Called 3,081 times.

1. `text` (char *)

### start_report

`void start_report()`

No. 131. Called 6,136 times.

### start_main_process

`void start_main_process()`

No. 132. Called 3,059 times.

### get_select_cursor

`int get_select_cursor(int window)`

No. 133. Called 14 times.

1. `window` (int): often `1L`, `3L`

### get_input_type

`int get_input_type(int unused)`

No. 134. Called 8 times.

1. `unused` (int): often `0`

### title_screen

`void title_screen()`

No. 136. Called 3 times.

### set_auto_event

`void set_auto_event()`

No. 137. Called 264 times.

### set_treasure_password_data

`void set_treasure_password_data(int index, int value, char *password)`

No. 140. Called 36 times.

1. `index` (int): often `0`
2. `value` (int): often `370`, `366`, `368`, `351`, `342`
3. `password` (char *)

### mset_loading_enable

`void mset_loading_enable(int on)`

No. 141. Called 246 times.

1. `on` (int): often `0`, `1`

### set_extra_perc

`void set_extra_perc(int percent)`

No. 142. Called 33 times.

1. `percent` (int)

### get_extra_perc

`int get_extra_perc()`

No. 143. Called 33 times.

### set_controller_mode

`void set_controller_mode(int mode)`

No. 144. Called 150 times.

1. `mode` (int): often `1`, `0`

### mset_npc_stop

`void mset_npc_stop(int stop)`

No. 145. Called 6,162 times.

1. `stop` (int): often `1`, `0`

### get_demo_detail

`int get_demo_detail()`

No. 146. Called 729 times.

### last_save2

`void last_save2()`

No. 147. Called 3 times.

### ending2

`void ending2()`

No. 148. Called 3 times.

### set_trophy

`void set_trophy(int trophy)`

No. 151. Called 17 times.

1. `trophy` (int): often `6L`, `0L`, `1L`, `2L`, `3L`

### enable_skip

`void enable_skip()`

No. 152. Called 265 times.

### set_treasure_gem

`void set_treasure_gem(Treasure *treasure, int gem, int num, int get_se)`

No. 153. Called once.

1. `treasure` (Treasure *)
2. `gem` (int): often `1`
3. `num` (int): often `2`
4. `get_se` (int): often `0`

### set_report_gem

`void set_report_gem(char *text)`

No. 154. Called 2,164 times.

1. `text` (char *)

### get_after_story

`int get_after_story()`

No. 155. Called 8 times.

### get_language

`int get_language()`

No. 157. Called 8,761 times.

### set_person

`int set_person(int hno, int model, int motion, float x, float y, float z, float dir)`

No. 257. Called 3,657 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `7111L`, `7032L`, `1345L`, `1346L`, `1300L`
3. `motion` (int): often `0L`, `0`, `2859009`, `5416961`, `5416960`
4. `x` (float): often `-14`, `0.0f`, `450.0f`, `300.0f`, `600.0f`
5. `y` (float): often `0.0f`, `206`, `-500.0f`, `1351.8f`, `1.0f`
6. `z` (float): often `956`, `200.0f`, `600.0f`, `0.0f`, `-200.0f`
7. `dir` (float): often `0.0f`, `0`, `325`, `-0.053553004f`

### del_person

`void del_person(int hno)`

No. 258. Called 12,926 times.

1. `hno` (int): one of [Hno](#hno)

### wait_turn

`void wait_turn(int hno, float dir, int wait)`

No. 259. Called 9,456 times.

1. `hno` (int): one of [Hno](#hno)
2. `dir` (float)
3. `wait` (int): often `1`, `0`

### get_dir_chr

`float get_dir_chr(int hno, int target_hno)`

No. 260. Called 19,563 times.

1. `hno` (int): one of [Hno](#hno)
2. `target_hno` (int): one of [Hno](#hno)

### wait_backturn

`void wait_backturn(int hno, int wait)`

No. 261. Called 22,203 times.

1. `hno` (int): one of [Hno](#hno)
2. `wait` (int): often `1`, `0`

### set_trap_line

`void set_trap_line(int trap, int num, Vec3 *pos)`

No. 262. Called 11,589 times.

1. `trap` (int): often `314090000`, `834090000`, `731066000`, `207010000`, `524020000`
2. `num` (int): often `2`, `4`
3. `pos` (Vec3 *)

### del_trap

`void del_trap(int trap)`

No. 263. Called 2,236 times.

1. `trap` (int): often `2400L`, `1900L`

### area_change

`void area_change(int sce, float x, float y, float z, float dir)`

No. 264. Called 27,103 times.

1. `sce` (int): often `65536`, `1245184`, `1507328`, `2490624`, `4325632`
2. `x` (float): often `0.0f`, `22393.746f`, `-502.40027f`, `-14.832304f`, `6804.582f`
3. `y` (float): often `0.0f`, `269.755f`, `81.49018f`, `8.446853f`, `-198.102f`
4. `z` (float): often `0.0f`, `-13604.319f`, `-666.4622f`, `16.59248f`, `39.482006f`
5. `dir` (float): often `0.0f`, `0.51244295f`, `-0.0077130003f`, `0.010316f`, `1.45502f`

### set_pos

`void set_pos(int hno, float x, float y, float z, float dir)`

No. 265. Called 19,507 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `96.5f`, `0.0f`, `-4259.3f`, `-642.44794f`, `144.1f`
3. `y` (float): often `0.0f`, `-330.0f`, `623.6f`, `262.0f`, `257.0f`
4. `z` (float): often `-31.4f`, `0.0f`, `-534.6f`, `11.379204f`, `2069.4f`
5. `dir` (float): often `0.0f`, `0`, `-1.4805679f`, `-0.4f`

### set_event_line

`void set_event_line(int event, int num, Vec3 *pos)`

No. 269. Called 4,200 times.

1. `event` (int): often `1500L`, `1501L`, `1502L`, `1503L`
2. `num` (int): often `2`, `4`
3. `pos` (Vec3 *)

### del_event

`void del_event(int event)`

No. 270. Called 10,132 times.

1. `event` (int): often `1402L`

### set_linehit

`void set_linehit(int linehit, int num, Vec3 *pos, int flag)`

No. 271. Called 11,282 times.

1. `linehit` (int): often `1600L`, `1601L`, `1602L`, `1019L`
2. `num` (int): often `4`, `2`, `3`
3. `pos` (Vec3 *)
4. `flag` (int): often `1`, `0`

### del_linehit

`void del_linehit(int linehit)`

No. 272. Called 3,632 times.

1. `linehit` (int): often `1602L`, `1600L`

### set_char_label

`void set_char_label(char *name, int id)`

No. 273. Called 34,162 times.

1. `name` (char *)
2. `id` (int): often `4018L`, `4021L`, `4007L`, `4003L`, `1800L`

### set_anime_label

`void set_anime_label(char *name, int id)`

No. 274. Called 127,003 times.

1. `name` (char *)
2. `id` (int): often `5376034`, `5376035`, `5383198`, `5383199`, `31744002`

### set_anime_change

`void set_anime_change(int hno, int anime, int loop, float blend)`

No. 275. Called 18,519 times.

1. `hno` (int): one of [Hno](#hno)
2. `anime` (int): often `0L`, `0`, `2828544`, `2828800`, `400310011`
3. `loop` (int): often `0L`, `2L`, `-1`, `0`, `4L`
4. `blend` (float): often `0.0f`, `0`, `0.25f`

### set_anime_frame

`void set_anime_frame(int hno, float time)`

No. 276. Called 38,257 times.

1. `hno` (int): one of [Hno](#hno)
2. `time` (float): often `0.0f`, `1001`, `1000`, `2001`, `500.0f`

### get_anime_frame

`float get_anime_frame(int hno)`

No. 277. Called 11,989 times.

1. `hno` (int): one of [Hno](#hno)

### get_anime_frame_max

`float get_anime_frame_max(int hno)`

No. 278. Called 33,051 times.

1. `hno` (int): one of [Hno](#hno)

### set_anime_speed

`void set_anime_speed(int hno, float speed)`

No. 279. Called 53,295 times.

1. `hno` (int): one of [Hno](#hno)
2. `speed` (float): often `1.0f`, `0.0f`, `0.5f`, `0.7f`, `0.6f`

### get_anime_speed

`float get_anime_speed(int hno)`

No. 280. Called 3,065 times.

1. `hno` (int): one of [Hno](#hno)

### get_anime_no

`int get_anime_no(int hno)`

No. 281. Called 51 times.

1. `hno` (int): one of [Hno](#hno)

### set_object

`int set_object(int hno, int model, int motion, float x, float y, float z, float dir)`

No. 282. Called 12,779 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `4001L`, `7112L`
3. `motion` (int): often `0L`, `0`
4. `x` (float): often `100`
5. `y` (float): often `100`
6. `z` (float): often `100`
7. `dir` (float): often `0.0f`

### set_disp_dist

`void set_disp_dist(int hno, float dist, float fade_dist)`

No. 283. Called 28,284 times.

1. `hno` (int): one of [Hno](#hno)
2. `dist` (float): often `-1.0f`, `10000`, `-1`, `6000`, `3000.0f`
3. `fade_dist` (float): often `-1.0f`, `-1`, `0`, `300.0f`, `0.0f`

### set_chr_rgba

`void set_chr_rgba(int hno, float r, float g, float b, float a)`

No. 284. Called 32,833 times.

1. `hno` (int): one of [Hno](#hno)
2. `r` (float): often `1.0f`, `0.7f`, `0.5f`, `0.6f`, `0.447f`
3. `g` (float): often `1.0f`, `0.5f`, `0.7f`, `0.6f`, `0.498f`
4. `b` (float): often `1.0f`, `0.5f`, `0.7f`, `1.1f`, `0.8f`
5. `a` (float): often `1.0f`, `0.6f`, `0.7f`, `0.5f`, `0.4f`

### set_base_map_rgba

`void set_base_map_rgba(float r, float g, float b, float a)`

No. 286. Called 3,966 times.

1. `r` (float): often `1.0f`
2. `g` (float): often `1.0f`
3. `b` (float): often `1.0f`
4. `a` (float): often `1.0f`

### set_chr_pibot

`void set_chr_pibot(int hno, float x, float y, float z)`

No. 287. Called 6,639 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `0.0f`, `0`
3. `y` (float): often `110.0f`, `0.0f`, `10.0f`, `115.0f`, `100.0f`
4. `z` (float): often `0.0f`, `0`, `50.0f`

### set_chr_chrhit

`void set_chr_chrhit(int hno, int on)`

No. 288. Called 31,633 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `0`, `1`, `3`

### set_chr_maphit

`void set_chr_maphit(int hno, int on)`

No. 289. Called 11,268 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `0`, `1`

### set_anime_timer

`void set_anime_timer(int hno, int type, float time)`

No. 290. Called 20,234 times.

1. `hno` (int): one of [Hno](#hno)
2. `type` (int): often `0L`, `5L`, `1L`, `6L`, `4L`
3. `time` (float): often `1000`, `500.0f`, `250.0f`, `1000.0f`, `5000.0f`

### is_anime_timer

`int is_anime_timer(int hno, int wait)`

No. 291. Called 16,936 times.

1. `hno` (int): one of [Hno](#hno)
2. `wait` (int): often `1`, `0`

### set_pos_and_wait

`void set_pos_and_wait(int hno, float x, float y, float z, float dir)`

No. 295. Called 9,402 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float)
3. `y` (float)
4. `z` (float)
5. `dir` (float): often `0.0f`

### set_scope

`void set_scope(int id, float x, float y, float z, float range, char *name, float offset_y, int on)`

No. 296. Called 3,052 times.

1. `id` (int): often `2001L`, `2000L`
2. `x` (float): often `700.0f`
3. `y` (float): often `0.0f`
4. `z` (float): often `0.0f`
5. `range` (float): often `150`, `400`, `200.0f`
6. `name` (char *)
7. `offset_y` (float): often `300`, `150`
8. `on` (int): often `1`

### set_chr_scale

`void set_chr_scale(int hno, float x, float y, float z)`

No. 300. Called 27,049 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `1.0f`, `1.2f`, `0.8f`, `0.7f`, `1`
3. `y` (float): often `1.0f`, `1.2f`, `0.7f`, `2`, `1`
4. `z` (float): often `1.0f`, `1.2f`, `0.8f`, `0.7f`, `2`

### set_chr_rot

`void set_chr_rot(int hno, float x, float y, float z)`

No. 301. Called 15,483 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `0`, `-1.5f`, `0.0f`, `-0.5f`
3. `y` (float): often `0.0f`, `0`
4. `z` (float): often `0.0f`, `0`

### set_person_fly

`int set_person_fly(int hno, int model, int motion, float x, float y, float z, float dir)`

No. 302. Called 7,706 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `4021L`, `1163L`, `1190L`, `2440L`, `7169L`
3. `motion` (int): often `0`, `0L`
4. `x` (float): often `0`, `356.68497f`, `0.0f`, `337.47427f`
5. `y` (float): often `0`, `10.128984f`, `0.0f`
6. `z` (float): often `0`, `47.96915f`, `0.0f`, `29.346645f`
7. `dir` (float): often `0`, `-0.90470904f`, `0.0f`, `0.353709f`

### set_object_fly

`int set_object_fly(int hno, int model, int motion, float x, float y, float z, float dir)`

No. 303. Called 9,787 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `4001L`, `1649L`, `2432L`, `2408L`, `4613L`
3. `motion` (int): often `0L`, `0`
4. `x` (float): often `0.0f`, `96`, `-2789.4f`, `95`, `-77`
5. `y` (float): often `0.0f`, `0`, `350.0f`, `100`, `1`
6. `z` (float): often `0.0f`, `-2604.5f`, `-2412`, `-790`, `-890`
7. `dir` (float): often `0.0f`, `0`

### set_effect

`int set_effect(int hno, int effect, int motion, float x, float y, float z, float dir)`

No. 304. Called 502 times.

1. `hno` (int): one of [Hno](#hno)
2. `effect` (int): often `7065L`, `7038L`, `7063L`, `7052L`
3. `motion` (int): often `0L`
4. `x` (float): often `1329.578f`, `-458.631f`, `-292.709f`, `304.16202f`, `-7.500322f`
5. `y` (float): often `323.64603f`, `60`, `320.466f`, `3.128983f`
6. `z` (float): often `517.263f`, `0.563f`, `-110`, `818.40955f`
7. `dir` (float): often `0.0f`

### set_effect_fly

`int set_effect_fly(int hno, int effect, int motion, float x, float y, float z, float dir)`

No. 305. Called 14,001 times.

1. `hno` (int): one of [Hno](#hno)
2. `effect` (int): often `7046L`, `7286L`, `7080L`, `7044L`, `7029L`
3. `motion` (int): often `0L`, `0`
4. `x` (float): often `0`, `0.0f`, `-5049.707f`, `3764.852f`, `-478.521f`
5. `y` (float): often `0.0f`, `405`, `40`, `228.739f`, `220`
6. `z` (float): often `0`, `0.0f`, `-1328.735f`, `-2265.771f`, `-1598.0231f`
7. `dir` (float): often `0.0f`, `0`, `270.0f`

### get_map_env

`char *get_map_env()`

No. 306. Called 4,870 times.

### set_map_env

`void set_map_env(char *name)`

No. 307. Called 5,150 times.

1. `name` (char *)

### del_hno_range

`void del_hno_range(int first_hno, int last_hno)`

No. 308. Called 2,436 times.

1. `first_hno` (int): often `10000L`, `2402L`, `2401L`, `100L`, `766L`
2. `last_hno` (int): often `10001L`, `10005L`, `10002L`, `10004L`, `10012L`

### set_chr_disp

`void set_chr_disp(int hno, int on)`

No. 309. Called 26,471 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `0`, `1`

### set_mdef_label

`void set_mdef_label(char *name, int id)`

No. 310. Called 112,603 times.

1. `name` (char *)
2. `id` (int): often `23075L`, `23076L`, `312095`, `312096`, `280607`

### set_mdef_list_label

`void set_mdef_list_label(char *name, int id)`

No. 311. Called 8,175 times.

1. `name` (char *)
2. `id` (int): often `1920L`, `1648L`, `1060L`, `1916L`, `2260L`

### set_cam_sys_mode

`void set_cam_sys_mode(int mode, void *param)`

No. 312. Called 24,495 times.

1. `mode` (int): often `1L`, `0L`, `4L`
2. `param` (void *): often `0`, `1`

### get_cam_tgt

`void get_cam_tgt(Vec3 *pos)`

No. 314. Called 11,664 times.

1. `pos` (Vec3 *)

### get_cam_pos

`void get_cam_pos(Vec3 *pos)`

No. 315. Called 7,545 times.

1. `pos` (Vec3 *)

### get_cam_fov

`float get_cam_fov()`

No. 318. Called 23 times.

### get_cam_pos_rot

`void get_cam_pos_rot(Vec3 *rot)`

No. 320. Called 5,225 times.

1. `rot` (Vec3 *)

### get_cam_tgt_rot

`void get_cam_tgt_rot(Vec3 *rot)`

No. 321. Called 3,083 times.

1. `rot` (Vec3 *)

### get_cam_range

`float get_cam_range()`

No. 322. Called 3,060 times.

### set_cam_tgt

`void set_cam_tgt(Vec3 *pos, int keep_offset)`

No. 323. Called 15,280 times.

1. `pos` (Vec3 *)
2. `keep_offset` (int): often `0`

### set_cam_pos

`void set_cam_pos(Vec3 *pos, int keep_offset)`

No. 324. Called 15,323 times.

1. `pos` (Vec3 *)
2. `keep_offset` (int): often `0`, `1`

### set_cam_near

`void set_cam_near(float near)`

No. 325. Called 22 times.

1. `near` (float): often `400.0f`

### set_cam_fov

`void set_cam_fov(float fov)`

No. 327. Called 17,186 times.

1. `fov` (float): often `19.0f`, `35.0f`, `10.0f`, `25.0f`, `45.0f`

### set_cam_roll

`void set_cam_roll(float rad)`

No. 328. Called 7,391 times.

1. `rad` (float): often `0.0f`, `-20.0f`, `10.0f`, `350.0f`, `-15.0f`

### set_cam_pos_rotx

`void set_cam_pos_rotx(float rad)`

No. 329. Called 12,259 times.

1. `rad` (float): often `38.0f`, `90.0f`, `0.0f`

### set_cam_pos_roty

`void set_cam_pos_roty(float rad)`

No. 330. Called 20,805 times.

1. `rad` (float): often `45.0f`, `0.0f`, `300.0f`

### set_cam_tgt_rotx

`void set_cam_tgt_rotx(float rad)`

No. 331. Called 9,152 times.

1. `rad` (float)

### set_cam_tgt_roty

`void set_cam_tgt_roty(float rad)`

No. 332. Called 12,238 times.

1. `rad` (float)

### set_cam_range

`void set_cam_range(float range)`

No. 333. Called 18,455 times.

1. `range` (float): often `0.000010000001f`, `1300.0f`, `300.0f`, `520.0f`, `1000.0f`

### set_cam_scene_anime

`void set_cam_scene_anime(int hno)`

No. 334. Called 444 times.

1. `hno` (int): one of [Hno](#hno)

### add_angle

`float add_angle(float a, float b)`

No. 335. Called 430 times.

1. `a` (float)
2. `b` (float)

### sub_angle

`float sub_angle(float a, float b)`

No. 336. Called 1,290 times.

1. `a` (float)
2. `b` (float): often `90.0f`, `0.0f`

### add_rad

`float add_rad(float a, float b)`

No. 337. Called 7 times.

1. `a` (float)
2. `b` (float)

### sub_rad

`float sub_rad(float a, float b)`

No. 338. Called 17 times.

1. `a` (float)
2. `b` (float)

### get_cam_cmd

`int get_cam_cmd(int *param)`

No. 339. Called once.

1. `param` (int *)

### set_chr_prt_scale

`void set_chr_prt_scale(int hno, float scale)`

No. 341. Called 15,747 times.

1. `hno` (int): one of [Hno](#hno)
2. `scale` (float): often `1.0f`, `1.3f`, `0.7f`, `1.5f`, `0.4f`

### set_treasure_box

`void set_treasure_box(int hno, int model, int motion, Treasure *treasure, int num, Vec3 *pos, float dir, int actinfo)`

No. 342. Called 7,667 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `4001L`, `4027L`, `4028L`, `4047L`, `0`
3. `motion` (int): often `0L`, `1`
4. `treasure` (Treasure *): often `0`
5. `num` (int): often `1`, `4`
6. `pos` (Vec3 *)
7. `dir` (float): often `0`, `1.57f`, `-3.1399999f`, `-1.57f`, `0.0f`
8. `actinfo` (int): often `0`, `5L`, `4L`

### set_mdef_change

`void set_mdef_change(int hno, int mdef, float blend)`

No. 343. Called 68,371 times.

1. `hno` (int): one of [Hno](#hno)
2. `mdef` (int): often `23045L`, `23056L`, `312076`, `23075L`, `335126`
3. `blend` (float): often `0.0f`, `0.25f`, `0.2f`, `0.3f`, `0`

### set_mdef_list

`void set_mdef_list(int hno, int list)`

No. 344. Called 5 times.

1. `hno` (int): one of [Hno](#hno)
2. `list` (int): often `1880L`, `1012L`

### set_mdef_list_change

`void set_mdef_list_change(int hno, int motion, float blend)`

No. 345. Called 52,567 times.

1. `hno` (int): one of [Hno](#hno)
2. `motion` (int): often `1`, `24`, `23`, `25`, `7`
3. `blend` (float): often `-1.0f`, `-1`, `0.25f`, `0.0f`, `0`

### set_sce_load

`void set_sce_load(int sce, float sec)`

No. 346. Called 19,064 times.

1. `sce` (int): often `131074`, `3145987`, `131073`
2. `sec` (float): often `1.0f`, `0.0f`

### set_map_anime_change

`void set_map_anime_change(int block, int anime, int loop, float blend)`

No. 348. Called 11,879 times.

1. `block` (int): often `3`, `2`, `10L`
2. `anime` (int): often `0L`
3. `loop` (int): often `0`, `0L`, `2L`
4. `blend` (float): often `0.0f`, `-1.0f`

### set_map_anime_frame

`void set_map_anime_frame(int block, float time)`

No. 349. Called 8,835 times.

1. `block` (int): often `3`, `2`, `10L`
2. `time` (float): often `0.0f`, `2500.0f`, `2000.0f`

### get_map_anime_frame

`float get_map_anime_frame(int block)`

No. 350. Called 2,480 times.

1. `block` (int): often `1`

### get_map_anime_frame_max

`float get_map_anime_frame_max(int block)`

No. 351. Called 7,340 times.

1. `block` (int): often `2`

### set_map_anime_speed

`void set_map_anime_speed(int block, float speed)`

No. 352. Called 5,872 times.

1. `block` (int): often `12L`, `3`, `2`, `10L`, `4`
2. `speed` (float): often `1.0f`, `0.0f`

### get_sce_no

`int get_sce_no()`

No. 355. Called 41,755 times.

### set_actinfo

`void set_actinfo(int hno, int actinfo)`

No. 356. Called 2,966 times.

1. `hno` (int): one of [Hno](#hno)
2. `actinfo` (int): often `22L`, `0`, `0L`, `4L`, `3L`

### set_event_line2

`void set_event_line2(int event, int num, Vec3 *pos, int actinfo)`

No. 357. Called 3,277 times.

1. `event` (int): often `1501L`
2. `num` (int): often `2`, `4`
3. `pos` (Vec3 *)
4. `actinfo` (int): often `4L`, `9L`, `13L`, `16L`, `3L`

### set_balloon

`void set_balloon(int hno, int effect, float time, Vec3 *offset)`

No. 358. Called 3,559 times.

1. `hno` (int): one of [Hno](#hno)
2. `effect` (int): often `4003L`, `4002L`, `4011L`, `4004L`, `4018L`
3. `time` (float): often `1000.0f`, `-1.0f`, `1200.0f`, `1000`, `2000`
4. `offset` (Vec3 *): often `0`

### set_chr_shadow

`void set_chr_shadow(int hno, int on)`

No. 359. Called 6,589 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `0`, `1`

### get_pos

`void get_pos(int hno, float *x, float *y, float *z)`

No. 361. Called 17,587 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float *)
3. `y` (float *)
4. `z` (float *)

### set_cam_tgt_hno

`void set_cam_tgt_hno(int hno)`

No. 362. Called 27,408 times.

1. `hno` (int): one of [Hno](#hno)

### get_cam_tgt_hno

`int get_cam_tgt_hno()`

No. 363. Called 3,699 times.

### get_dir

`float get_dir(int hno)`

No. 364. Called 55,327 times.

1. `hno` (int): one of [Hno](#hno)

### is_automap

`int is_automap()`

No. 365. Called 34 times.

### set_automap

`void set_automap(int w, int h, int seed)`

No. 366. Called 34 times.

1. `w` (int): often `64`
2. `h` (int): often `64`
3. `seed` (int): often `2365`

### set_move_pos

`void set_move_pos(int hno, float x, float y, float z, int motion, float speed)`

No. 367. Called 9,589 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `608.25f`, `-148.0454f`, `-103.4571f`, `142.54283f`, `658.0f`
3. `y` (float): often `0.0f`, `15.0f`, `1.0f`, `286.0f`
4. `z` (float): often `1225.0f`, `19.458672f`, `255.30461f`, `255.30484f`, `739.0f`
5. `motion` (int): often `2`, `1`, `3`, `1012L`, `0`
6. `speed` (float): often `1.0f`, `0.90000004f`, `0.3f`, `2.0f`

### is_move_wait

`int is_move_wait(int hno, int wait)`

No. 368. Called 11,712 times.

1. `hno` (int): one of [Hno](#hno)
2. `wait` (int): often `0`, `1`

### set_box

`int set_box(int hno, int model, int motion, float x, float y, float z, float dir)`

No. 369. Called 57 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `4620L`, `4325L`, `4330L`, `4697L`
3. `motion` (int): often `0L`, `0`
4. `x` (float): often `-6925.0f`, `-7075.0f`, `-6775.0f`, `-225.0f`
5. `y` (float): often `-1160.0f`, `151.0f`
6. `z` (float): often `825.5f`, `675.5f`, `525.5f`, `675.0f`
7. `dir` (float): often `0`, `0.0f`

### set_ladder

`int set_ladder(int ladder, float x, float y, float z, float height, int num, LadderKey *keys, float dir)`

No. 370. Called 55 times.

1. `ladder` (int): often `0`, `1`, `2`, `3`
2. `x` (float): often `-2465.5122f`, `-0.34455702f`, `-1.445308f`, `1.799611f`, `-1.5818831f`
3. `y` (float): often `0.0f`, `719.64996f`, `-0.005157f`, `-4.0f`, `330.0f`
4. `z` (float): often `-463.6985f`, `-12.848031f`, `-14.689942f`, `-2.642409f`, `0.8375721f`
5. `height` (float): often `735.0f`, `2200.0f`, `600.0f`, `330.0f`, `1040.0f`
6. `num` (int): often `2`, `4`
7. `keys` (LadderKey *)
8. `dir` (float)

### set_chr_foot4

`void set_chr_foot4(int hno, int on)`

No. 372. Called 3 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`

### set_person_ml

`int set_person_ml(int hno, int model, int list, int motion, float x, float y, float z, float dir)`

No. 373. Called 7,511 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `1000L`, `1007L`, `1014L`, `1021L`, `1035L`
3. `list` (int): often `1000L`, `1028L`, `1008L`, `1012L`, `1020L`
4. `motion` (int): often `1`, `76`, `5`, `74`, `6`
5. `x` (float): often `0`, `0.0f`, `-379.2f`, `-2197.1929f`, `9381.7f`
6. `y` (float): often `0`, `0.0f`, `3.8f`, `7.7f`, `0.5f`
7. `z` (float): often `0`, `0.0f`, `-50.0f`, `-1009.9f`, `-100.0f`
8. `dir` (float): often `0.0f`, `-0.95099f`, `-1.611693f`, `-0.42661205f`, `0.56542504f`

### set_person_ml_fly

`int set_person_ml_fly(int hno, int model, int list, int motion, float x, float y, float z, float dir)`

No. 374. Called 3,678 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `1190L`, `2111L`, `1303L`, `1939L`, `2136L`
3. `list` (int): often `1648L`, `1881L`, `1640L`, `1864L`, `1507L`
4. `motion` (int): often `1`, `74`, `109`
5. `x` (float): often `0`, `256.86188f`, `-430.00436f`, `-400.5116f`, `-430.1816f`
6. `y` (float): often `0`, `55.968594f`, `10.0f`, `20.0f`
7. `z` (float): often `0`, `835.9897f`, `-68.01084f`, `-35.161537f`, `0.0f`
8. `dir` (float): often `0`, `-0.15145901f`, `0.0f`, `-1.63803f`, `-0.646134f`

### set_chr_lq_shadow

`void set_chr_lq_shadow(int hno, int on)`

No. 375. Called 1,463 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `2`, `0`, `3`, `1`, `0L`

### is_chr_hno

`int is_chr_hno(int hno)`

No. 376. Called 58,263 times.

1. `hno` (int): one of [Hno](#hno)

### get_radian

`float get_radian(float deg)`

No. 377. Called 97,585 times.

1. `deg` (float): often `45.0f`, `135.0f`, `225.0f`, `315.0f`, `0.0f`

### get_angle

`float get_angle(float rad)`

No. 378. Called 1,735 times.

1. `rad` (float)

### set_chr_dir

`void set_chr_dir(int hno, float dir)`

No. 379. Called 12,915 times.

1. `hno` (int): one of [Hno](#hno)
2. `dir` (float): often `0.0f`, `270.0f`

### set_copy_model

`void set_copy_model(int hno, int src_hno, float x, float y, float z, float dir)`

No. 380. Called 15,610 times.

1. `hno` (int): one of [Hno](#hno)
2. `src_hno` (int): one of [Hno](#hno)
3. `x` (float): often `-4270.382f`, `1014.411f`, `-1013.862f`, `-418.631f`, `-3075.819f`
4. `y` (float): often `286.88397f`, `228.739f`, `322.68f`, `702.32f`, `606.4341f`
5. `z` (float): often `-1589.9281f`, `-871.625f`, `-1553.384f`, `-1912.895f`, `-2265.771f`
6. `dir` (float): often `0.0f`

### add_vec

`void add_vec(Vec3 *out, Vec3 *a, Vec3 *b)`

No. 381. Called 5,664 times.

1. `out` (Vec3 *)
2. `a` (Vec3 *)
3. `b` (Vec3 *)

### sub_vec

`void sub_vec(Vec3 *out, Vec3 *a, Vec3 *b)`

No. 382. Called 4,383 times.

1. `out` (Vec3 *)
2. `a` (Vec3 *)
3. `b` (Vec3 *)

### scale_vec

`void scale_vec(Vec3 *out, Vec3 *in, float scale)`

No. 383. Called 871 times.

1. `out` (Vec3 *)
2. `in` (Vec3 *)
3. `scale` (float): often `100.0f`, `1880.0f`, `1280.0f`, `0.5f`

### length_vec

`float length_vec(Vec3 *vec)`

No. 384. Called 10 times.

1. `vec` (Vec3 *)

### length_sq_vec

`float length_sq_vec(Vec3 *vec)`

No. 385. Called 1,290 times.

1. `vec` (Vec3 *)

### normalize_vec

`void normalize_vec(Vec3 *out, Vec3 *in)`

No. 386. Called 6,968 times.

1. `out` (Vec3 *)
2. `in` (Vec3 *)

### roty_vec

`void roty_vec(Vec3 *out, Vec3 *in, float rad)`

No. 388. Called 860 times.

1. `out` (Vec3 *)
2. `in` (Vec3 *)
3. `rad` (float)

### set_anime_param

`void set_anime_param(int hno, float start, float end)`

No. 391. Called 9,207 times.

1. `hno` (int): one of [Hno](#hno)
2. `start` (float): often `-1.0f`, `2001`, `0.0f`, `2500.0f`, `-1`
3. `end` (float): often `-1.0f`, `5000`, `10000.0f`, `5000.0f`, `1000.0f`

### set_cam_scene_near

`void set_cam_scene_near(float near)`

No. 392. Called 209 times.

1. `near` (float): often `1.0f`

### set_cam_scene_far

`void set_cam_scene_far(float far)`

No. 393. Called 209 times.

1. `far` (float): often `10000000.0f`

### set_mdef_list2

`void set_mdef_list2(int hno, int list, int motion)`

No. 394. Called 18 times.

1. `hno` (int): one of [Hno](#hno)
2. `list` (int): often `-1`, `2149L`, `1256L`, `2148L`, `2094L`
3. `motion` (int): often `1`, `0`

### get_chr_bone_xyz

`void get_chr_bone_xyz(int hno, int bone, Vec3 *offset, Vec3 *pos)`

No. 395. Called 9,285 times.

1. `hno` (int): one of [Hno](#hno)
2. `bone` (int): often `18L`, `13L`, `1L`, `2L`, `17L`
3. `offset` (Vec3 *): often `0`
4. `pos` (Vec3 *)

### area_change_maplink

`void area_change_maplink(int sce, float x, float y, float z, float dir)`

No. 396. Called 1,696 times.

1. `sce` (int): often `3473408`, `4654593`, `3738112`, `3738368`, `68608`
2. `x` (float): often `-1261.4462f`, `1249.3092f`, `-1254.8934f`, `1264.1744f`, `-1283.935f`
3. `y` (float): often `1592.5f`, `1586.25f`, `1586.2501f`, `0.0f`, `1410.0f`
4. `z` (float): often `-1401.3188f`, `-1398.0768f`, `1396.6173f`, `1392.1292f`, `-5805.2163f`
5. `dir` (float): often `0.0f`

### set_kk

`void set_kk(int hno, int model, int bone, int physical)`

No. 397. Called 5,805 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `3255L`, `3272L`, `3251L`, `3262L`, `3261L`
3. `bone` (int): often `1L`, `3L`, `2L`, `4L`, `-1`
4. `physical` (int): often `0`, `-1`, `1`

### remove_kk

`void remove_kk(int hno, int model, int bone)`

No. 398. Called 997 times.

1. `hno` (int): one of [Hno](#hno)
2. `model` (int): often `-1`, `1561L`, `1646L`, `1563L`, `3002L`
3. `bone` (int): often `1L`, `-1`, `2L`, `5L`, `6L`

### set_event_circle

`void set_event_circle(int event, float radius, Vec3 *pos, int actinfo)`

No. 399. Called 1,909 times.

1. `event` (int): often `1500L`, `1501L`, `1502L`, `1503L`, `1504L`
2. `radius` (float): often `150.0f`, `200.0f`, `170.0f`, `240.0f`, `100.0f`
3. `pos` (Vec3 *)
4. `actinfo` (int): often `4L`, `24L`, `9L`, `5L`

### get_mdef_local_frame

`float get_mdef_local_frame(int hno, int channel)`

No. 403. Called 3,056 times.

1. `hno` (int): one of [Hno](#hno)
2. `channel` (int): often `0`

### get_mdef_param_flag

`int get_mdef_param_flag(int hno, int channel, int flag)`

No. 404. Called 3,056 times.

1. `hno` (int): one of [Hno](#hno)
2. `channel` (int): often `0`
3. `flag` (int): often `32L`

### get_mdef_param_time

`int get_mdef_param_time(int hno, int channel, int flag, float *time)`

No. 405. Called 3,056 times.

1. `hno` (int): one of [Hno](#hno)
2. `channel` (int): often `0`
3. `flag` (int): often `32L`
4. `time` (float *)

### set_trap_circle

`void set_trap_circle(int trap, float radius, Vec3 *pos)`

No. 408. Called 69 times.

1. `trap` (int): often `211020000`, `1000`
2. `radius` (float): often `700.0f`, `265`, `150.0f`, `300.0f`, `40`
3. `pos` (Vec3 *)

### set_event_mode

`void set_event_mode(int on, float dist)`

No. 409. Called 3,524 times.

1. `on` (int): often `0`, `1`
2. `dist` (float): often `0.0f`, `10.0f`, `-1`, `3000.0f`, `-1.0f`

### set_look_at

`void set_look_at(int hno, float x, float y, float z, int type)`

No. 412. Called 74 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `56.7f`, `90.6f`, `43.4f`, `-181.2f`, `18.2f`
3. `y` (float): often `90.0f`, `1.0f`, `262.0f`, `176.0f`, `100.0f`
4. `z` (float): often `1616`, `-697.9f`, `-833.1f`, `-643.4f`, `-728.9f`
5. `type` (int): often `2`, `1`, `0`

### set_look_at_hno

`void set_look_at_hno(int hno, int target_hno, float dist, float angle, int type)`

No. 413. Called 7,332 times.

1. `hno` (int): one of [Hno](#hno)
2. `target_hno` (int): one of [Hno](#hno)
3. `dist` (float): often `700.0f`, `9999.0f`, `3000.0f`, `300.0f`, `500.0f`
4. `angle` (float): often `75.0f`, `179.9f`, `60.0f`, `360.0f`, `-1.0f`
5. `type` (int): often `0`, `2`

### set_look_at_off

`void set_look_at_off(int hno)`

No. 414. Called 10,054 times.

1. `hno` (int): one of [Hno](#hno)

### set_look_at_rate

`void set_look_at_rate(int hno, float x, float y, float z, int type, float rate)`

No. 415. Called 5,403 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `-10435.76f`, `59.0f`, `-52.1f`, `-148.0f`, `-11910.6f`
3. `y` (float): often `-523.15894f`, `150.0f`, `125.0f`, `91.5f`, `92.2f`
4. `z` (float): often `828.54596f`, `30296.0f`, `11619.0f`, `0.0f`, `-689.0f`
5. `type` (int): often `0`, `2`, `1`
6. `rate` (float): often `1.0f`, `0.5f`, `0.7f`, `0.3f`, `0.1f`

### set_look_at_hno_rate

`void set_look_at_hno_rate(int hno, int target_hno, float dist, float angle, int type, float rate)`

No. 416. Called 3,150 times.

1. `hno` (int): one of [Hno](#hno)
2. `target_hno` (int): one of [Hno](#hno)
3. `dist` (float): often `9999.0f`, `5000.0f`, `1000.0f`, `3000.0f`
4. `angle` (float): often `179.9f`, `180.0f`, `90.0f`
5. `type` (int): often `0`, `2`
6. `rate` (float): often `0.5f`, `1.0f`, `1`, `0.7f`, `0.3f`

### set_lock_hand_l

`void set_lock_hand_l(int hno, int on)`

No. 417. Called 203 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`, `0`

### set_lock_hand_r

`void set_lock_hand_r(int hno, int on)`

No. 418. Called 215 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`, `0`

### get_map_read_end

`int get_map_read_end(int wait)`

No. 419. Called 1,117 times.

1. `wait` (int): often `1`

### set_map_read_hno

`void set_map_read_hno(int hno, int flag)`

No. 420. Called 210 times.

1. `hno` (int): one of [Hno](#hno)
2. `flag` (int): often `1`

### set_map_read_cam

`void set_map_read_cam(int flag)`

No. 421. No script calls it.

1. `flag` (int)

### set_map_read_xyz

`void set_map_read_xyz(float x, float y, float z)`

No. 422. Called 621 times.

1. `x` (float)
2. `y` (float)
3. `z` (float)

### set_move_pos_na

`void set_move_pos_na(int hno, float x, float y, float z, int motion, float speed)`

No. 423. Called 8,311 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `608.25f`, `360.0f`, `-100.0f`, `-636.7f`, `-651.0f`
3. `y` (float): often `0.0f`, `173.7f`, `173.0f`
4. `z` (float): often `1225.0f`, `-600.0f`, `-1900.9f`, `-1800.5f`, `-2272.4f`
5. `motion` (int): often `3`, `2`
6. `speed` (float): often `0.2273f`, `0.050000004f`, `1.0f`, `0.7f`, `0.6f`

### set_instant_mdef_list

`void set_instant_mdef_list(int hno, int list, int mdef)`

No. 425. Called 87 times.

1. `hno` (int): one of [Hno](#hno)
2. `list` (int): often `2`, `3`, `115`, `113`
3. `mdef` (int): often `2859034`, `140308`, `140313`, `429101`, `461584`

### get_map_read_block

`void get_map_read_block(MapReadBlock *blocks)`

No. 426. Called 207 times.

1. `blocks` (MapReadBlock *)

### set_map_read_block

`void set_map_read_block(MapReadBlock *blocks)`

No. 427. Called 521 times.

1. `blocks` (MapReadBlock *)

### get_chr_scale

`void get_chr_scale(int hno, float *x, float *y, float *z)`

No. 428. Called 209 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float *)
3. `y` (float *)
4. `z` (float *)

### get_chr_rot

`void get_chr_rot(int hno, float *x, float *y, float *z)`

No. 429. Called 418 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float *)
3. `y` (float *)
4. `z` (float *)

### set_auto_eye

`void set_auto_eye(int hno, int on)`

No. 430. Called 9,765 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `0`, `1`, `0.0f`

### set_trap_rect

`void set_trap_rect(int trap, Vec3 *rect)`

No. 431. Called 4,671 times.

1. `trap` (int): often `1000L`, `1500L`, `1501L`, `1001L`, `206011000`
2. `rect` (Vec3 *)

### set_event_rect

`void set_event_rect(int event, Vec3 *rect, int actinfo)`

No. 432. Called 5,199 times.

1. `event` (int): often `944012000`
2. `rect` (Vec3 *)
3. `actinfo` (int): often `3L`, `4L`, `9L`, `5L`, `18L`

### set_glow_param

`void set_glow_param(int on, GlowParam *param)`

No. 436. Called 12,863 times.

1. `on` (int): often `1`, `0`
2. `param` (GlowParam *)

### set_chr_glow

`void set_chr_glow(int hno, int on)`

No. 437. Called 12,688 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`, `0`

### get_chr_attr1

`int get_chr_attr1(int hno)`

No. 439. Called 12 times.

1. `hno` (int): one of [Hno](#hno)

### set_physical_bone_wait

`void set_physical_bone_wait(int hno, int num, float wait)`

No. 441. Called 819 times.

1. `hno` (int): one of [Hno](#hno)
2. `num` (int): often `60`
3. `wait` (float): often `1.0f`, `0.001f`

### get_chr_rgba

`void get_chr_rgba(int hno, float *r, float *g, float *b, float *a)`

No. 443. Called 2,558 times.

1. `hno` (int): one of [Hno](#hno)
2. `r` (float *)
3. `g` (float *)
4. `b` (float *)
5. `a` (float *)

### set_chr_hitbox_change

`void set_chr_hitbox_change(int hno, int type)`

No. 444. Called 38 times.

1. `hno` (int): one of [Hno](#hno)
2. `type` (int): often `2`, `1`

### set_track_camera

`void set_track_camera(Vec3 *pos, float sec)`

No. 447. Called 3,411 times.

1. `pos` (Vec3 *)
2. `sec` (float): often `3.0f`, `10.0f`, `5.0f`, `4.0f`, `6.0f`

### set_dolly_camera

`void set_dolly_camera(float range, float sec)`

No. 448. Called 32 times.

1. `range` (float): often `600.0f`, `3280.0f`, `1400.0f`, `1000.0f`, `150.0f`
2. `sec` (float): often `4.0f`, `2.5f`, `3.5f`, `3.0f`, `1.7f`

### set_pan_camera

`void set_pan_camera(Vec3 *pos, float sec)`

No. 449. Called 3,307 times.

1. `pos` (Vec3 *)
2. `sec` (float): often `3.0f`, `5.0f`, `5`, `1.0f`, `8.0f`

### set_zoom_camera

`void set_zoom_camera(float fov, float sec)`

No. 450. Called 158 times.

1. `fov` (float): often `10.0f`, `19.0f`, `45.0f`, `25.0f`, `35.0f`
2. `sec` (float): often `0.5f`, `1.0f`, `10.0f`, `2.0f`, `0.2f`

### set_vibration_camera

`void set_vibration_camera(int type, float power, float time, float fade_in_time, float fade_out_time)`

No. 451. Called 172 times.

1. `type` (int): often `0L`, `2L`, `3L`, `1L`
2. `power` (float): often `5.0f`, `3.0f`, `2.0f`, `0`, `7.0f`
3. `time` (float): often `2000.0f`, `200.0f`, `250.0f`, `500.0f`, `-1.0f`
4. `fade_in_time` (float): often `50.0f`, `500.0f`, `72.5f`, `500`, `0`
5. `fade_out_time` (float): often `50.0f`, `490.0f`, `125.0f`, `1000`, `0`

### set_inertial_camera

`void set_inertial_camera(int on)`

No. 452. Called 10,978 times.

1. `on` (int): often `1`, `0`

### set_save_point

`void set_save_point(int hno, int event, float x, float y, float z, int model, int effect, int actinfo, int save_point_id)`

No. 453. Called 430 times.

1. `hno` (int): one of [Hno](#hno)
2. `event` (int): often `10L`
3. `x` (float): often `0.0f`, `314.0f`, `-2268.0f`, `-11889.0f`, `3000.0f`
4. `y` (float): often `0.0f`, `1.0f`, `194.0f`, `15.0f`, `197.0f`
5. `z` (float): often `584.0f`, `-46.0f`, `5372.0f`, `-384.0f`, `41541.0f`
6. `model` (int): often `4000L`
7. `effect` (int): often `7092L`
8. `actinfo` (int): often `21L`
9. `save_point_id` (int): often `0`, `125`, `96`, `123`, `47`

### get_mdef_chg_param

`void get_mdef_chg_param(int hno, int mdef)`

No. 454. Called 2,363 times.

1. `hno` (int): one of [Hno](#hno)
2. `mdef` (int): often `513L`, `515L`, `28417L`, `11523L`

### set_mdef_chg_param

`void set_mdef_chg_param(int hno, int param, float value)`

No. 455. Called 31,610 times.

1. `hno` (int): one of [Hno](#hno)
2. `param` (int): often `13L`, `5L`, `4L`, `19L`, `18L`
3. `value` (float): often `0.0f`, `1.0f`, `0.1f`, `0.5f`, `0.050000004f`

### run_mdef_chg_param

`void run_mdef_chg_param(int hno)`

No. 456. Called 8,696 times.

1. `hno` (int): one of [Hno](#hno)

### set_chr_pri

`void set_chr_pri(int hno, int pri)`

No. 457. Called 15,684 times.

1. `hno` (int): one of [Hno](#hno)
2. `pri` (int): often `0`, `1`, `2`, `3`, `4`

### set_mdef_chg_chanl

`void set_mdef_chg_chanl(int hno, int channel, int from_channel)`

No. 458. Called 3,272 times.

1. `hno` (int): one of [Hno](#hno)
2. `channel` (int)
3. `from_channel` (int)

### set_trap_boxplace

`void set_trap_boxplace(int trap, Vec3 *rect)`

No. 459. Called 127 times.

1. `trap` (int)
2. `rect` (Vec3 *)

### set_warp_point

`void set_warp_point(int hno, int event, float x, float y, float z, int model, int effect, int actinfo, int unused, int unused2)`

No. 460. Called once.

1. `hno` (int): one of [Hno](#hno)
2. `event` (int): often `20L`
3. `x` (float): often `-600.0f`
4. `y` (float): often `0.0f`
5. `z` (float): often `-300.0f`
6. `model` (int): often `7090L`
7. `effect` (int): often `7091L`
8. `actinfo` (int): often `24L`
9. `unused` (int): often `0`
10. `unused2` (int): often `0`

### set_discovery

`void set_discovery(int hno, int event, int discovery, float x, float y, float z, float radius, int actinfo)`

No. 461. Called 94 times.

1. `hno` (int): one of [Hno](#hno)
2. `event` (int): often `300L`
3. `discovery` (int): often `0L`, `1L`, `18L`, `27L`, `20L`
4. `x` (float): often `-217.0f`, `-2456.0f`, `-6918.0f`, `-15244.0f`, `-3811.0f`
5. `y` (float): often `333.0f`, `720.0f`, `0.0f`, `-2282.0f`, `71.0f`
6. `z` (float): often `-3577.0f`, `-447.0f`, `-9219.0f`, `9992.0f`, `600.0f`
7. `radius` (float): often `300.0f`, `400.0f`, `500.0f`, `150.0f`, `360.0f`
8. `actinfo` (int): often `25L`

### wait_camera_move

`void wait_camera_move()`

No. 463. Called 3,240 times.

### set_kk_disp

`void set_kk_disp(int hno, int on, int model, int bone)`

No. 466. Called 6,982 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `2`, `0`, `1`
3. `model` (int): often `-1`, `1565L`, `3325L`, `3324L`, `3327L`
4. `bone` (int): often `-1`, `1L`, `2L`, `4L`, `3L`

### set_move_pos_na_time

`void set_move_pos_na_time(int hno, float x, float y, float z, float time)`

No. 467. Called 3,549 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `0.0f`, `-59.6f`, `0.7f`, `-10297.604f`
3. `y` (float): often `0.0f`, `382.6f`, `-520.38f`
4. `z` (float): often `0.0f`, `500.0f`, `11530.4f`, `6001.6f`, `814.63403f`
5. `time` (float): often `2000.0f`, `3000.0f`, `650.0f`, `1000.0f`, `100.0f`

### damage_func

`void damage_func(int percent, int effect)`

No. 468. Called 80 times.

1. `percent` (int): often `1`
2. `effect` (int): often `4014L`

### check_damage_func

`int check_damage_func()`

No. 469. Called 80 times.

### get_save_point_id

`int get_save_point_id()`

No. 470. Called 296 times.

### set_wait_turn_time

`void set_wait_turn_time(int hno, float dir, float time, int wait)`

No. 471. Called 3,159 times.

1. `hno` (int): one of [Hno](#hno)
2. `dir` (float)
3. `time` (float): often `500.0f`, `2000.0f`
4. `wait` (int): often `0`, `1`

### get_glow_param

`void get_glow_param(int *on, GlowParam *param)`

No. 472. Called 3,258 times.

1. `on` (int *)
2. `param` (GlowParam *)

### set_map_block_node_on

`void set_map_block_node_on(int block, char *node, int on)`

No. 473. Called 207 times.

1. `block` (int)
2. `node` (char *)
3. `on` (int)

### get_mdef_chg_param_ch

`void get_mdef_chg_param_ch(int hno, int mdef, int channel)`

No. 477. Called 6,337 times.

1. `hno` (int): one of [Hno](#hno)
2. `mdef` (int)
3. `channel` (int)

### get_mdef_channel_array

`int get_mdef_channel_array(int hno, int mdef, int *channels)`

No. 478. Called 3,272 times.

1. `hno` (int): one of [Hno](#hno)
2. `mdef` (int)
3. `channels` (int *)

### set_vpmove_camera

`void set_vpmove_camera(Vec3 *pos, float sec)`

No. 479. Called 2,586 times.

1. `pos` (Vec3 *)
2. `sec` (float): often `0.5f`, `1.0f`, `3.0f`, `2.0f`, `5.0f`

### set_reserve_map_anime

`void set_reserve_map_anime(int block, int anime, float, int type, float speed)`

No. 480. Called 88 times.

1. `block` (int): often `12L`, `10L`
2. `anime` (int): often `0L`
3. unknown (float): often `1.0f`, `0.0f`
4. `type` (int): often `0L`
5. `speed` (float): often `1.0f`

### set_chr_physical_bone_skip

`void set_chr_physical_bone_skip(int hno, int on)`

No. 481. Called 2,195 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`, `0`

### reset_camera

`void reset_camera()`

No. 482. Called 3,413 times.

### set_map_anime_timer

`int set_map_anime_timer(int block, int type, float time)`

No. 484. Called 5,544 times.

1. `block` (int): often `3`, `2`, `10L`
2. `type` (int): often `0L`
3. `time` (float): often `2500.0f`, `2000.0f`, `1500.0f`

### is_map_anime_timer

`int is_map_anime_timer(int block, int wait)`

No. 485. Called 2,494 times.

1. `block` (int): often `3`, `2`, `10L`
2. `wait` (int): often `1`

### set_chr_texture

`void set_chr_texture(int hno, int texture, int slot)`

No. 486. Called 340 times.

1. `hno` (int): one of [Hno](#hno)
2. `texture` (int): often `1011L`, `1005L`, `1000L`, `1010L`, `1006L`
3. `slot` (int): often `-1L`, `-1`, `1L`

### remove_chr_texture

`void remove_chr_texture(int hno)`

No. 487. Called 275 times.

1. `hno` (int): one of [Hno](#hno)

### set_tex_label

`void set_tex_label(char *name, int id)`

No. 488. Called 456 times.

1. `name` (char *)
2. `id` (int): often `1011L`, `1000L`, `1008L`, `1009L`, `1005L`

### set_tex

`void set_tex(int tex, int id, float x, float y, float z, int screen)`

No. 489. Called 225 times.

1. `tex` (int): often `2100L`, `2101L`, `2102L`, `2401L`, `2402L`
2. `id` (int): often `3022L`, `3020L`, `3021L`, `3030L`, `3031L`
3. `x` (float): often `320.0f`, `320`
4. `y` (float): often `240.0f`, `224`, `228.0f`, `226.0f`, `430.0f`
5. `z` (float): often `0`, `0.0f`
6. `screen` (int): often `1`

### del_tex

`void del_tex(int tex)`

No. 490. Called 223 times.

1. `tex` (int): often `2100L`, `2101L`, `2102L`, `2401L`, `2402L`

### set_tex_scale

`void set_tex_scale(int tex, float x, float y)`

No. 492. Called 165 times.

1. `tex` (int): often `2100L`, `2101L`, `2102L`, `2401L`, `2402L`
2. `x` (float): often `1.0f`, `0.67f`
3. `y` (float): often `1.0f`, `0.67f`

### set_tex_rgba

`void set_tex_rgba(int tex, float r, float g, float b, float a)`

No. 493. Called 40 times.

1. `tex` (int): often `2100L`, `2101L`, `2102L`, `2401L`, `2402L`
2. `r` (float): often `1.0f`
3. `g` (float): often `1.0f`
4. `b` (float): often `1.0f`
5. `a` (float): often `0.0f`, `1.0f`

### set_capture

`void set_capture()`

No. 494. Called 274 times.

### set_crossfade

`void set_crossfade(float time)`

No. 495. Called 3,268 times.

1. `time` (float): often `500.0f`, `300.0f`

### is_crossfade

`int is_crossfade(int wait)`

No. 496. Called 3,050 times.

1. `wait` (int)

### discovery_boot

`int discovery_boot()`

No. 497. Called 3,082 times.

### get_feasible_event

`int get_feasible_event()`

No. 500. Called 5 times.

### is_mdef_channel

`int is_mdef_channel(int mdef, int channel)`

No. 501. Called 6,100 times.

1. `mdef` (int)
2. `channel` (int): often `4`

### set_mdef_channel_clear

`void set_mdef_channel_clear(int hno, int channel)`

No. 502. Called 858 times.

1. `hno` (int): one of [Hno](#hno)
2. `channel` (int): often `5`, `7`

### tex_move_pos

`void tex_move_pos(int tex, float x, float y, float time)`

No. 503. Called 207 times.

1. `tex` (int)
2. `x` (float)
3. `y` (float)
4. `time` (float)

### tex_open

`void tex_open(int tex, float scale, float time)`

No. 504. Called 13 times.

1. `tex` (int)
2. `scale` (float): often `1.0f`
3. `time` (float): often `500.0f`, `1.0f`

### tex_close

`void tex_close(int tex, int del, float time)`

No. 505. Called 6 times.

1. `tex` (int)
2. `del` (int): often `1`, `0`
3. `time` (float): often `500.0f`

### is_tex_move_wait

`int is_tex_move_wait(int tex, int wait)`

No. 506. Called 6 times.

1. `tex` (int)
2. `wait` (int): often `1`

### set_ladder_pos

`void set_ladder_pos(int ladder, float height)`

No. 507. Called 3,128 times.

1. `ladder` (int): often `0`
2. `height` (float): often `1925.0f`, `320.0f`

### set_ant_hell

`void set_ant_hell(int id, float x, float y, float z, float radius, float pull, int constant)`

No. 508. Called 96 times.

1. `id` (int)
2. `x` (float)
3. `y` (float)
4. `z` (float)
5. `radius` (float): often `200.0f`
6. `pull` (float): often `25.0f`
7. `constant` (int): often `0`

### set_circlehit

`void set_circlehit(int hit, Vec3 *pos, float radius)`

No. 510. Called 41 times.

1. `hit` (int): often `1600L`, `1501L`, `3059L`, `3055L`, `3056L`
2. `pos` (Vec3 *)
3. `radius` (float): often `80.0f`, `240.0f`, `50`, `250.0f`, `20.0f`

### set_lipsync_active

`void set_lipsync_active(int hno, int on)`

No. 511. Called 806 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `0`, `1`

### chat

`void chat(int chat)`

No. 513. Called 2 times.

1. `chat` (int)

### start_chat

`void start_chat()`

No. 514. Called 1,527 times.

### finish_chat

`void finish_chat()`

No. 515. Called 3,042 times.

### set_chat_person

`void set_chat_person(int person, int x, int y, int pri, int image)`

No. 516. Called 10,682 times.

1. `person` (int): often `7000L`, `0`, `1`, `2`, `3`
2. `x` (int): often `340`, `320`, `544`, `183`, `456`
3. `y` (int): often `-190`, `-180`, `0`, `-200`, `-32`
4. `pri` (int): often `1`, `128`, `0`, `10`, `20`
5. `image` (int)

### del_chat_person

`void del_chat_person(int person)`

No. 517. Called 4,577 times.

1. `person` (int): often `0`, `1`, `2`, `3`

### set_chat_param

`void set_chat_param(int person, int param, int value, float sec)`

No. 518. Called 165,478 times.

1. `person` (int): often `7000L`, `0`, `4000L`, `1001L`, `1002L`
2. `param` (int): often `6L`, `4L`, `3L`, `10L`, `9L`
3. `value` (int): often `255`, `10`, `0`, `160`, `64L`
4. `sec` (float): often `0.016666666f`, `0.0f`, `0`, `1`, `0.8f`

### get_chat_param

`int get_chat_param(int person, int param)`

No. 519. Called 39,636 times.

1. `person` (int): often `1001L`, `1004L`, `1006L`, `1002L`, `1003L`
2. `param` (int): often `6L`, `1L`, `0L`, `7L`, `8L`

### set_chat_bg_focus

`void set_chat_bg_focus(int value, float sec)`

No. 520. Called 4,557 times.

1. `value` (int): often `490`, `50`
2. `sec` (float)

### set_chat_focus_raster_active

`void set_chat_focus_raster_active(int on)`

No. 522. Called 7,599 times.

1. `on` (int): often `0`, `1`

### set_chat_focus_raster_param

`void set_chat_focus_raster_param(int tex_no, float sway_x, float sway_y, float speed, float scale_u, float scale_v, float dir_u, float dir_v)`

No. 523. Called 4,557 times.

1. `tex_no` (int): often `3`, `1`
2. `sway_x` (float): often `0.1f`
3. `sway_y` (float): often `0.4f`, `0.1f`
4. `speed` (float): often `10.0f`
5. `scale_u` (float): often `0.4f`
6. `scale_v` (float): often `0.4f`
7. `dir_u` (float): often `0.5f`
8. `dir_v` (float): often `1.0f`

### set_chat_subtitles

`void set_chat_subtitles(char *text, float sec)`

No. 524. Called 4 times.

1. `text` (char *)
2. `sec` (float): often `0.0f`

### set_chat_subtitles_dat

`void set_chat_subtitles_dat(ChatSubtitles *data, float sec)`

No. 525. Called 11 times.

1. `data` (ChatSubtitles *)
2. `sec` (float): often `-1.0f`, `-1`

### chat_wait

`void chat_wait(float sec)`

No. 526. Called 6 times.

1. `sec` (float): often `4.0f`

### chat_wait_progress

`void chat_wait_progress(float time)`

No. 527. No script calls it.

1. `time` (float)

### set_pick_up_voice_level

`void set_pick_up_voice_level(int level)`

No. 530. Called 1,521 times.

1. `level` (int): often `2`

### check_chat_person

`int check_chat_person(int person)`

No. 531. Called 18,509 times.

1. `person` (int): often `0`, `1`, `2`, `3`, `9`

### check_dlc_chat_data

`char *check_dlc_chat_data(int chat)`

No. 532. Called 16 times.

1. `chat` (int)

### get_leader_no

`int get_leader_no()`

No. 769. Called 11,087 times.

### party_in

`void party_in(int chara, int dress_no)`

No. 770. Called 3,330 times.

1. `chara` (int): one of [Chara](#chara)
2. `dress_no` (int): often `0`

### party_out

`void party_out(int chara, int dress_no)`

No. 771. Called 3,148 times.

1. `chara` (int): one of [Chara](#chara)
2. `dress_no` (int): often `0`

### get_dress_no

`int get_dress_no(int chara)`

No. 773. Called 3,071 times.

1. `chara` (int): one of [Chara](#chara)

### check_party_in

`int check_party_in(int chara)`

No. 774. Called 6,325 times.

1. `chara` (int): one of [Chara](#chara)

### set_visit_flag

`void set_visit_flag(int place)`

No. 775. Called 80 times.

1. `place` (int): often `79L`, `65L`, `69L`, `71L`, `80L`

### menu_boot

`void menu_boot(int menu)`

No. 777. Called 3,355 times.

1. `menu` (int): often `11L`, `1L`, `17L`, `25L`, `8L`

### shop_menu_boot

`void shop_menu_boot(int shop, int)`

No. 778. Called 25,871 times.

1. `shop` (int): often `12L`, `1`
2. unknown (int): often `0L`, `1L`, `3L`, `2L`, `1`

### request_menu_boot

`void request_menu_boot(int request)`

No. 779. Called 3,025 times.

1. `request` (int): often `0L`

### mg_karuta_boot

`void mg_karuta_boot()`

No. 780. Called 3 times.

### set_karuta_rank

`void set_karuta_rank(int rank)`

No. 781. Called 15 times.

1. `rank` (int): often `0L`, `1L`, `2L`

### set_karuta_2play

`void set_karuta_2play()`

No. 782. Called 10 times.

### get_karuta_result

`int get_karuta_result()`

No. 783. Called 7 times.

### set_btl_in_num

`void set_btl_in_num(int num)`

No. 786. Called 6,316 times.

1. `num` (int): often `4`, `1`, `2`, `3`

### mg_card_boot

`void mg_card_boot()`

No. 788. Called 4 times.

### get_gald

`int get_gald()`

No. 789. Called 9,358 times.

### inn

`void inn(int price)`

No. 791. Called 3,251 times.

1. `price` (int): often `0`

### get_hp

`int get_hp(int chara, int percent)`

No. 792. Called 162 times.

1. `chara` (int): one of [Chara](#chara)
2. `percent` (int): often `1L`, `0L`

### set_hp

`void set_hp(int chara, int hp, int percent)`

No. 793. Called 179 times.

1. `chara` (int): one of [Chara](#chara)
2. `hp` (int): often `1`, `100`, `50`
3. `percent` (int): often `0L`, `1L`

### get_item

`int get_item(int item, int num)`

No. 794. Called 5,762 times.

1. `item` (int): often `1799L`, `1800L`, `1804L`, `1858L`, `456L`
2. `num` (int): often `0`, `-1`, `-2`, `1`

### get_item_max_num

`int get_item_max_num(int kind)`

No. 795. Called 18 times.

1. `kind` (int): often `2L`, `1L`

### get_mpot_now_energy

`int get_mpot_now_energy()`

No. 796. Called 3,052 times.

### get_mpot_max_energy

`int get_mpot_max_energy()`

No. 797. Called 3,052 times.

### add_mpot_energy

`void add_mpot_energy(int energy)`

No. 798. Called 3,052 times.

1. `energy` (int)

### add_gald

`void add_gald(int gald)`

No. 799. Called 3,241 times.

1. `gald` (int): often `-10`, `100`

### item_save

`void item_save(int unused)`

No. 800. Called 3 times.

1. `unused` (int): often `0`

### item_back

`void item_back(int unused)`

No. 801. Called 3 times.

1. `unused` (int): often `0`

### learn_title

`int learn_title(int chara, int title, int level)`

No. 802. Called 54 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int): often `1L`, `2L`, `3L`, `342L`, `171L`
3. `level` (int): often `0`

### input_menu_boot

`void input_menu_boot(int max_len, char *title, char *text)`

No. 803. Called 3 times.

1. `max_len` (int): often `10`
2. `title` (char *)
3. `text` (char *)

### set_users_book_enable

`void set_users_book_enable(int on, int book)`

No. 807. Called 3,068 times.

1. `on` (int): often `0L`
2. `book` (int): often `5L`, `4L`, `2L`

### set_menu_enable

`void set_menu_enable(int on, int menu)`

No. 808. Called 50 times.

1. `on` (int): often `0L`, `1L`
2. `menu` (int): often `11L`, `20L`, `1L`

### world_map_boot

`void world_map_boot(int mode, int, int)`

No. 809. Called 123 times.

1. `mode` (int): often `4L`, `3L`, `2L`, `0L`
2. unknown (int): often `0`, `0L`, `8L`, `5L`, `2L`
3. unknown (int): often `0`, `1L`, `0L`

### transfer_func

`void transfer_func()`

No. 810. Called 3 times.

### check_discovery_flag

`int check_discovery_flag(int discovery)`

No. 811. Called 15 times.

1. `discovery` (int): often `71L`, `65L`, `5L`

### check_char_off

`void check_char_off(int chara)`

No. 812. Called 5 times.

1. `chara` (int): one of [Chara](#chara)

### set_party_status

`int set_party_status(int chara, int kind)`

No. 816. Called 12,260 times.

1. `chara` (int): one of [Chara](#chara)
2. `kind` (int): often `1L`, `0L`, `3L`, `2L`

### check_party_status

`int check_party_status(int chara, int kind)`

No. 817. Called 18,399 times.

1. `chara` (int): one of [Chara](#chara)
2. `kind` (int): often `3L`, `2L`, `0L`, `1L`

### set_menu_ex_flag

`void set_menu_ex_flag(int flag)`

No. 818. Called 345 times.

1. `flag` (int): often `14L`, `21L`, `5L`, `22L`, `4L`

### set_leader

`int set_leader(int chara)`

No. 819. Called 6 times.

1. `chara` (int): one of [Chara](#chara)

### get_char_level

`int get_char_level(int chara)`

No. 820. Called 860 times.

1. `chara` (int): one of [Chara](#chara)

### check_bottle_state

`int check_bottle_state(int kind)`

No. 821. Called 3,306 times.

1. `kind` (int): often `0L`, `1L`

### get_item_cost

`int get_item_cost()`

No. 822. Called 4 times.

### get_offer_script_no

`int get_offer_script_no()`

No. 823. Called 3,025 times.

### get_mcard_num

`int get_mcard_num()`

No. 824. Called 13 times.

### decide_kokame_name

`void decide_kokame_name()`

No. 825. Called 3 times.

### check_offer_comp

`int check_offer_comp(int offer)`

No. 827. Called 18 times.

1. `offer` (int): often `144L`, `145L`, `146L`, `185L`

### get_game_rank

`int get_game_rank()`

No. 828. Called 33 times.

### set_exdungeon_perc

`void set_exdungeon_perc(int percent)`

No. 831. Called 66 times.

1. `percent` (int)

### get_gem_train_time

`int get_gem_train_time()`

No. 832. Called 4 times.

### set_leader_wait

`int set_leader_wait(int chara)`

No. 833. Called 3,285 times.

1. `chara` (int): one of [Chara](#chara)

### set_return_gem_state

`void set_return_gem_state(int state)`

No. 835. Called 7 times.

1. `state` (int): often `0L`, `1L`

### check_users_book_enable

`int check_users_book_enable(int book)`

No. 836. Called 3 times.

1. `book` (int): often `4L`

### check_title_learn

`int check_title_learn(int chara, int title)`

No. 837. Called 2,169 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### get_card_result

`int get_card_result()`

No. 840. Called 2 times.

### get_card_stage_no

`int get_card_stage_no()`

No. 841. Called 2 times.

### check_get_reward

`int check_get_reward(int reward)`

No. 842. Called 2 times.

1. `reward` (int)

### equip_remove

`void equip_remove(int chara)`

No. 845. Called 2 times.

1. `chara` (int): one of [Chara](#chara)

### reduce_work_item

`int reduce_work_item(int item)`

No. 846. Called 3 times.

1. `item` (int): often `769L`

### check_system_msg_disp

`int check_system_msg_disp(int msg)`

No. 850. Called 3 times.

1. `msg` (int)

### set_system_msg_disp_flag

`void set_system_msg_disp_flag(int msg)`

No. 851. Called 3 times.

1. `msg` (int)

### get_system_book_msg_title

`char *get_system_book_msg_title(int msg)`

No. 852. Called 3 times.

1. `msg` (int)

### get_system_book_msg_line

`char *get_system_book_msg_line(int msg, int line)`

No. 853. Called 3 times.

1. `msg` (int)
2. `line` (int)

### set_ex_dungeon_floor

`void set_ex_dungeon_floor(int floor)`

No. 854. Called 7 times.

1. `floor` (int)

### set_ex_dungeon_item_proces

`void set_ex_dungeon_item_proces(int mode)`

No. 855. Called 7 times.

1. `mode` (int): often `1L`, `0L`

### get_char_model_no

`int get_char_model_no(int chara)`

No. 856. Called 25 times.

1. `chara` (int): one of [Chara](#chara)

### mg_karuta_debug_boot

`void mg_karuta_debug_boot()`

No. 857. Called once.

### reset_karuta_2play

`void reset_karuta_2play()`

No. 859. Called 11 times.

### get_menu_end_stat

`int get_menu_end_stat()`

No. 860. Called 3 times.

### set_ric_normal_mdl_no

`void set_ric_normal_mdl_no()`

No. 862. Called 6 times.

### get_ex_dungeon_give_item_num

`int get_ex_dungeon_give_item_num(int floor)`

No. 863. Called 7 times.

1. `floor` (int)

### check_travelbook_sub_event

`int check_travelbook_sub_event(int sub_event)`

No. 864. Called 3,050 times.

1. `sub_event` (int)

### get_item2

`int get_item2(int item, int num, int *result)`

No. 865. Called once.

1. `item` (int): often `769L`
2. `num` (int): often `1`
3. `result` (int *)

### reset_visit_flag

`void reset_visit_flag(int place)`

No. 866. Called 12 times.

1. `place` (int): often `68L`, `69L`, `70L`, `71L`, `39L`

### check_tutorial_flag

`int check_tutorial_flag(int flags)`

No. 868. Called 6 times.

1. `flags` (int): often `4L`

### change_ric_equip

`void change_ric_equip()`

No. 869. Called 4 times.

### collect_ric_equip

`void collect_ric_equip()`

No. 870. Called once.

### set_att_flag

`void set_att_flag(int att)`

No. 871. Called 2,138 times.

1. `att` (int)

### get_mcard_num_all

`int get_mcard_num_all()`

No. 873. Called 2 times.

### equip_select_title

`void equip_select_title(int chara, int title)`

No. 874. Called 2,163 times.

1. `chara` (int): one of [Chara](#chara)
2. `title` (int)

### change_party_top_asbel

`void change_party_top_asbel()`

No. 875. Called 149 times.

### set_state_bit

`void set_state_bit(int bits)`

No. 876. Called 6 times.

1. `bits` (int)

### check_shuttle

`int check_shuttle()`

No. 877. Called 2,006 times.

### check_att_flag

`int check_att_flag(int att)`

No. 878. Called 6 times.

1. `att` (int): often `2`, `3`, `1`

### calligraphy_pack_data

`void calligraphy_pack_data(int unused)`

No. 1027. Called 3,052 times.

1. `unused` (int): often `5025L`

### calligraphy_term_data

`void calligraphy_term_data()`

No. 1028. Called 6,100 times.

### calligraphy_start

`void calligraphy_start()`

No. 1029. Called 3,051 times.

### calligraphy_reset

`void calligraphy_reset()`

No. 1030. Called once.

### calligraphy_pause

`void calligraphy_pause(int on)`

No. 1031. Called 2 times.

1. `on` (int): often `0`, `1`

### calligraphy_check_end

`int calligraphy_check_end()`

No. 1032. Called 3,051 times.

### set_gray_scale_filter_active

`void set_gray_scale_filter_active(int on)`

No. 1033. Called 3,430 times.

1. `on` (int): often `0`, `1`

### set_gray_scale_filter_color

`void set_gray_scale_filter_color(int r, int g, int b, int a)`

No. 1034. Called 291 times.

1. `r` (int): often `255`, `128`, `100`, `255.0f`, `50`
2. `g` (int): often `255`, `128`, `100`, `255.0f`, `50`
3. `b` (int): often `255`, `128`, `100`, `255.0f`, `50`
4. `a` (int): often `200`, `100`, `125`, `200.0f`, `225`

### get_encount_symbol_info_float

`float get_encount_symbol_info_float(int enemy, int kind)`

No. 1035. Called 1,290 times.

1. `enemy` (int)
2. `kind` (int): often `0L`, `1L`, `2L`

### get_encount_symbol_info_int

`int get_encount_symbol_info_int(int enemy, int kind)`

No. 1036. Called 4,300 times.

1. `enemy` (int)
2. `kind` (int): often `0L`, `1L`, `2L`, `3L`, `4L`

### get_encount_symbol_data_pointer

`EncountSymbolData *get_encount_symbol_data_pointer()`

No. 1037. Called 3,511 times.

### music

`void music(char *name, float volume, int fade_time, int no_crossfade)`

No. 1281. Called 6,549 times.

1. `name` (char *)
2. `volume` (float): often `0.0f`, `100.0f`, `98.0f`
3. `fade_time` (int): often `1000`, `2000`
4. `no_crossfade` (int): often `0`

### music_vol

`void music_vol(float volume, int time)`

No. 1282. Called 3,148 times.

1. `volume` (float): often `86.0f`, `0.0f`, `100.0f`, `78.0f`, `65.0f`
2. `time` (int): often `2000`, `0`, `1000`, `3000`, `4000`

### reset_fs_se

`void reset_fs_se()`

No. 1283. Called 42 times.

### set_fs_se

`void set_fs_se(short, short, char *name, float volume)`

No. 1285. Called 44 times.

1. unknown (short): often `15`, `4`
2. unknown (short): often `0`, `5`
3. `name` (char *)
4. `volume` (float): often `90.0f`, `96.0f`, `72.0f`, `92.0f`

### change_voice_pack

`void change_voice_pack(int pack)`

No. 1286. Called 3,090 times.

1. `pack` (int): often `0x11`

### voice

`void voice(int id, char *name, int)`

No. 1287. Called 15 times.

1. `id` (int): often `1L`
2. `name` (char *)
3. unknown (int): often `1000080`

### voice_is_playing

`int voice_is_playing(int id)`

No. 1288. Called 6 times.

1. `id` (int): often `1L`

### setting_start

`void setting_start()`

No. 1289. Called 3,081 times.

### setting_finish

`void setting_finish()`

No. 1290. Called 3,081 times.

### event_start

`void event_start(int time)`

No. 1291. Called 3,062 times.

1. `time` (int): often `0`, `1000`

### event_finish

`void event_finish(int time)`

No. 1292. Called 3,062 times.

1. `time` (int): often `0`, `2000`

### bank_load_entry

`void bank_load_entry(char *name, int bank)`

No. 1293. Called 6,141 times.

1. `name` (char *)
2. `bank` (int): often `1L`, `2L`

### bank_delete

`void bank_delete(int bank)`

No. 1294. Called 6,131 times.

1. `bank` (int): often `1L`, `2L`

### set_encount_music

`void set_encount_music(int kind, char *name)`

No. 1296. Called 507,894 times.

1. `kind` (int): often `1L`, `6L`, `3L`
2. `name` (char *)

### set_encount_music_default

`void set_encount_music_default(int kind, char *name)`

No. 1297. Called 18,555 times.

1. `kind` (int): often `1L`, `3L`, `6L`
2. `name` (char *)

### se_2d_os

`void se_2d_os(char *name, float volume, float pan, int event_duck)`

No. 1298. Called 25,206 times.

1. `name` (char *)
2. `volume` (float): often `100.0f`, `92.0f`, `90.0f`
3. `pan` (float): often `0.0f`, `90.0f`, `-90.0f`, `180.0f`, `-45.0f`
4. `event_duck` (int): often `1L`, `0L`, `0`, `2L`, `100`

### se_point_os

`void se_point_os(char *name, float volume, Vec3 *pos, int range_type, int event_duck)`

No. 1299. Called 3,504 times.

1. `name` (char *)
2. `volume` (float): often `100.0f`
3. `pos` (Vec3 *)
4. `range_type` (int): often `1L`, `0L`, `2L`
5. `event_duck` (int): often `1L`, `0L`, `2L`

### se_dir_os

`void se_dir_os(char *name, float volume, Vec3 *pos, int event_duck)`

No. 1300. Called 3,050 times.

1. `name` (char *)
2. `volume` (float)
3. `pos` (Vec3 *)
4. `event_duck` (int)

### se_2d_lp

`void se_2d_lp(int se, char *name, float volume, float pan, int event_duck)`

No. 1301. Called 1,854 times.

1. `se` (int): often `30000L`, `10000`, `10001`, `30001L`, `30002L`
2. `name` (char *)
3. `volume` (float): often `100.0f`, `80.0f`, `90.0f`, `95.0f`, `85.0f`
4. `pan` (float): often `0.0f`, `180.0f`, `-90.0f`, `90.0f`
5. `event_duck` (int): often `0L`, `1L`, `2L`

### se_point_lp

`void se_point_lp(int se, char *name, float volume, Vec3 *pos, int range_type, int event_duck)`

No. 1302. Called 3,246 times.

1. `se` (int): often `30000L`, `20000L`, `30001L`, `30002L`, `10027L`
2. `name` (char *)
3. `volume` (float): often `100.0f`, `0`
4. `pos` (Vec3 *)
5. `range_type` (int): often `1L`, `0L`, `2L`
6. `event_duck` (int): often `1L`, `0L`, `2L`

### se_dir_lp

`void se_dir_lp(int se, char *name, float volume, Vec3 *pos, int event_duck)`

No. 1303. Called 3,050 times.

1. `se` (int)
2. `name` (char *)
3. `volume` (float)
4. `pos` (Vec3 *)
5. `event_duck` (int)

### se_stop

`void se_stop(int se, int fade_time)`

No. 1304. Called 5,864 times.

1. `se` (int): often `30000L`, `20000L`, `30001L`, `30002L`, `20001L`
2. `fade_time` (int): often `1000`, `250`, `2000`, `100`, `0`

### se_line_lp

`void se_line_lp(int se, char *name, float volume, Vec3 *start_pos, Vec3 *end_pos, int range_type, int event_duck)`

No. 1305. Called 3,064 times.

1. `se` (int): often `20000L`, `20001L`
2. `name` (char *)
3. `volume` (float): often `100.0f`
4. `start_pos` (Vec3 *)
5. `end_pos` (Vec3 *)
6. `range_type` (int): often `1L`
7. `event_duck` (int): often `1L`

### rt_ready

`void rt_ready(char *name)`

No. 1306. Called 201 times.

1. `name` (char *)

### rt_go

`void rt_go()`

No. 1307. Called 222 times.

### rt_wait_ready

`void rt_wait_ready()`

No. 1309. Called 222 times.

### listener_set

`void listener_set(int mode)`

No. 1310. Called 3,053 times.

1. `mode` (int): often `1L`

### listener_reset

`void listener_reset()`

No. 1311. Called 3,081 times.

### se_brg_lp

`void se_brg_lp(int se, char *name, float volume, int dir, int height, int event_duck)`

No. 1313. Called 166 times.

1. `se` (int): often `10001`, `10000`, `10002`, `10003`, `10004`
2. `name` (char *)
3. `volume` (float): often `75.0f`, `60.0f`, `100.0f`, `70.0f`, `85.0f`
4. `dir` (int): often `1L`, `14L`, `6L`, `13L`, `3L`
5. `height` (int): often `3L`, `2L`, `4L`, `5L`, `0L`
6. `event_duck` (int): often `1L`, `0L`

### se_obj_os

`void se_obj_os(char *name, float volume, int hno, int range_type, int event_duck)`

No. 1314. Called 1,292 times.

1. `name` (char *)
2. `volume` (float): often `100.0f`, `86.0f`
3. `hno` (int): one of [Hno](#hno)
4. `range_type` (int): often `1L`, `2L`, `0L`
5. `event_duck` (int): often `1L`, `0L`

### se_obj_lp

`void se_obj_lp(int se, char *name, float volume, int hno, int range_type, int event_duck)`

No. 1315. Called 1,314 times.

1. `se` (int): often `20000L`, `20001L`, `30000L`, `30001L`, `30002L`
2. `name` (char *)
3. `volume` (float): often `100.0f`
4. `hno` (int): one of [Hno](#hno)
5. `range_type` (int): often `1L`, `0L`, `2L`
6. `event_duck` (int): often `1L`, `0L`

### se_is_playing_name

`int se_is_playing_name(char *name)`

No. 1317. Called 3,107 times.

1. `name` (char *)

### se_wait_stop_name

`void se_wait_stop_name(char *name)`

No. 1319. Called 6,303 times.

1. `name` (char *)

### reverb_off

`void reverb_off()`

No. 1320. Called 3,081 times.

### reverb_set

`void reverb_set(int type, float level)`

No. 1321. Called 728 times.

1. `type` (int): often `4L`, `7L`, `6L`, `8L`, `5L`
2. `level` (float): often `69.0f`, `78.0f`, `82.0f`, `54.0f`, `74.0f`

### se_static_bank_release

`void se_static_bank_release()`

No. 1322. Called 3 times.

### se_static_bank_entry

`void se_static_bank_entry()`

No. 1323. Called 3 times.

### se_ex_bank_load_entry

`void se_ex_bank_load_entry(char *name)`

No. 1324. Called 3 times.

1. `name` (char *)

### se_ex_bank_delete

`void se_ex_bank_delete()`

No. 1325. Called 3 times.

### se_vol

`void se_vol(int se, float volume, int time)`

No. 1326. Called 985 times.

1. `se` (int): often `30000L`, `20000L`, `30001L`, `30002L`, `30027L`
2. `volume` (float): often `86.0f`, `100.0f`, `0.0f`, `0`
3. `time` (int): often `0`, `1`, `500.0f`, `2000.0f`, `200.0f`

### se_pan

`void se_pan(int se, float pan)`

No. 1327. Called 13 times.

1. `se` (int): often `30000L`
2. `pan` (float): often `-90.0f`, `0.0f`, `90.0f`

### se_pos

`void se_pos(int se, Vec3 *pos)`

No. 1328. Called 8 times.

1. `se` (int): often `20000L`, `30000L`
2. `pos` (Vec3 *)

### se_move

`void se_move(int se, Vec3 *pos, int time)`

No. 1329. Called 10 times.

1. `se` (int): often `30000L`
2. `pos` (Vec3 *)
3. `time` (int): often `3000.0f`

### se_2d_lp_delay

`void se_2d_lp_delay(int se, char *name, float volume, float pan, int event_duck, int delay)`

No. 1330. Called 16 times.

1. `se` (int): often `30000L`, `30002L`, `30001L`
2. `name` (char *)
3. `volume` (float)
4. `pan` (float): often `0.0f`
5. `event_duck` (int): often `0L`
6. `delay` (int): often `1300.0f`, `500.0f`, `1000.0f`, `1800.0f`

### se_2d_os_delay

`void se_2d_os_delay(char *name, float volume, float pan, int event_duck, int delay)`

No. 1333. Called 5,012 times.

1. `name` (char *)
2. `volume` (float)
3. `pan` (float): often `0.0f`, `-90.0f`, `90.0f`
4. `event_duck` (int): often `0L`
5. `delay` (int): often `100`, `200`, `150`, `350`, `200.0f`

### se_point_os_delay

`void se_point_os_delay(char *name, float volume, Vec3 *pos, int range_type, int event_duck, int delay)`

No. 1334. Called 6 times.

1. `name` (char *)
2. `volume` (float): often `100.0f`
3. `pos` (Vec3 *)
4. `range_type` (int): often `0L`
5. `event_duck` (int): often `1L`
6. `delay` (int)

### se_obj_os_delay

`void se_obj_os_delay(char *name, float volume, int hno, int range_type, int event_duck, int delay)`

No. 1339. Called 31 times.

1. `name` (char *)
2. `volume` (float): often `100.0f`
3. `hno` (int): one of [Hno](#hno)
4. `range_type` (int): often `2L`
5. `event_duck` (int): often `1L`
6. `delay` (int): often `333`, `100`

### se_obj_lp_delay

`void se_obj_lp_delay(int se, char *name, float volume, int hno, int range_type, int event_duck, int delay)`

No. 1340. Called 6 times.

1. `se` (int)
2. `name` (char *)
3. `volume` (float): often `100.0f`
4. `hno` (int): one of [Hno](#hno)
5. `range_type` (int): often `1L`
6. `event_duck` (int): often `1L`
7. `delay` (int)

### se_obj_os_offset

`void se_obj_os_offset(char *name, float volume, int hno, int range_type, int event_duck, Vec3 *offset)`

No. 1341. Called 30 times.

1. `name` (char *)
2. `volume` (float): often `100.0f`
3. `hno` (int): one of [Hno](#hno)
4. `range_type` (int): often `1L`
5. `event_duck` (int): often `1L`
6. `offset` (Vec3 *)

### se_obj_lp_offset

`void se_obj_lp_offset(int se, char *name, float volume, int hno, int range_type, int event_duck, Vec3 *offset)`

No. 1342. Called 168 times.

1. `se` (int)
2. `name` (char *)
3. `volume` (float): often `100.0f`
4. `hno` (int): one of [Hno](#hno)
5. `range_type` (int): often `2L`, `0L`
6. `event_duck` (int): often `1L`
7. `offset` (Vec3 *)

### act_event_reset

`void act_event_reset()`

No. 1345. Called 3,144 times.

### act_event_set_se

`void act_event_set_se(int slot, char *name, int fade_time)`

No. 1346. Called 111 times.

1. `slot` (int): often `0L`, `2L`, `3L`, `4L`
2. `name` (char *)
3. `fade_time` (int): often `0`

### se_pan_move_vec

`void se_pan_move_vec(int se, float pan, int time)`

No. 1348. Called 40 times.

1. `se` (int)
2. `pan` (float): often `-90.0f`
3. `time` (int)

### se_obj_anm_lp

`void se_obj_anm_lp(int se, char *name, float volume, int hno, int range_type, int event_duck, float anime_time)`

No. 1349. Called 210 times.

1. `se` (int): often `30000L`, `30001L`, `30002L`, `30003L`, `30004L`
2. `name` (char *)
3. `volume` (float): often `100.0f`, `0`
4. `hno` (int): one of [Hno](#hno)
5. `range_type` (int): often `0L`, `1L`, `2L`
6. `event_duck` (int): often `0L`, `1L`
7. `anime_time` (float): often `0.0f`, `160.0f`, `268.0f`, `400.0f`, `200.0f`

### se_obj_anm_lp_offset

`void se_obj_anm_lp_offset(int se, char *name, float volume, int hno, int range_type, int event_duck, float anime_time, Vec3 *offset)`

No. 1350. Called 9 times.

1. `se` (int): often `20010L`, `20011L`
2. `name` (char *)
3. `volume` (float): often `100.0f`
4. `hno` (int): one of [Hno](#hno)
5. `range_type` (int): often `1L`, `0L`
6. `event_duck` (int): often `0L`, `1L`
7. `anime_time` (float): often `0`, `1000`
8. `offset` (Vec3 *)

### set_fs_se_vol

`void set_fs_se_vol(float volume)`

No. 1351. Called 3,050 times.

1. `volume` (float): often `105.0f`

### se_obj_anm_lp_2d

`void se_obj_anm_lp_2d(int se, char *name, float volume, float pan, int hno, int event_duck, float anime_time)`

No. 1352. Called 74 times.

1. `se` (int): often `30000L`, `30001L`, `30002L`, `30020L`
2. `name` (char *)
3. `volume` (float): often `0.0f`
4. `pan` (float): often `0.0f`, `-90.0f`, `90.0f`
5. `hno` (int): one of [Hno](#hno)
6. `event_duck` (int): often `0L`, `1L`
7. `anime_time` (float): often `1700`, `200.0f`, `400.0f`

### se_obj_anm_lp_2d_cd

`void se_obj_anm_lp_2d_cd(int se, char *name, float volume, float pan, int hno, int event_duck, float anime_time, int count)`

No. 1353. Called 6 times.

1. `se` (int): often `30000L`, `30001L`
2. `name` (char *)
3. `volume` (float)
4. `pan` (float): often `0.0f`
5. `hno` (int): one of [Hno](#hno)
6. `event_duck` (int): often `0L`
7. `anime_time` (float): often `300.0f`, `700.0f`
8. `count` (int): often `1`

### se_stop_sound_name

`void se_stop_sound_name(char *name, int kind, int fade_time)`

No. 1356. Called 4,285 times.

1. `name` (char *)
2. `kind` (int): often `2L`, `0L`
3. `fade_time` (int): often `200`, `0.0f`, `500.0f`

### disp_lipsync_info

`void disp_lipsync_info(int unused)`

No. 1538. Called 416 times.

1. `unused` (int): often `0`, `1`

### set_kk_scale

`void set_kk_scale(int hno, float x, float y, float z, int model, int bone)`

No. 1539. Called 6 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `2.0f`, `1.0f`
3. `y` (float): often `2.0f`, `1.0f`
4. `z` (float): often `2.0f`, `1.0f`
5. `model` (int): often `3232L`
6. `bone` (int): often `4L`

### get_trap_box_in_hno

`int get_trap_box_in_hno(int trap)`

No. 1540. Called 106 times.

1. `trap` (int): often `25000`

### get_chr_litno

`int get_chr_litno(int hno)`

No. 1541. Called 3,143 times.

1. `hno` (int): one of [Hno](#hno)

### set_chr_litno

`void set_chr_litno(int hno, int light)`

No. 1542. Called 3,205 times.

1. `hno` (int): one of [Hno](#hno)
2. `light` (int): often `-1`, `0`, `4`, `1`

### set_roll_camera

`void set_roll_camera(float rad, float sec)`

No. 1545. Called 23 times.

1. `rad` (float)
2. `sec` (float): often `3.0f`, `2.0f`, `1.5f`, `0.5f`, `0.6f`

### get_automap_room_num

`int get_automap_room_num()`

No. 1546. Called 459 times.

### get_automap_room_rect

`void get_automap_room_rect(int index, float *x, float *y, float *w, float *h)`

No. 1547. Called 253 times.

1. `index` (int)
2. `x` (float *)
3. `y` (float *)
4. `w` (float *)
5. `h` (float *)

### get_chr_hitflg

`int get_chr_hitflg(int hno)`

No. 1549. Called 3,952 times.

1. `hno` (int): one of [Hno](#hno)

### set_area_trap_frame_ck

`void set_area_trap_frame_ck(int trap, int on)`

No. 1550. Called 199 times.

1. `trap` (int)
2. `on` (int): often `1`

### set_chat_force_off

`void set_chat_force_off(int off)`

No. 1551. Called 6 times.

1. `off` (int): often `0`, `1`

### set_move_pos_ms

`void set_move_pos_ms(int hno, float x, float y, float z, int motion, float speed, float motion_speed)`

No. 1552. Called 1,310 times.

1. `hno` (int): one of [Hno](#hno)
2. `x` (float): often `1160.6f`, `-732.2f`, `1949.5f`, `1678.2f`, `1949.539f`
3. `y` (float): often `84.1f`, `1.0f`, `84.4f`, `262.0f`, `84.37259f`
4. `z` (float): often `5157.8f`, `59.6f`, `5162.3f`, `1849.2f`, `5162.278f`
5. `motion` (int): often `2`, `3`
6. `speed` (float): often `0.5f`, `0.1f`
7. `motion_speed` (float): often `1.2f`, `1.0f`, `0.1f`

### set_map_disp

`void set_map_disp(int map, int on)`

No. 1553. Called 225 times.

1. `map` (int): often `0`, `2L`, `4L`, `5L`, `6L`
2. `on` (int): often `0`

### set_grab_mode

`void set_grab_mode(int hno, int dirs)`

No. 1556. Called 300 times.

1. `hno` (int): one of [Hno](#hno)
2. `dirs` (int): often `15L`

### set_group_pos_flag

`void set_group_pos_flag(int on)`

No. 1557. Called 444 times.

1. `on` (int): often `1`, `0`

### set_tex_pri

`void set_tex_pri(int tex, int pri)`

No. 1558. Called 9 times.

1. `tex` (int): often `2100L`, `2101L`, `2102L`
2. `pri` (int): often `1`

### set_trap_boxslip

`void set_trap_boxslip(int trap, Vec3 *rect)`

No. 1559. Called 9 times.

1. `trap` (int)
2. `rect` (Vec3 *)

### set_chr_kind_change

`void set_chr_kind_change(int hno, int kind)`

No. 1560. Called 1,100 times.

1. `hno` (int): one of [Hno](#hno)
2. `kind` (int): often `6L`, `1L`, `9L`

### get_box_slip_movecnt

`int get_box_slip_movecnt(int hno)`

No. 1562. Called 9 times.

1. `hno` (int): one of [Hno](#hno)

### set_tex_blendtype

`int set_tex_blendtype(int tex, int type)`

No. 1563. Called 8 times.

1. `tex` (int): often `2100L`, `2101L`, `2102L`
2. `type` (int): often `0L`, `1L`

### set_navi_scope

`void set_navi_scope(int id, float x, float y, float z, float range, char *name, float offset_x, float offset_y, float offset_z, int on)`

No. 1564. Called 5,790 times.

1. `id` (int)
2. `x` (float): often `4987.437f`, `2621.8733f`, `3241.931f`, `1059.2859f`, `-1384.662f`
3. `y` (float): often `1.5f`, `360.209f`, `355.79205f`, `355.79388f`, `338.606f`
4. `z` (float): often `-2534.035f`, `-2616.3828f`, `-2442.1575f`, `3703.2314f`, `-365.28455f`
5. `range` (float): often `500.0f`, `300.0f`, `400.0f`, `0.0f`, `600.0f`
6. `name` (char *)
7. `offset_x` (float): often `0.0f`, `-1000.0f`, `100.0f`, `-100.0f`, `300.0f`
8. `offset_y` (float): often `300.0f`, `400.0f`, `200.0f`, `350.0f`, `500.0f`
9. `offset_z` (float): often `0.0f`, `-100.0f`, `1000.0f`, `2000.0f`, `2500.0f`
10. `on` (int): often `1`, `0`

### get_automap_passage_num

`int get_automap_passage_num()`

No. 1565. Called 66 times.

### get_automap_passage_rect

`void get_automap_passage_rect(int index, float *x, float *y, float *w, float *h)`

No. 1566. Called 96 times.

1. `index` (int)
2. `x` (float *)
3. `y` (float *)
4. `w` (float *)
5. `h` (float *)

### set_automap_rgba

`void set_automap_rgba(float r, float g, float b, float a)`

No. 1567. Called 33 times.

1. `r` (float)
2. `g` (float)
3. `b` (float)
4. `a` (float)

### set_fly_trap_ck

`void set_fly_trap_ck(int trap, int on)`

No. 1569. Called 25 times.

1. `trap` (int): often `1000L`, `1001L`
2. `on` (int): often `1`

### is_turn_wait

`int is_turn_wait(int hno, int wait)`

No. 1571. Called 368 times.

1. `hno` (int): one of [Hno](#hno)
2. `wait` (int): often `1`

### set_lock_cam_sys_pos

`void set_lock_cam_sys_pos(int mode, float x, float y, float z)`

No. 1572. Called 1,253 times.

1. `mode` (int): often `3`, `0`, `1`, `2`
2. `x` (float): often `0.0f`, `0`
3. `y` (float): often `0.0f`, `0`
4. `z` (float): often `0.0f`, `0`

### is_mdef_list

`int is_mdef_list(int hno, int motion)`

No. 1573. Called 9,150 times.

1. `hno` (int): one of [Hno](#hno)
2. `motion` (int): often `23`, `24`, `25`

### fall_calc_start

`void fall_calc_start()`

No. 1574. Called 222 times.

### fall_calc_finish

`void fall_calc_finish(int keep)`

No. 1575. Called 222 times.

1. `keep` (int): often `1`

### set_linehit_kind

`void set_linehit_kind(int linehit, int num, Vec3 *pos, int flag, int kind)`

No. 1576. Called 36 times.

1. `linehit` (int)
2. `num` (int): often `4`, `2`
3. `pos` (Vec3 *)
4. `flag` (int): often `1`, `0`
5. `kind` (int): often `2L`

### set_mdl_filter_color

`void set_mdl_filter_color(int hno, int flags, float r, float g, float b, float a)`

No. 1579. Called 12,971 times.

1. `hno` (int): one of [Hno](#hno)
2. `flags` (int): often `1L`, `0L`
3. `r` (float): often `1.0f`, `1.9f`
4. `g` (float): often `1.0f`, `1.9f`
5. `b` (float): often `1.0f`, `1.9f`
6. `a` (float): often `1.0f`

### set_chr_grayscale

`void set_chr_grayscale(int hno, int on)`

No. 1581. Called 147 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int)

### set_mdl_filter_color_timer

`void set_mdl_filter_color_timer(float r, float g, float b, float a, float time)`

No. 1582. Called 4,276 times.

1. `r` (float): often `1.0f`, `1.9f`
2. `g` (float): often `1.0f`, `1.9f`
3. `b` (float): often `1.0f`, `1.9f`
4. `a` (float): often `1.0f`
5. `time` (float): often `350.0f`, `0.0f`

### is_mdl_filter_color_timer

`int is_mdl_filter_color_timer()`

No. 1583. Called 2,136 times.

### set_all_stop

`void set_all_stop(int stop, int hno, int hno2, int hno3, int hno4)`

No. 1584. Called 8,699 times.

1. `stop` (int): often `0`, `1`
2. `hno` (int): one of [Hno](#hno)
3. `hno2` (int): often `0`
4. `hno3` (int): often `0`
5. `hno4` (int): often `0`

### set_force_anime

`void set_force_anime(int on)`

No. 1585. Called 2,141 times.

1. `on` (int): often `0`, `1`

### set_chr_outline

`void set_chr_outline(int hno, int on)`

No. 1586. Called 3 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1`

### set_btlmap_load

`void set_btlmap_load(int on)`

No. 1587. Called 2,163 times.

1. `on` (int)

### set_wind

`void set_wind(Wind *wind)`

No. 1588. Called 3 times.

1. `wind` (Wind *)

### set_outline

`void set_outline(int ch_on, float ch_width, float ch_near, float ch_far, float ch_near_start, float ch_near_fade, float ch_near_sub, float ch_far_start, float ch_far_fade, float ch_far_sub, int bg_on, int bg_blend, float bg_width, float bg_threshold, float bg_alpha, float bg_near, float bg_far, float, float)`

No. 1589. Called 25 times.

1. `ch_on` (int): often `1`, `0`, `-1`
2. `ch_width` (float): often `1.1f`, `0.6f`, `0`
3. `ch_near` (float): often `80.0f`, `0`
4. `ch_far` (float): often `150.0f`, `0`
5. `ch_near_start` (float): often `1.0f`, `0`
6. `ch_near_fade` (float): often `6.0f`, `0`
7. `ch_near_sub` (float): often `0.17f`, `0`
8. `ch_far_start` (float): often `2.0f`, `0`
9. `ch_far_fade` (float): often `6.0f`, `0`, `15.0f`
10. `ch_far_sub` (float): often `0.1f`, `0`
11. `bg_on` (int): often `1`, `0`, `-1`
12. `bg_blend` (int): often `1`, `0`
13. `bg_width` (float)
14. `bg_threshold` (float)
15. `bg_alpha` (float)
16. `bg_near` (float)
17. `bg_far` (float)
18. unknown (float)
19. unknown (float)

### set_kk_pc_wpn

`void set_kk_pc_wpn(int hno, int on)`

No. 1590. Called 21 times.

1. `hno` (int): one of [Hno](#hno)
2. `on` (int): often `1007L`, `1042L`, `1000L`, `1021L`

### set_move_pos_as_interval

`void set_move_pos_as_interval(float sec)`

No. 1591. Called 2,137 times.

1. `sec` (float): often `0.25f`, `3.0f`

### set_mdl_filter_color_hno_reset

`void set_mdl_filter_color_hno_reset(int *hnos, int num)`

No. 1592. Called 151 times.

1. `hnos` (int *)
2. `num` (int): often `2`, `5`

### set_turn_as_interval

`void set_turn_as_interval(float sec)`

No. 1593. Called 2,137 times.

1. `sec` (float): often `0.25f`, `3.0f`

### set_excamera

`void set_excamera(char *name, char *name2, float sec)`

No. 1594. Called 22 times.

1. `name` (char *)
2. `name2` (char *)
3. `sec` (float): often `-1.0f`, `0.0f`

### set_excamera_timer

`void set_excamera_timer(char *name, char *name2, float sec)`

No. 1595. Called 2 times.

1. `name` (char *)
2. `name2` (char *)
3. `sec` (float)

### is_excamera_timer_wait

`void is_excamera_timer_wait(int wait)`

No. 1596. Called 2 times.

1. `wait` (int): often `1`

### del_particle_all

`void del_particle_all()`

No. 1597. Called 167 times.

### is_event_skip

`int is_event_skip()`

No. 1599. Called 1,097 times.

### set_map_stop

`void set_map_stop(int stop)`

No. 1600. Called 148 times.

1. `stop` (int): often `1`

### set_mdl_auto_alpha_pri

`void set_mdl_auto_alpha_pri(int index, int pri)`

No. 1602. Called 20 times.

1. `index` (int): often `4L`, `1L`
2. `pri` (int): often `1024L`

### btlmap_load_wait

`void btlmap_load_wait()`

No. 1603. Called 2,163 times.

### extract_pc

`void extract_pc(int model, int wait)`

No. 1604. Called 4,855 times.

1. `model` (int): often `1000L`, `1007L`, `1021L`, `1028L`, `1035L`
2. `wait` (int): often `1`

### restart_kk_anime

`void restart_kk_anime(int hno)`

No. 1605. Called 167 times.

1. `hno` (int): one of [Hno](#hno)

### is_sub_event_boot

`int is_sub_event_boot(int sub_event)`

No. 1793. Called 1,326 times.

1. `sub_event` (int): often `155L`, `156L`, `154L`, `177L`, `190L`

### is_sub_event_bootable

`int is_sub_event_bootable(int sub_event)`

No. 1794. Called 2,019 times.

1. `sub_event` (int): often `38L`, `76L`, `45L`, `44L`

### boot_sub_event

`void boot_sub_event(int sub_event)`

No. 1795. Called 9,331 times.

1. `sub_event` (int): often `178L`, `227L`, `226L`, `219L`, `184L`

### get_sub_event_id_string

`char *get_sub_event_id_string(int sub_event)`

No. 1796. Called 5 times.

1. `sub_event` (int)

### get_sub_event_count

`int get_sub_event_count()`

No. 1797. Called once.

### get_sub_event_id_from_index

`int get_sub_event_id_from_index(int index)`

No. 1798. Called 3 times.

1. `index` (int)

### set_sub_event_boot_condition

`void set_sub_event_boot_condition(int progress)`

No. 1799. Called 2,139 times.

1. `progress` (int)

### is_chat_boot

`int is_chat_boot(int chat)`

No. 1800. Called 2,019 times.

1. `chat` (int): often `10283L`

### boot_chat

`int boot_chat(int chat, int flag)`

No. 1801. Called 84 times.

1. `chat` (int): often `10157L`, `10155L`, `10218L`, `10216L`, `10304L`
2. `flag` (int): often `1`

### get_chat_name

`char *get_chat_name(int chat)`

No. 1802. Called 8 times.

1. `chat` (int)

### get_chat_count

`int get_chat_count()`

No. 1803. Called 16 times.

### get_chat_id_from_index

`int get_chat_id_from_index(int index)`

No. 1804. Called 16 times.

1. `index` (int)

### play_movie

`int play_movie(int movie, int flags, MovieParam *param)`

No. 1805. Called 51 times.

1. `movie` (int): often `10L`, `12L`
2. `flags` (int): often `1`, `0L`
3. `param` (MovieParam *): often `0`

### get_movie_environment_parameter

`int get_movie_environment_parameter(int kind)`

No. 1806. Called 16 times.

1. `kind` (int): often `2L`

### get_movie_data_string

`char *get_movie_data_string(int movie, int kind)`

No. 1808. Called 8 times.

1. `movie` (int)
2. `kind` (int): often `2L`

### enumerate_movie_id

`int enumerate_movie_id(int index)`

No. 1809. Called 38 times.

1. `index` (int)

### get_movie_play_flag

`int get_movie_play_flag(int movie)`

No. 1810. Called 8 times.

1. `movie` (int)

### set_movie_play_flag

`void set_movie_play_flag(int movie, int on)`

No. 1811. Called 7 times.

1. `movie` (int)
2. `on` (int)

### off_sub_event_boot_flag

`void off_sub_event_boot_flag(int sub_event)`

No. 1813. Called 15 times.

1. `sub_event` (int): often `158L`, `87L`, `61L`, `160L`

### is_chat_boot_system

`int is_chat_boot_system(int chat)`

No. 1814. Called 7 times.

1. `chat` (int)

### set_chat_boot_flag

`void set_chat_boot_flag(int chat, int on)`

No. 1815. Called 89 times.

1. `chat` (int): often `10155L`, `10156L`, `10216L`, `10217L`, `10302L`
2. `on` (int): often `1`, `0`

### get_movie_system_play_flag

`int get_movie_system_play_flag(int movie)`

No. 1817. Called 8 times.

1. `movie` (int)

### is_chat_boot_record

`int is_chat_boot_record(int chat)`

No. 1818. Called 5 times.

1. `chat` (int)

### get_chat_bootable_time

`int get_chat_bootable_time(int chat)`

No. 1819. Called 5 times.

1. `chat` (int)

### set_enforce_next_auto_save

`void set_enforce_next_auto_save(int on)`

No. 2049. Called 48 times.

1. `on` (int): often `1`

### set_reject_next_auto_save

`void set_reject_next_auto_save(int on)`

No. 2050. Called 3 times.

1. `on` (int): often `1`

### set_stop_chat_voice_time

`void set_stop_chat_voice_time(float sec, int flag)`

No. 2051. Called 16,321 times.

1. `sec` (float)
2. `flag` (int): often `0`, `1`

### stop_voice_chat

`void stop_voice_chat()`

No. 2052. Called 16,321 times.

### start_voice_chat

`void start_voice_chat()`

No. 2053. Called 16,321 times.

### is_auto_message

`int is_auto_message()`

No. 2054. Called 16,321 times.

### get_encount_flag

`int get_encount_flag()`

No. 2055. Called 296 times.

### navi_update

`void navi_update()`

No. 2056. Called once.

### is_language_japanese

`int is_language_japanese()`

No. 2057. Called 48 times.

### is_language_fullwidth

`int is_language_fullwidth()`

No. 2058. Called 5,552 times.

### get_cur_delta_seconds

`float get_cur_delta_seconds()`

No. 2059. Called 7,648 times.

### get_cur_scale_value30

`float get_cur_scale_value30()`

No. 2060. Called 228 times.

### get_cur_scale_value_game_setting

`float get_cur_scale_value_game_setting()`

No. 2062. Called 20,000 times.

### new_game_grade_item_update

`void new_game_grade_item_update()`

No. 2063. Called once.

### chat_input_wait

`void chat_input_wait()`

No. 2064. Called 16,321 times.

### is_exec_auto_play

`int is_exec_auto_play()`

No. 2065. Called 11 times.

### is_exec_fix_random_map

`int is_exec_fix_random_map()`

No. 2066. Called 11 times.

### set_k_car_change_area

`void set_k_car_change_area(int unused)`

No. 2067. Called 66 times.

1. `unused` (int): often `1`, `0`

### set_zone_change_area

`void set_zone_change_area(int unused)`

No. 2068. Called 46 times.

1. `unused` (int): often `1`, `0`

### set_move_ignore_demo

`void set_move_ignore_demo(int unused)`

No. 2069. Called 272 times.

1. `unused` (int): often `0L`, `1L`, `2L`, `3L`

### set_real_time_demo_first_frame_flag

`void set_real_time_demo_first_frame_flag(int on)`

No. 2070. Called 164 times.

1. `on` (int): often `1`, `0`

### is_voice_language_japanese

`int is_voice_language_japanese()`

No. 2071. Called 21 times.

### set_post_rate_color_adjustments

`void set_post_rate_color_adjustments(float rate)`

No. 2072. Called 2,154 times.

1. `rate` (float)

### set_post_rate_shadow_midtones_highlights

`void set_post_rate_shadow_midtones_highlights(float rate)`

No. 2073. Called 2,154 times.

1. `rate` (float)

### set_post_rate_bloom

`void set_post_rate_bloom(float rate)`

No. 2074. Called 2,154 times.

1. `rate` (float)

### set_post_rate_screen_light

`void set_post_rate_screen_light(float rate)`

No. 2075. Called 2,154 times.

1. `rate` (float)

### set_finish_chat_input_flag

`void set_finish_chat_input_flag()`

No. 2076. Called 8 times.

### is_input_press_action

`int is_input_press_action(int pad)`

No. 2077. Called 9 times.

1. `pad` (int): often `0`

### is_input_mouse_click

`int is_input_mouse_click(int mouse_button)`

No. 2078. Called 5 times.

1. `mouse_button` (int): often `3L`

### get_language_number

`int get_language_number()`

No. 2079. Called 4 times.

### set_update_when_offscreen

`void set_update_when_offscreen(int hno, char *node, int on)`

No. 2305. Called 72 times.

1. `hno` (int): one of [Hno](#hno)
2. `node` (char *)
3. `on` (int)

### get_rt_sound_play_time

`float get_rt_sound_play_time()`

No. 2306. Called 82 times.

### set_core_d02_panel_touched

`void set_core_d02_panel_touched(int on)`

No. 2307. Called once.

1. `on` (int): often `1`

### reregist_navigation

`void reregist_navigation()`

No. 2308. Called once.

### change_curve_value

`void change_curve_value(int hno, int kind)`

No. 2309. Called once.

1. `hno` (int): one of [Hno](#hno)
2. `kind` (int): often `1L`

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `float abs_float(float value)`
- `float add_abs(float value, float add)`
- `int add_hno_to_list(HnoList *list, int hno)`
- `int add_id_to_set(IdSet *set, int id)`
- `int add_map_exit_pair(MapExit *exit)`
- `void add_vec3(Vec3 *a, Vec3 *b, Vec3 *out)`
- `float add_vec3_offset(Vec3 *a, Vec3 *b, float length, Vec3 *pos, Vec3 *out)`
- `void add_vec3_xyz(Vec3 *vec, Vec3 *out, float x, float y, float z)`
- `void add_vec3_xz(Vec3 *a, Vec3 *b, Vec3 *out)`
- `char *append_text(char *text, char *add)`
- `float atan2_deg(float y, float x)`
- `float atan2_vec3_xz(Vec3 *a, Vec3 *b)`
- `int boot_sub_event_other_map(int sub_event, int sce)`
- `int boot_sub_event_same_map(int sub_event, int sce)`
- `int boot_sub_event_sce(int sub_event, int sce)`
- `void change_block_states(int count, BlockState *states)`
- `void change_mdef_frames(MdefTable *table, int hno, int mdef, float frames)`
- `int change_party_member(int index, PartyChange *change)`
- `int check_conditions(int value, int min, int in_range, int max, int flag_or, int flag_on, int flag, int item_or, int item_on, int item_kind)`
- `int check_flag(int flag)`
- `int check_item(int kind)`
- `int check_repeat_input(RepeatInput *input, int num, int frames, int buttons)`
- `void clear_id_set(IdSet *set)`
- `void clear_message_param(MessageParam *param)`
- `void clear_repeat_input(RepeatInput *input)`
- `void close_info_message()`
- `int convert_chara_hno(int id)`
- `void copy_event_return(EventReturn *out, EventReturn *end)`
- `void copy_vec3(Vec3 *out, Vec3 *in)`
- `int count_text_lines(char *text)`
- `void cross_vec3(Vec3 *a, Vec3 *b, Vec3 *out)`
- `void cross_vec3_points(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out)`
- `float cross_vec3_xz(Vec3 *a, Vec3 *b)`
- `void debug_map_exit_pos(MapExit *exit)`
- `void debug_zone_floor(ZoneFloor *floor)`
- `void del_balloon(int hno)`
- `void del_hno_type(int type)`
- `void del_talk_spot(TalkSpot *spot)`
- `void disable_chr_fs_se_once()`
- `float dot_vec3(Vec3 *a, Vec3 *b)`
- `float dot_vec3_xz(Vec3 *a, Vec3 *b)`
- `void draw_str_line(int slot, char *text)`
- `int empty_map_exit(int unused, MapExitRect *rect, MapExit *exit)`
- `int encount_battle_person(EncountTable *table, EncountPerson *person)`
- `int encount_battle_person_2(EncountTable2 *table, EncountPerson2 *person)`
- `int event_battle(EventPlayer *player, int group, int map, int)`
- `int event_battle_rt(EventPlayerRt *player, int group, int map, int)`
- `int event_battle_small(EventPlayerSmall *player, int group, int map, int)`
- `int event_menu_boot_small(EventPlayerSmall *player, int group)`
- `float extend_vec3(Vec3 *a, Vec3 *b, float length, Vec3 *out)`
- `float fade_frames(int layer, int fade, int frames)`
- `int fade_frames_wait(int layer, int fade, int frames)`
- `void fade_in_chr(int hno, float time)`
- `void fade_wait_state(FadeState *state, int fade, float frames)`
- `int find_event_cut(EventPlayer *player, int cut_no)`
- `int find_event_cut_linear(EventPlayer *player, int cut_no)`
- `int find_event_cut_linear_rt(EventPlayerRt *player, int cut_no)`
- `int find_event_cut_linear_small(EventPlayerSmall *player, int cut_no)`
- `int find_event_cut_rt(EventPlayerRt *player, int cut_no)`
- `int find_event_cut_small(EventPlayerSmall *player, int cut_no)`
- `int find_map_exit_pair(MapExit *exit)`
- `MdefChange *find_mdef_change(MdefChange *changes, int hno)`
- `int find_mdef_table_hno(MdefTable *table, int hno)`
- `MessageData *find_talk_spot_message(TalkSpot *spot, int hno)`
- `void finish_event(EventEnd *end)`
- `void finish_event_2(EventEnd *end)`
- `void finish_event_boot(EventEnd *end)`
- `void finish_event_boot_2(EventEnd *end)`
- `void finish_sound_setting()`
- `float get_angle_points_xz(Vec3 *center, Vec3 *a, Vec3 *b)`
- `int get_anime_rest_frames(int hno)`
- `void get_chr_bone_pos(int hno, int bone, Vec3 *pos)`
- `float get_dir_hno_pos(int hno, Vec3 *pos)`
- `float get_dir_vec3(Vec3 *from, Vec3 *to)`
- `float get_distance_hno(int a_hno, int b_hno)`
- `int get_event_cut_no(EventPlayer *player)`
- `int get_event_cut_no_rt(EventPlayerRt *player)`
- `int get_event_cut_no_small(EventPlayerSmall *player)`
- `int get_event_cut_pos(EventPlayer *player, int cut_no)`
- `int get_event_cut_pos_rt(EventPlayerRt *player, int cut_no)`
- `int get_event_cut_pos_small(EventPlayerSmall *player, int cut_no)`
- `IntSlot *get_event_mdef_slot(EventPlayer *player, int hno, int channel)`
- `IntSlot *get_event_mdef_slot_rt(EventPlayerRt *player, int hno, int channel)`
- `IntSlot *get_event_mdef_slot_small(EventPlayerSmall *player, int hno, int channel)`
- `int get_flag_bits(int flag, int num)`
- `int get_map_exit_actinfo(MapExit *exit)`
- `int get_map_exit_sce(MapExit *exit, MapPoint *point)`
- `MdefChange *get_mdef_change(MdefChange *changes, int hno)`
- `IntSlot *get_mdef_slot(MdefTable *table, int hno, int channel)`
- `void get_middle_hno(Vec3 *out, int a_hno, int b_hno)`
- `void get_normal_points(Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *out)`
- `int get_party_bits()`
- `void get_pos_at_dir(int hno, Vec3 *out, float dist, float rad)`
- `float get_pos_offset(int hno, Vec3 *out, float side, float up, float front, float deg)`
- `void get_pos_toward_hno(Vec3 *out, int target_hno, int hno, float dist)`
- `void get_pos_vec3(int hno, Vec3 *out)`
- `int get_push_block_pos(PushBlock *block)`
- `void get_quad_corners(Quad *quad, Vec3 *out)`
- `float get_quad_edge_distance(Quad *quad, Vec3 *pos)`
- `TalkSpot *get_talk_spot(TalkSpotTable *table, int id)`
- `void get_talk_spot_pos(TalkSpot *spot, float length, float length2, Vec3 *out)`
- `float get_turn_time(int hno, float dir, float speed)`
- `float get_vec3_distance(Vec3 *a, Vec3 *b)`
- `float get_vec3_distance2(Vec3 *a, Vec3 *b)`
- `float get_vec3_distance_xz(Vec3 *a, Vec3 *b)`
- `float get_vec3_length(Vec3 *vec)`
- `float get_vec3_length_xz(Vec3 *vec)`
- `void get_vec3_middle(Vec3 *out, Vec3 *a, Vec3 *b)`
- `float get_vec3_offset(Vec3 *a, Vec3 *b, float length, Vec3 *out)`
- `void give_gald(int gald, int get_se)`
- `int give_item(int item, int num, int get_se, int flags)`
- `int give_item_all(int item, int num, int get_se)`
- `int has_many_messages(TalkSpot *spot)`
- `int has_one_message(TalkSpot *spot)`
- `void init_draw_str_center()`
- `void init_encount_table(EncountTable *table, EncountGroupZone *groups, int group_count, EncountEnemy *enemies, int enemy_count)`
- `void init_encount_table_2(EncountTable2 *table, EncountGroup *groups, int group_count, EncountEnemy *enemies, int enemy_count)`
- `void init_event_player(EventPlayer *player, EventCut *cuts, int count)`
- `void init_event_player_rt(EventPlayerRt *player, EventCut *cuts, int count)`
- `void init_event_player_small(EventPlayerSmall *player, EventCut *cuts, int count)`
- `void init_flag_switch(FlagSwitch *sw, int flag, int parent, int need_flag, int need_bits, int need_value, int count, int value_0, int value_1, int value_2, int value_3, int part_count_0, int part_count_1, int part_count_2, int part_count_3, int first_part_0, int first_part_1, int first_part_2, int first_part_3, int exit_0, int exit_1, int exit_2, int exit_3)`
- `void init_id_set(IdSet *set, int *ids, int max, int *bits, int words)`
- `void init_mdef_table(MdefTable *table, IntSlot *hnos, int count, IntSlot *mdefs)`
- `void init_quad(Quad *quad, Vec3 *points, float scale_2, float scale_3)`
- `void init_tile_puzzle(TilePuzzle *puzzle, int id)`
- `void init_zone_items(ZoneItemTable *table, int index, ZoneFloor *floor)`
- `int is_flags_all(int flag, int num)`
- `int is_id_in_set(IdSet *set, int id)`
- `int is_in_quad(Quad *quad, float min, float max)`
- `int is_in_range(int value, int min, int max)`
- `int is_one_flag(int flag, int flag2)`
- `int is_press_only(int buttons)`
- `int is_press_with(int buttons, int hold_buttons)`
- `int is_same_map(int a_sce, int b_sce)`
- `int is_sub_event_boot_all(int sub_event)`
- `int is_sub_event_bootable_all(int sub_event)`
- `int is_talk_spot_active(TalkSpot *spot)`
- `void jump_event_frame(EventPlayer *player, int frame)`
- `void jump_event_frame_rt(EventPlayerRt *player, int frame)`
- `void jump_event_frame_small(EventPlayerSmall *player, int frame)`
- `void jump_sce(int sce)`
- `void jump_sce_at(int sce, float x, float y, float z, float dir)`
- `void lerp_pos_hno(Vec3 *out, int a_hno, int b_hno, float rate)`
- `float lerp_range(float a, float b, float value, float max, float min)`
- `void lerp_vec3(Vec3 *a, Vec3 *b, float rate, Vec3 *out)`
- `void lerp_vec3_out(Vec3 *out, Vec3 *a, Vec3 *b, float rate)`
- `void load_map_exit(MapExit *exit, MapPoint *point)`
- `void load_map_exit_2(MapExit *exit, MapPoint *point)`
- `void look_and_wait_turn(int hno, int target_hno)`
- `void look_at_dir_height(int hno, float rad, float y)`
- `void look_at_dir_height_rate(int hno, float rad, float y, float rate)`
- `void look_at_dir_offset(int hno, float rad, float x, float y, float z, float rate)`
- `void look_at_dir_xyz(int hno, float rad, float x, float y, float z)`
- `void look_at_hno(int hno, int target_hno)`
- `void look_at_hno_rate(int hno, int target_hno, float rate)`
- `int make_map_exit_rect(MapExit *exit, MapPoint *point, MapExitRect *rect)`
- `void make_rect(Vec3 *pos, Vec3 *start, Vec3 *end, Vec3 *out)`
- `void make_vec3(Vec3 *out, float x, float y, float z)`
- `void make_vec4(Vec4 *out, float x, float y, float z, float w)`
- `int mod_signed(int value, int div)`
- `void move_dir(Vec3 *out, Vec3 *pos, float dist, float rad)`
- `float move_in_quad(Quad *quad, float length, Vec3 *pos, Vec3 *out)`
- `void move_push_block(int hno, PushBlock *block, int pos)`
- `void normalize_vec3(Vec3 *in, Vec3 *out)`
- `void off_chr_fs_se(int hno)`
- `int off_sub_event_boot_flag_all(int sub_event)`
- `void open_message_center(int window, char *name, char *text)`
- `int open_message_center2(int window, char *name, char *text)`
- `int open_message_center_time(int window, char *name, char *text)`
- `void open_message_dir_at(int flags, int dir, float x, float y, MessageData *data)`
- `void open_message_hno(int hno, char *name, char *text)`
- `void open_message_hno_info(int window, char *name, char *text, int hno)`
- `void open_message_hno_wait(int hno, char *name, char *text)`
- `void open_message_hno_wait2(int hno, char *name, char *text)`
- `void open_message_info(char *name, char *text)`
- `void open_message_info_wait(char *name, char *text)`
- `void open_message_kind_at(int kind, int hno, char *name, char *text, int window, int x, int y)`
- `void open_message_leader(char *text)`
- `void open_message_param(MessageParam *param)`
- `void open_message_proj_flags(int window, int flags, float angle, float offset_angle, float x, float y, MessageData *data)`
- `void open_message_style(int hno, int style, char *name, char *text)`
- `int open_select(int num, char *name, char *text)`
- `int open_select_at(int window, int cursor, float x, float y, char *name, char *text)`
- `int open_select_at2(int window, int cursor, float x, float y, char *name, char *text)`
- `int open_select_center(int window, int cursor, char *name, char *text)`
- `int open_select_hno(int window, int cursor, int lines, int hno, char *name, char *text)`
- `int open_select_lines(int window, int cursor, int lines, float x, float y, char *name, char *text)`
- `int open_select_message(char *name, char *text)`
- `void open_shop(int hno)`
- `void open_talk_spot_message(TalkSpot *spot, MessageData *message, int window, int style, int hno)`
- `void place_zone_items(ZoneItemTable *table)`
- `void play_encount_music_default()`
- `int play_map_exit_se(MapExit *exit)`
- `int play_map_exit_se_2(MapExit *exit)`
- `int pop_id_from_set(IdSet *set)`
- `void print_id_set(IdSet *set)`
- `char *print_map_exit_conditions(MapExit *exit, char *out)`
- `int print_vec3(char *text, Vec3 *vec)`
- `float project_on_quad_edge(Quad *quad, Vec3 *pos, Vec3 *out)`
- `float project_vec3(Vec3 *pos, Vec3 *start, Vec3 *end, Vec3 *out, float *length_sq)`
- `void reload_map()`
- `void reload_sce()`
- `int replace_party_bits(int bits)`
- `void replace_person_ml(int hno, int model, int list, int motion, Vec3 *pos, float dir)`
- `void replay_anime(int hno)`
- `void report_title(int chara, int title, int level)`
- `void reset_report_party()`
- `void reverse_fade(FadeState *state, float sec)`
- `int run_mdef_change(MdefTable *table, MdefChange *change)`
- `void save_map_exit(MapExit *exit, MapPoint *point)`
- `void save_map_exit_2(MapExit *exit, MapPoint *point)`
- `void scale_vec3(Vec3 *in, float scale, Vec3 *out)`
- `void se_2d_os_center(char *name)`
- `void se_line_lp_xyz(int se, char *name, float volume, float start_x, float start_y, float start_z, float end_x, float end_y, float end_z, int range_type, int event_duck)`
- `void se_point_lp_xyz(int se, char *name, float volume, float x, float y, float z, int range_type, int event_duck)`
- `int select_debug_jump(DebugJump jumps[], int count, int by_host)`
- `int select_debug_jump_2(DebugJump jumps[], int count)`
- `int select_message(int num, int cursor)`
- `void set_anime_end(int hno)`
- `void set_anime_frame_end(int hno)`
- `void set_anime_frames(int hno, AnimeFrames *frames, int frame, float speed, float fps)`
- `void set_balloon_chr(int hno, int effect, float time)`
- `void set_balloon_wait(int hno, int effect, float time)`
- `void set_block_states(int count, BlockState *states)`
- `void set_camera(Vec3 *pos, Vec3 *tgt, float fov)`
- `void set_camera_deg(Vec3 *pos, float range, float fov, float deg_x, float deg_y, int move_player)`
- `void set_camera_rot(Vec3 *pos, Vec3 *rot, float fov)`
- `void set_chr_alpha(int hno, float a)`
- `void set_chr_fs_se_all(int hno, int on)`
- `void set_chr_glow_on(int hno)`
- `void set_chr_scale_all(int hno, float scale)`
- `void set_effect_fly_at(int hno, int effect, int motion, Vec3 *pos, float dir)`
- `int set_encount_person(EncountTable *table, EncountPerson *person, int hno, Vec3 *pos, float dir, int index)`
- `int set_encount_person_2(EncountTable2 *table, EncountPerson2 *person, int hno, Vec3 *pos, float dir, int index)`
- `void set_event_circle_at(int event, Vec3 *pos, float radius, int actinfo)`
- `int set_event_encount_music(EventPlayer *player, int group)`
- `int set_event_encount_music_small(EventPlayerSmall *player, int group)`
- `void set_event_kk(EventPlayer *player, int hno, int model, int bone, int physical)`
- `void set_event_kk_small(EventPlayerSmall *player, int hno, int model, int bone, int physical)`
- `void set_event_line_center(int event, Vec3 *pos, float radius, float rad)`
- `int set_event_menu_ex_flag(EventPlayer *player, int group)`
- `int set_event_menu_ex_flag_rt(EventPlayerRt *player, int group)`
- `void set_event_mode_all(int on)`
- `void set_event_persons_speed(EventPlayer *player, float speed)`
- `void set_event_persons_speed_rt(EventPlayerRt *player, float speed)`
- `void set_event_persons_speed_small(EventPlayerSmall *player, float speed)`
- `void set_event_physical_bone_wait(EventPlayer *player, int hno, int num, float wait)`
- `void set_event_physical_bone_wait_rt(EventPlayerRt *player, int hno, int num, float wait)`
- `void set_event_physical_bone_wait_small(EventPlayerSmall *player, int num, float wait)`
- `void set_event_return(EventReturn *end, int progress, int sce, float x, float y, float z, float dir)`
- `void set_event_return_pos(EventReturn *end, int progress, float x, float y, float z, float dir)`
- `void set_fade_state(FadeState *state, int layer, int fade, float sec)`
- `void set_fade_state_values(FadeState *state, float, float, float)`
- `void set_filter_color_list(HnoList *list, int hno, int flags, int r, int g, int b, int a)`
- `void set_kk_and_disp(int hno, int model, int bone)`
- `void set_linehit_box(int linehit, Vec3 *pos, float dir, float w, float h, float scale)`
- `void set_linehit_square(int linehit, Vec3 *pos, float size)`
- `void set_look_at_pos(int hno, Vec3 *pos, float rate)`
- `void set_look_at_pos_all(int hno, Vec3 *pos)`
- `void set_look_at_xyz(int hno, float x, float y, float z)`
- `void set_map_anime_end(int block)`
- `void set_map_anime_start(int block)`
- `void set_map_block_node(int block, char *node, int on)`
- `int set_mdef_change_from(MdefTable *table, MdefChange *change, float sec)`
- `void set_message_param(MessageParam *param, int window, int flags, int type)`
- `void set_message_param_center(MessageParam *param)`
- `void set_message_param_hno(MessageParam *param, int style, int hno)`
- `void set_message_param_pos(MessageParam *param, float x, float y)`
- `void set_message_param_text(MessageParam *param, char *name, char *text)`
- `void set_message_param_time(MessageParam *param, int window, int flags, int type, int time)`
- `void set_message_param_wait(MessageParam *param, int window, int flags, int type)`
- `void set_move_pos_dir(int hno, float rad, float dist, int motion)`
- `void set_move_pos_na_time_at(int hno, Vec3 *pos, float time)`
- `void set_move_pos_na_xyz(int hno, float x, float y, float z, int motion, float speed)`
- `void set_move_pos_rad(int hno, float rad, float dist, int motion)`
- `void set_move_pos_to(int hno, Vec3 *pos, int motion, float speed)`
- `void set_move_pos_xyz(int hno, float x, float y, float z, int motion, float speed)`
- `void set_object_at(int hno, int model, int motion, Vec3 *pos, float dir)`
- `void set_object_dist(int hno, int model, float x, float y, float z, float dir, int kind, float dist)`
- `void set_object_dist_no_hit(int hno, int model, float x, float y, float z, float dir, int kind, float dist)`
- `void set_object_dist_still(int hno, int model, float x, float y, float z, float dir, int kind, float dist)`
- `void set_object_fly_at(int hno, int model, int motion, Vec3 *pos, float dir)`
- `void set_object_kind(int hno, int model, float x, float y, float z, float dir, int kind)`
- `void set_object_kind_no_hit(int hno, int model, float x, float y, float z, float dir, int kind)`
- `void set_object_kind_still(int hno, int model, float x, float y, float z, float dir, int kind)`
- `void set_object_xyz(int hno, int model, int motion, float x, float y, float z, float dir)`
- `int set_party_bits(int bits, int in)`
- `void set_party_change_message(PartyChange *change)`
- `void set_party_change_message_2(PartyChange *change)`
- `void set_person_from_data(Person *person, PersonData *data)`
- `void set_person_ml_at(int hno, int model, int list, int motion, Vec3 *pos, float dir)`
- `void set_person_ml_box(int hno, int model, int list, Vec3 *pos, float dir, float scale, float w, float h, float offset, int fly)`
- `void set_person_ml_face(int hno, int model, int list, int motion, Vec3 *pos, Vec3 *target)`
- `void set_person_ml_scale(int hno, int model, int list, Vec3 *pos, float dir, float scale)`
- `void set_person_ml_xyz(int hno, int model, int list, int motion, float x, float y, float z, float dir)`
- `void set_physical_bone_wait_all(int hno)`
- `void set_player_pos(Vec3 *pos)`
- `void set_player_pos_hno(int hno)`
- `void set_pos_at(int hno, Vec3 *pos, float dir)`
- `void set_pos_event_return(EventReturn *end, int hno)`
- `void set_pos_face(int hno, Vec3 *pos, Vec3 *target)`
- `void set_pos_keep_dir(int hno, Vec3 *pos)`
- `int set_pos_xyz(int hno, float x, float y, float z, float dir)`
- `void set_quad_rates(Quad *quad, Vec3 *pos)`
- `void set_report_party_all(char *text)`
- `void set_talk_person(Person *person, PersonData *data, Vec3 *route, Vec3 *rect, IntPair *kk, Treasure *treasure, TalkLine *lines)`
- `void set_tile_puzzle_block(TilePuzzle *puzzle, int block)`
- `void set_tile_puzzle_flag(TilePuzzle *puzzle, int flag)`
- `void set_tile_puzzle_goal(TilePuzzle *puzzle, int goal)`
- `void set_tile_puzzle_moves(TilePuzzle *puzzle, int moves)`
- `void set_tile_puzzle_pos(TilePuzzle *puzzle, Vec3 *pos)`
- `void set_tile_puzzle_rad(TilePuzzle *puzzle, float rad)`
- `void set_tile_puzzle_tiles(TilePuzzle *puzzle, int *tiles)`
- `void set_trap_circle_at(int trap, Vec3 *pos, float radius)`
- `void set_trap_line_center(int trap, Vec3 *pos, float radius, float rad)`
- `void set_trap_square(int trap, Vec3 *pos, float size)`
- `void set_trap_square_all(int trap, Vec3 *pos, float size)`
- `void set_visit_flag_here()`
- `void set_zone_item(ZoneItem *zone_item, IntSlot *item, int room)`
- `int start_event_cut(EventPlayer *player)`
- `int start_event_cut_rt(EventPlayerRt *player)`
- `void start_map_anime(int block)`
- `void start_reload_sce()`
- `void start_report_title(int chara, int title, int level)`
- `void start_sound_setting_all()`
- `void start_turn_dir(int hno, float dir)`
- `void start_turn_hno(int hno, int target_hno)`
- `void stop_map_anime(int block)`
- `void stop_push_block(int hno, PushBlock *block)`
- `float sub_deg(float a, float b)`
- `void sub_vec3(Vec3 *a, Vec3 *b, Vec3 *out)`
- `void sub_vec3_xz(Vec3 *a, Vec3 *b, Vec3 *out)`
- `void talk_to_person(Person *person)`
- `float tan(float rad)`
- `void track_camera_tgt(Vec3 *tgt, float time)`
- `void track_camera_tgt_frames(Vec3 *tgt, int frames)`
- `void turn_by(int hno, float rad)`
- `void turn_speed(int hno, float dir, float speed, int wait)`
- `void update_flag_switch(int index, FlagSwitch *switches, SwitchPart *parts)`
- `void update_flag_switches(FlagSwitch *switches, SwitchPart *parts, int *order, int count, int part_count)`
- `int use_map_exit(int *unused, MapExitTablePairs *table, MapExit *exit, MapPoint *point, MapPoint *to_point)`
- `void wait_anime_end(int hno)`
- `void wait_camera_move_all()`
- `void wait_clear_draw_str()`
- `void wait_fade_all()`
- `void wait_fade_layer(int layer)`
- `void wait_input_press(int buttons)`
- `void wait_map_anime(int block)`
- `void wait_move(int hno)`
- `void wait_move_list(int *hnos, int num)`
- `void wait_turn_dir(int hno, float dir)`
- `void wait_turn_pos(int hno, Vec3 *pos)`
- `int walk_from_map_exit(int hno, Vec3 *pos, int frames, float dir, MapPoint *point)`
- `int walk_from_map_exit_2(int hno, Vec3 *pos, int frames, float dir, MapPoint *point)`
- `void walk_through_map_exit(int hno, MapExitRect *rect)`
- `float wrap_deg180(float deg)`
- `float wrap_deg360(float deg)`
- `float wrap_deg_once(float deg)`
- `float wrap_deg_signed(float deg)`
- `float wrap_rad(float rad)`
- `float wrap_rad_pi(float rad)`

## Constants

### Chara

`CHARA_ASBEL` = 1, `CHARA_SOPHIE` = 2, `CHARA_HUBERT` = 3, `CHARA_CHERIA` = 4, `CHARA_MALIK` = 5, `CHARA_PASCAL` = 6, `CHARA_RICHARD` = 7

### Fade

`FADE_IN` = 0, `FADE_OUT` = 1

### Hno

`HNO_PLAYER` = 1, `HNO_ASBEL` = 1001, `HNO_SOPHIE` = 1002, `HNO_HUBERT` = 1003, `HNO_CHERIA` = 1004, `HNO_MALIK` = 1005, `HNO_PASCAL` = 1006, `HNO_RICHARD` = 1007

### NameKind

`NAME_KIND_CHARA` = 0, `NAME_KIND_ITEM` = 1

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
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
```
