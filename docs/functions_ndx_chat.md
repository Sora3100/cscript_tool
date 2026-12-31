# Functions of the scripts: Narikiri Dungeon X, chats

Made by `tools/function_docs.py`; change `hosts/ndx_chat.h` instead of this file.

24 functions of the game, 24 with a name, and 90 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### set_person

`void set_person(int person, int face, float x, float y, int flags)`

No. 100. Called 201 times.

1. `person` (int): one of [Person](#person)
2. `face` (int)
3. `x` (float)
4. `y` (float)
5. `flags` (int): often `1L`

### delete_person

`void delete_person(int person)`

No. 101. Called 10 times.

1. `person` (int): one of [Person](#person)

### get_pos

`void get_pos(int person, float *x, float *y)`

No. 103. Called 1,809 times.

1. `person` (int): one of [Person](#person)
2. `x` (float *)
3. `y` (float *)

### move_pos

`void move_pos(int person, float x, float y, int frames)`

No. 104. Called 4,824 times.

1. `person` (int): one of [Person](#person)
2. `x` (float)
3. `y` (float)
4. `frames` (int): often `1`

### wait_move

`void wait_move(int person)`

No. 105. Called 3,618 times.

1. `person` (int): one of [Person](#person)

### wait_move_delete

`void wait_move_delete(int person)`

No. 106. Called 202 times.

1. `person` (int): one of [Person](#person)

### set_person_flags

`void set_person_flags(int person, int flags)`

No. 107. Called 2,499 times.

1. `person` (int): one of [Person](#person)
2. `flags` (int): often `1L`, `2L`, `0L`, `128L`

### get_person_flags

`int get_person_flags(int person)`

No. 108. Called 804 times.

1. `person` (int): one of [Person](#person)

### set_person_param

`void set_person_param(int person, int person_param, float value)`

No. 109. Called 7,839 times.

1. `person` (int): one of [Person](#person)
2. `person_param` (int): one of [PersonParam](#personparam)
3. `value` (float)

### get_person_param

`float get_person_param(int person, int person_param)`

No. 110. Called 3,820 times.

1. `person` (int): one of [Person](#person)
2. `person_param` (int): one of [PersonParam](#personparam)

### set_eye_frame

`void set_eye_frame(int person, int frame)`

No. 111. Called 1,206 times.

1. `person` (int): one of [Person](#person)
2. `frame` (int): often `2`, `0`, `1`

### set_mouth_frame

`void set_mouth_frame(int person, int frame)`

No. 112. Called 804 times.

1. `person` (int): one of [Person](#person)
2. `frame` (int): often `0`, `2`

### set_face

`void set_face(int person, int face, int frames)`

No. 114. Called 810 times.

1. `person` (int): one of [Person](#person)
2. `face` (int): often `30L`, `34L`, `32L`, `36L`, `21L`
3. `frames` (int): often `25`, `20`, `15`

### open_message

`void open_message(char *name, char *text)`

No. 118. Called 201 times.

1. `name` (char *)
2. `text` (char *)

### set_balloon

`void set_balloon(int person, int balloon, int frames, int x, int y)`

No. 120. Called 805 times.

1. `person` (int): one of [Person](#person)
2. `balloon` (int): often `15L`
3. `frames` (int)
4. `x` (int): often `-50`
5. `y` (int): often `-50`

### delete_balloon

`void delete_balloon(int person)`

No. 121. Called 137 times.

1. `person` (int): one of [Person](#person)

### load_voice

`void load_voice(char *file)`

No. 122. Called 402 times.

1. `file` (char *)

### start_voice

`void start_voice()`

No. 123. Called 402 times.

### wait_voice

`void wait_voice(int frames)`

No. 124. Called 201 times.

1. `frames` (int)

### wait_voice_end

`void wait_voice_end()`

No. 125. No script calls it.

### fade

`void fade(int fade, int frames)`

No. 127. Called 18 times.

1. `fade` (int): one of [Fade](#fade)
2. `frames` (int): often `30`, `60`, `20`

### sinf

`float sinf(float angle)`

No. 129. Called 404 times.

1. `angle` (float)

### cosf

`float cosf(float angle)`

No. 130. Called 402 times.

1. `angle` (float)

### sqrtf

`float sqrtf(float value)`

No. 131. Called 402 times.

1. `value` (float)

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `int add_angle(int person, float angle, int frames)`
- `void add_voice_sleep(int frames)`
- `void blink_scale_th(int person, float scale1, float scale2, int wait_frames, int count)`
- `int change_angle(int person, float angle, int frames)`
- `int change_angle_from(int person, float angle, float start_angle, int frames, int is_relative)`
- `void change_param_th(int person, float value, int frames)`
- `void change_person(int person, int new_person, int frames)`
- `void change_person_no_wait(int person, int new_person, int frames)`
- `int change_scale(int person, float scale, int frames)`
- `void chat_wait_voice(int time)`
- `void close_mouth(int person)`
- `void close_mouth_eye(int person)`
- `void fade_th(int fade, int frames, int unused)`
- `void finish_voice(int unused)`
- `float get_abs_angle(float angle)`
- `void get_circle_pos(Vec3 *pos, Vec3 *center, float radius, float angle)`
- `float get_distance(float x1, float y1, float x2, float y2)`
- `float get_distance_person(int person1, int person2)`
- `float get_distance_vec(Vec3 *pos1, Vec3 *pos2)`
- `void get_ellipse_pos(Vec3 *pos, Vec3 *center, float radius_x, float radius_y, float angle)`
- `void get_middle_pos(Vec3 *pos, Vec3 *pos1, Vec3 *pos2, float tenths)`
- `void get_middle_pos_person(Vec3 *pos, int person1, int person2, float tenths)`
- `void get_person_scales(int *person_num, float *talk_scale, float *listen_scale)`
- `void get_pos_vec(int person, Vec3 *pos)`
- `void get_side_pos(Vec3 *pos, int person, int target_person, float offset)`
- `int get_voice_time(int time)`
- `void move_between_loop_th(int person, MoveData *, int *loop)`
- `int move_jump(int person, Vec3 *pos, int frames, float height)`
- `int move_jump_fall(int person, Vec3 *pos, int frames, float height, float fall)`
- `void move_jump_th(int person, Vec3 *pos, int frames, float height)`
- `void move_offset_scale_th(int person, MoveParam *)`
- `int move_pos_angle(int person, MoveParam *)`
- `void move_pos_angle_th(int person, MoveParam *)`
- `int move_pos_change_angle(int person, MoveParam *)`
- `int move_pos_pair(int person1, int person2, float x, float y, int frames, int wait)`
- `int move_pos_pair_vec(int person1, int person2, Vec3 *pos, int frames, int wait)`
- `void move_pos_rotate_th(int person, MoveParam *)`
- `void move_pos_scale_th(int person, MoveParam *)`
- `void move_pos_sync(int person, float x, float y, int frames)`
- `int move_pos_vec(int person, Vec3 *pos, int frames, int wait)`
- `int move_pos_wait(int person, float x, float y, int frames, int wait)`
- `int move_pos_x(int person, float offset, int frames, int wait)`
- `void move_scale_angle_th(int person, MoveParam *)`
- `void move_scale_th(int person, float x, float y, float scale, int frames)`
- `int move_to_person(int person, int target_person, int frames, int wait)`
- `void move_to_person_th(int person, int target_person, int frames, int wait, int wait_frames)`
- `int move_to_side(int person, int target_person, int frames, float offset, int wait)`
- `int move_until_near(int person, int target_person, float distance, int frames)`
- `void move_until_near_th(int person, int target_person, float distance, int frames)`
- `void move_zigzag_loop_th(int person, MoveData *, int wait_frames, int *loop)`
- `void open_message_talk(Message *message, int person, int mode)`
- `void open_mouth_eye1(int person)`
- `void open_mouth_eye2(int person)`
- `void play_voice()`
- `void play_voice_from(int index, int unused)`
- `void pulse_scale_loop_th(int person, float scale_add, int wait_frames, int *loop)`
- `void rotate_from_th(int person, float start_angle, float angle_step, int frames)`
- `void rotate_th(int person, float angle_step, int frames)`
- `void set_balloon_auto(int person, int balloon, int frames)`
- `void set_balloon_delay_th(int person, int balloon, int frames, int wait_frames)`
- `void set_balloon_delay_within_th(int person, int balloon, int frames, int wait_frames)`
- `void set_balloon_pos_delay_th(int person, int balloon, int frames, int x, int y, int wait_frames)`
- `void set_balloon_repeat_th(int person, int balloon, int all_frames, int x, int y, int frames)`
- `void set_balloon_scale(int person, int balloon, int frames, float scale)`
- `void set_eye_only(int person)`
- `void set_face_delay_th(int person, int face, int frames, int wait_frames)`
- `void set_face_eye(int person, int face)`
- `void set_face_eye_th(int person, int face, int wait_frames)`
- `void set_person_auto(int person, int face, float x, float y)`
- `void set_person_scale(int person, int face, float x, float y, float scale)`
- `int set_talk(int person, int talk)`
- `void set_vec3(Vec3 *vec, float x, float y)`
- `void set_vec3_offset_x(Vec3 *vec, Vec3 *base, float offset)`
- `void set_voice_times(int *times)`
- `void set_voice_times_from(int *times, int index)`
- `int shake(int person, MoveData *shake, int count)`
- `void shake_loop_th(int person, MoveData *shake, int *loop)`
- `int shake_minus(int person, MoveData *shake, int count)`
- `void shake_one_side_th(int person, MoveData *shake, int count)`
- `int shake_plus(int person, MoveData *shake, int count)`
- `void sleep_voice(int frames)`
- `void stop_eye_mouth(int person)`
- `int swing_angle(int person, float angle, int frames, int count)`
- `void swing_angle_from_th(int person, float start_angle, float angle_step, int frames, int count)`
- `void swing_angle_th(int person, float angle, int frames, int count)`
- `void test_balloon_th(int person, int frames)`
- `void tilt_angle_th(int person, int angle, int frames)`
- `int wait_frames(int frames)`
- `void wait_move_pair(int person1, int person2)`
- `void wait_move_start(int person)`

## Constants

### Fade

`FADE_IN_BLACK` = 0, `FADE_OUT_BLACK` = 1, `FADE_IN_WHITE` = 2, `FADE_OUT_WHITE` = 3, `FADE_CROSS` = 4, `FADE_NONE` = 5

### Person

`PERSON_DIO` = 12, `PERSON_MEL` = 13, `PERSON_KUL` = 14, `PERSON_ARCHE` = 15, `PERSON_CHESTER` = 16, `PERSON_MINT` = 17, `PERSON_KLARTH` = 18, `PERSON_CRESS` = 19, `PERSON_SUZU` = 20, `PERSON_DHAOS` = 21, `PERSON_RONDOLINE` = 22, `PERSON_ETOS` = 24, `PERSON_ALBERT` = 25

### PersonParam

`PERSON_PARAM_SCALE` = 0, `PERSON_PARAM_ANGLE` = 1

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
struct Vec3 {
	float x;
	float y;
	float z;
};

struct MoveData {
	float x;
	float y;
	float x2;
	float y2;
	int frames;
};

struct MoveParam {
	float x;
	float y;
	float scale;
	float step;
	float angle;
	float angle_step;
	int frames;
};

struct Message {
	int pad_0;
	int person;
	char *name;
	char *text;
	char *text_10;
	char *text_14;
};

struct VoiceTimer {
	int index;
	int *times;
	int slept;
	int time;
	int total;
};
```
