# Functions of the scripts: Tales of Vesperia, ai.svo

Made by `tools/function_docs.py`; change `hosts/vesperia_ai.h` instead of this file.

5 functions of the game, 5 with a name.

- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.
- **often**: the most common constants in the scripts.

Contents: [functions](#functions)

## Functions

### get_param

`int get_param(int chara, enum_t chara_param)`

No. 37. Called 3 times.

1. `chara` (int): often `2147483647`
2. `chara_param` (enum_t): often `8L`

### move_pos

`int move_pos(int chara, int x, int y, int z, int frames)`

No. 53. Called 3 times.

1. `chara` (int): often `2147483647`
2. `x` (int): often `-170`
3. `y` (int): often `0`
4. `z` (int): often `729`
5. `frames` (int): often `180`

### order_command_ai

`int order_command_ai(int chara, int command, void *params, u32 size)`

No. 222. Called 9 times.

1. `chara` (int): often `2147483647`
2. `command` (int): often `5L`, `9L`, `8L`
3. `params` (void *)
4. `size` (u32): often `0x0008`

### is_state_ai

`int is_state_ai(int chara, int state)`

No. 227. Called 3 times.

1. `chara` (int): often `2147483647`
2. `state` (int): often `9L`

### set_debug_comment_ai

`void set_debug_comment_ai(int chara, char *text)`

No. 239. Called 3 times.

1. `chara` (int): often `2147483647`
2. `text` (char *)
