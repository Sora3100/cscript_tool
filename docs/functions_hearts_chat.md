# Functions of the scripts: Tales of Hearts, chats

Made by `tools/function_docs.py`; change `hosts/hearts_chat.h` instead of this file.

49 functions of the game, 49 with a name, and 19 functions that many scripts have in them.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions), [functions in the scripts](#functions-in-the-scripts), [constants](#constants), [structures](#structures)

## Functions

### wait

`void wait(u32 frames)`

No. 2. Called 1,759 times.

1. `frames` (u32): often `1`, `30`, `5`, `10`, `60`

### fade_main_screen

`void fade_main_screen(u32 frames, int brightness)`

No. 3. Called 26 times.

1. `frames` (u32)
2. `brightness` (int)

### fade_in_main_screen

`void fade_in_main_screen(u32 frames)`

No. 4. Called 26 times.

1. `frames` (u32)

### set_flag

`void set_flag(int flag, int value)`

No. 5. Called 961 times.

1. `flag` (int): often `1601L`, `1602L`
2. `value` (int): often `0`, `1`

### get_flag

`int get_flag(int flag)`

No. 6. Called 986 times.

1. `flag` (int): often `1602L`, `1601L`, `1604L`

### set_chat_seen

`void set_chat_seen(int chat, int seen)`

No. 7. Called 7 times.

1. `chat` (int): often `212`, `47`, `48`, `60`, `162`
2. `seen` (int): often `1`, `0`

### set_global

`void set_global(int global, int value)`

No. 9. Called 188 times.

1. `global` (int): often `17L`
2. `value` (int)

### get_global

`int get_global(int global)`

No. 11. Called 272 times.

1. `global` (int): often `17L`, `4L`

### disable_skip

`void disable_skip(int disable)`

No. 27. Called 52 times.

1. `disable` (int): often `1`, `0`

### finish_chat

`void finish_chat()`

No. 28. Called 188 times.

### add_friendship

`void add_friendship(u8 chara, u8 target_chara, short value)`

No. 29. Called 72 times.

1. `chara` (u8): one of [Chara](#chara)
2. `target_chara` (u8)
3. `value` (short)

### is_replay

`void is_replay()`

No. 30. Called 144 times.

### get_chara_name

`char *get_chara_name(enum_t chara)`

No. 31. Called 216 times.

1. `chara` (enum_t): one of [Chara](#chara)

### rand

`int rand(int max)`

No. 200. Called 4 times.

1. `max` (int): often `5`, `10`

### sinf

`float sinf(float angle)`

No. 202. Called 2 times.

1. `angle` (float)

### cosf

`float cosf(float angle)`

No. 203. Called 2 times.

1. `angle` (float)

### fabs

`float fabs(float value)`

No. 207. Called 43 times.

1. `value` (float)

### vec_sub

`void vec_sub(Vec3 *a, Vec3 *b, Vec3 *out)`

No. 209. Called 16 times.

1. `a` (Vec3 *)
2. `b` (Vec3 *)
3. `out` (Vec3 *)

### vec_length

`float vec_length(Vec3 *vec)`

No. 211. Called 16 times.

1. `vec` (Vec3 *)

### set_person

`int set_person(int chara, enum_t model_chara, int face)`

No. 400. Called 376 times.

1. `chara` (int): one of [Chara](#chara)
2. `model_chara` (enum_t)
3. `face` (int): often `0x0`

### get_face

`int get_face(int chara)`

No. 402. Called 188 times.

1. `chara` (int): one of [Chara](#chara)

### delete_person

`void delete_person(int chara)`

No. 403. Called 41 times.

1. `chara` (int): one of [Chara](#chara)

### show_person

`void show_person(int chara, int show)`

No. 404. Called 524 times.

1. `chara` (int): one of [Chara](#chara)
2. `show` (int): often `1`

### is_show_person

`int is_show_person(int chara)`

No. 405. Called 2 times.

1. `chara` (int): one of [Chara](#chara)

### set_pos

`void set_pos(int chara, float x, float y)`

No. 406. Called 188 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float)
3. `y` (float)

### get_pos

`void get_pos(int chara, float *out_x, float *out_y)`

No. 407. Called 329 times.

1. `chara` (int): one of [Chara](#chara)
2. `out_x` (float *)
3. `out_y` (float *)

### set_depth

`void set_depth(int chara, u8 depth)`

No. 412. Called 359 times.

1. `chara` (int): one of [Chara](#chara)
2. `depth` (u8): often `0`, `5`

### get_depth

`u8 get_depth(int chara)`

No. 413. Called once.

1. `chara` (int): one of [Chara](#chara)

### move_pos

`void move_pos(int chara, float x, float y, u32 frames)`

No. 414. Called 1,403 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `0.0f`, `-80.0f`, `80.0f`, `-200.0f`, `-54.0f`
3. `y` (float): often `-15.9f`, `0.0f`, `-200.0f`
4. `frames` (u32): often `15`, `10`, `20`, `30`, `5`

### move_pos_accel

`void move_pos_accel(int chara, float x, float y, float speed, float accel)`

No. 415. Called 3 times.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float): often `54.0f`
3. `y` (float): often `-15.9f`
4. `speed` (float): often `0.90000004f`
5. `accel` (float): often `0.0f`

### rotate

`void rotate(int chara, float angle, u32 frames)`

No. 416. Called 9 times.

1. `chara` (int): one of [Chara](#chara)
2. `angle` (float)
3. `frames` (u32)

### set_scale

`void set_scale(int chara, float x, float y, u32 frames)`

No. 418. Called once.

1. `chara` (int): one of [Chara](#chara)
2. `x` (float)
3. `y` (float)
4. `frames` (u32)

### wait_move

`void wait_move(int chara)`

No. 420. Called 1,348 times.

1. `chara` (int): one of [Chara](#chara)

### set_eye

`void set_eye(int chara, enum_t eye)`

No. 421. Called 202 times.

1. `chara` (int): one of [Chara](#chara)
2. `eye` (enum_t): often `0L`, `2L`, `1L`

### set_mouth

`void set_mouth(int chara, enum_t mouth)`

No. 423. Called 39 times.

1. `chara` (int): one of [Chara](#chara)
2. `mouth` (enum_t): often `0L`, `1L`

### set_talk

`void set_talk(int chara, int talk)`

No. 425. Called 619 times.

1. `chara` (int): one of [Chara](#chara)
2. `talk` (int): often `1`, `0`

### set_talk_frames

`void set_talk_frames(int chara, u32 frames)`

No. 426. Called 425 times.

1. `chara` (int): one of [Chara](#chara)
2. `frames` (u32): often `0`, `30`, `60`

### is_message

`int is_message()`

No. 427. Called 54 times.

### talk_window

`void talk_window(Message *message)`

No. 601. Called 260 times.

1. `message` (Message *)

### wait_message

`void wait_message()`

No. 603. Called 322 times.

### lock_message

`void lock_message(int lock)`

No. 604. Called 1,670 times.

1. `lock` (int): often `1`, `0`

### select_window

`void select_window(char *text, char *choices)`

No. 605. Called 50 times.

1. `text` (char *)
2. `choices` (char *)

### get_select

`int get_select()`

No. 606. Called 50 times.

### hold_message

`void hold_message(int hold)`

No. 607. Called 908 times.

1. `hold` (int): often `0`, `1`

### voice

`u32 voice(char *voice_name)`

No. 700. Called 19 times.

1. `voice_name` (char *)

### voice_is_play

`int voice_is_play(u32 voice)`

No. 701. Called 21 times.

1. `voice` (u32)

### stop_voice

`void stop_voice(u32 voice)`

No. 702. Called 15 times.

1. `voice` (u32)

### play_se

`void play_se(u32 se, int volume, int pan)`

No. 703. Called 220 times.

1. `se` (u32): often `0x30000019`
2. `volume` (int): often `96`
3. `pan` (int): often `0`

### is_load_se_group

`int is_load_se_group(u32 group)`

No. 704. Called 40 times.

1. `group` (u32): often `0x4d`

## Functions in the scripts

The compiler put these into every script that needs them. They are told by their code.

- `void change_voice_chara(int chara, VoiceData *voice_data)`
- `void close_chat(int unused)`
- `void finish_voice(VoiceData *voice_data)`
- `int get_length(char *text)`
- `int get_message_length(Message *message)`
- `void init_chat(int auto_play)`
- `void play_voice(char *voice_name, VoiceData *voice_data)`
- `char *put_text(char *out, char *text)`
- `int select_window_message(Message *message)`
- `int set_face(int chara, int face)`
- `int set_person_at(int chara, float x, float y)`
- `void shake_person(int chara, Shake *shake, int count)`
- `void shake_person_loop(int chara, Shake *shake, int *shaking)`
- `void start_voice(int chara, char *voice_name, VoiceData *voice_data)`
- `void talk(int chara, Message *message)`
- `void wait_talk()`
- `void wait_voice(VoiceData *voice_data)`
- `void wait_voice_stop(VoiceData *voice_data)`
- `float wrap_angle(float angle)`

## Constants

### Chara

`CHARA_SHING` = 0, `CHARA_KOHAKU` = 1, `CHARA_HISUI` = 2, `CHARA_INNES` = 3, `CHARA_BERYL` = 4, `CHARA_KUNZITE` = 5, `CHARA_LITHIA` = 6, `CHARA_CHALCEDONY` = 7

## Structures

Members called `m_` and their place are used, but nobody knows what for.

```c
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

struct Shake {
	float x;
	float y;
	int m_8;
	int m_c;
	int frames;
};

struct VoiceData {
	int chara;
	u32 voice;
};
```
