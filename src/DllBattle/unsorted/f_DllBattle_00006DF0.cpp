// file: src/main/unsorted/f_DllBattle_00006DF0.cpp
//! DllBattle:0x00006DF0 f_DllBattle_00006DF0
#include "types.h"

// The command layout and message argument names are guesses.
struct Commander {
    u8 unk_0[0x30];
    void* skip;
    u32 shows;
    u8 unk_38[0x90];
    void* view;
};

extern "C" {
extern u8 data_DllBattle_00007608[];
void f_DllBattle_00078968(void* view, u32 text, const u32* args);
bool f_DllBattle_0007B274(void* view);
}

static bool Skips(Commander* me) {
    return me->skip == data_DllBattle_00007608 && me->shows == 0;
}

static bool Show(Commander* me, u32* step, u16 text, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    switch (*step) {
    case 0:
        f_DllBattle_00078968(me->view, text, args);
        (*step)++;
        break;
    case 1:
        if (f_DllBattle_0007B274(me->view)) {
            return true;
        }
        break;
    }
    return false;
}

extern "C" bool f_DllBattle_00006DF0(Commander* me, u32* step, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    return Show(me, step, args[0], args + 1);
}
