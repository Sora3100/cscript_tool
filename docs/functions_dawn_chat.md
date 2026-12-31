# Functions of the scripts: Symphonia: Dawn of the New World, chats

Made by `tools/function_docs.py`; change `hosts/dawn_chat.h` instead of this file.

23 functions of the game, 22 with a name, and 48 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### set_person

`void set_person(int chara, int face, float x, float y, int chat_attr)`

No. 100. Called 5,744 times.

1. `chara` (int): often `100L`, `101L`, `102L`, `108L`, `111L`
2. `face` (int): often `1000L`, `1037L`, `1050L`, `1138L`, `1106L`
3. `x` (float)
4. `y` (float)
5. `chat_attr` (int): one of [ChatAttr](#chatattr)

### delete_person

`void delete_person(int chara)`

No. 101. Called 18 times.

1. `chara` (int): often `100L`, `101L`

### get_pos

`void get_pos(int chara, float *x, float *y)`

No. 103. Called 26,340 times.

1. `chara` (int): often `100L`, `101L`, `102L`, `109L`, `108L`
2. `x` (float *)
3. `y` (float *)

### move_pos

`void move_pos(int chara, float x, float y, int frames)`

No. 104. Called 47,746 times.

1. `chara` (int): often `100L`, `101L`, `102L`, `108L`, `109L`
2. `x` (float)
3. `y` (float)
4. `frames` (int): often `30`, `1`, `60`, `20`, `5`

### wait_move

`void wait_move(int chara)`

No. 105. Called 36,526 times.

1. `chara` (int): often `100L`, `101L`, `102L`, `108L`, `109L`

### wait_move_smooth

`void wait_move_smooth(int chara)`

No. 106. Called 3,608 times.

1. `chara` (int): often `101L`

### set_attr

`void set_attr(int chara, int chat_attr)`

No. 107. Called 72,150 times.

1. `chara` (int): often `100L`, `102L`, `101L`, `108L`, `105L`
2. `chat_attr` (int): one of [ChatAttr](#chatattr)

### get_attr

`int get_attr(int chara)`

No. 108. Called 14,360 times.

1. `chara` (int)

### set_param

`void set_param(int chara, int chat_param, float value)`

No. 109. Called 91,749 times.

1. `chara` (int): often `102L`, `100L`, `101L`, `105L`, `108L`
2. `chat_param` (int): one of [ChatParam](#chatparam)
3. `value` (float): often `1.0f`, `1.07f`, `15.0f`, `0.0f`, `0.90000004f`

### get_param

`float get_param(int chara, int chat_param)`

No. 110. Called 14,390 times.

1. `chara` (int): often `102L`, `100L`
2. `chat_param` (int): one of [ChatParam](#chatparam)

### set_eye

`void set_eye(int chara, int eye)`

No. 111. Called 12,673 times.

1. `chara` (int): often `102L`, `101L`, `100L`
2. `eye` (int): often `1`, `0`

### set_mouth

`void set_mouth(int chara, int mouth)`

No. 112. Called 26,949 times.

1. `chara` (int): often `102L`
2. `mouth` (int): often `0`, `1`

### set_face

`void set_face(int chara, int face, int frames)`

No. 114. Called 29,870 times.

1. `chara` (int): often `100L`, `101L`, `102L`, `108L`, `109L`
2. `face` (int): often `1000L`, `1008L`, `1050L`, `1037L`, `1044L`
3. `frames` (int): often `60`, `30`, `90`, `20`, `45`

### get_eye

`int get_eye(int chara)`

No. 115. Called 17,950 times.

1. `chara` (int)

### message

`void message(char *name, char *text)`

No. 118. No script calls it.

1. `name` (char *)
2. `text` (char *)

### set_balloon

`void set_balloon(int chara, int balloon, int frames, int x, int y)`

No. 119. Called 16,747 times.

1. `chara` (int): often `100L`, `101L`, `102L`, `108L`, `105L`
2. `balloon` (int): often `19L`, `17L`, `5L`, `1L`, `15L`
3. `frames` (int): often `60`, `40`, `30`, `90`, `120`
4. `x` (int): often `0`, `50`, `40`, `60`
5. `y` (int): often `0`, `-15`, `10`, `-20`, `-180`

### voice

`void voice(char *name)`

No. 121. Called 1,771 times.

1. `name` (char *)

### wait_load_voice

`void wait_load_voice()`

No. 122. Called 1,795 times.

### wait_voice_time

`void wait_voice_time(int frames)`

No. 123. Called 1,795 times.

1. `frames` (int)

### wait_voice

`void wait_voice()`

No. 124. Called 1,795 times.

### fade

`void fade(int fade, int frames)`

No. 126. Called 65 times.

1. `fade` (int): one of [Fade](#fade)
2. `frames` (int): often `10`, `5`, `15`

### voice_ex

`void voice_ex(char *name, int start_frame)`

No. 127. Called 24 times.

1. `name` (char *)
2. `start_frame` (int)

### host_080

`int host_080()`

No. 128. No script calls it.

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `void add_wait_frames(int frames)`
- `void change_place(int chara, int new_chara, int frames)`
- `thread void change_scale(int chara, float scale, int frames)`
- `void get_face_scale(int *charas, float *scale, float *small_scale)`
- `int get_next_voice_time(int frames)`
- `thread void move_between_while(int chara, ChatMove *move, int *flag)`
- `thread void move_corners_while(int chara, ChatMove *move, int wait_frames, int *flag)`
- `void move_near(int chara, int target_chara, float rate, int frames)`
- `void move_near_wait(int chara, int target_chara, float rate, int frames)`
- `void move_near_x(int chara, int target_chara, float rate, int frames)`
- `void move_near_x_wait(int chara, int target_chara, float rate, int frames)`
- `thread void move_pos_30(int chara, float x, float y)`
- `void move_pos_wait(int chara, float x, float y, int frames)`
- `thread void move_rotated(int chara, ChatZoom *zoom)`
- `thread void move_scale(int chara, float x, float y, float scale, int frames)`
- `thread void move_zoom(int chara, ChatZoom *zoom)`
- `thread void move_zoom_by(int chara, ChatZoom *zoom)`
- `thread void move_zoom_rotate(int chara, ChatZoom *zoom)`
- `thread void pulse_scale(int chara, float scale, float next_scale, int frames, int count)`
- `thread void pulse_scale_flag(int chara, float scale, int frames, int *busy)`
- `thread void rotate_from(int chara, float rotation, float speed, int frames)`
- `thread void rotate_person(int chara, float speed, int frames)`
- `thread void set_balloon_late(int chara, int balloon, int frames, int x, int y, int delay)`
- `void set_balloon_others(int chara, int *charas, int balloon, int frames, float x, float y)`
- `thread void set_balloon_repeat(int chara, int balloon, int frames, int x, int y, int step_frames)`
- `thread void set_face_late(int chara, int face, int frames, int delay)`
- `void set_speaker(int speaker_chara, int *charas)`
- `void set_speaker2(int speaker_chara, int speaker2_chara, int *charas)`
- `void set_speaker3(int speaker_chara, int speaker2_chara, int speaker3_chara, int *charas)`
- `void set_speaker4(int speaker_chara, int speaker2_chara, int speaker3_chara, int speaker4_chara, int *charas)`
- `void set_speaker_scale(int speaker_chara, int *charas)`
- `void set_speaker_scale2(int speaker_chara, int speaker2_chara, int *charas)`
- `void set_speaker_scale3(int speaker_chara, int speaker2_chara, int speaker3_chara, int *charas)`
- `void set_speaker_scale4(int speaker_chara, int speaker2_chara, int speaker3_chara, int speaker4_chara, int *charas)`
- `void set_voice_times(int *times)`
- `void set_voice_times_at(int *times, int index)`
- `thread void shake_times(int chara, ChatMove *move, int count)`
- `thread void shake_while(int chara, ChatMove *move, int *flag)`
- `void show_message(ChatMessage *message, int unused, int unused2)`
- `void sleep_count(int frames)`
- `void start_blink(int chara)`
- `void start_change_place(int chara, int new_chara, int frames)`
- `void start_talk(int chara)`
- `thread void swing_rotation(int chara, float rotation, float speed, int frames, int count)`
- `thread void tilt_person(int chara, int rotation, int frames)`
- `void wait_move_two(int chara, int new_chara)`
- `void wait_voice_end()`
- `void wait_voice_part(int frames)`

## Constants

### ChatAttr

`CHAT_ATTR_BLINK` = 1, `CHAT_ATTR_TALK` = 2

### ChatParam

`CHAT_PARAM_SCALE` = 0, `CHAT_PARAM_ROTATION` = 1

### Fade

`FADE_BLACK_IN` = 0, `FADE_BLACK_OUT` = 1, `FADE_WHITE_IN` = 2, `FADE_WHITE_OUT` = 3

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
struct ChatMove {
	float x;
	float y;
	float x2;
	float y2;
	int frames;
};

struct ChatZoom {
	float x;
	float y;
	float scale;
	float scale_step;
	float rotation;
	float rotation_step;
	int frames;
};

struct ChatMessage {
	int m_0;
	int chara;
	char *name_jp;
	char *text_jp;
	char *name;
	char *text;
};

struct VoiceTimes {
	int index;
	int *times;
	int frames;
	int part_frames;
	int total_frames;
};
```
