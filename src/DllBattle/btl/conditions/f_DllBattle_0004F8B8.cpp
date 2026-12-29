// file: src/DllBattle/btl/conditions/f_DllBattle_0004F8B8.cpp
#include "types.h"

// How long a condition lasts, packed in a word (guesses).

union Unk_Time {
    u32 kind : 3;
    struct {
        u32 kind : 3;
        u32 turns : 6;
        u32 value : 16;
        u32 on : 1;
        u32 rest : 6;
    } b;
    struct {
        u32 kind : 3;
        u32 turns : 6;
        u32 from : 6;
        u32 value : 16;
        u32 on : 1;
    } d;
};

//! DllBattle:0x0004F8B8 f_DllBattle_0004F8B8
extern "C" void f_DllBattle_0004F8B8(Unk_Time* time, u16 value) {
    if (time->kind == 1 || time->kind == 3) {
        time->b.value = value;
        return;
    }
    if (time->kind == 4) {
        time->d.value = value;
    } else if (time->kind == 2) {
        time->b.value = value;
    }
}
