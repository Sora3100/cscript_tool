host int get_param(int chara, enum_t chara_param) = 37; // 1 scripts
host int move_pos(int chara, int x, int y, int z, int frames) = 53; // 1 scripts
host int order_command_ai(int chara, int command, void *params, u32 size) = 222; // 1 scripts
host int is_state_ai(int chara, int state) = 227; // 1 scripts
host void set_debug_comment_ai(int chara, char *text) = 239; // 1 scripts
