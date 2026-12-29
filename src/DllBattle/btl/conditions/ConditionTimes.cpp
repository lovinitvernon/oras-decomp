#include "types.h"

// How long a condition lasts, packed in a word (guesses).

union Unk_Time {
    u32 raw;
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
        u32 value : 22;
        u32 on : 1;
    } d;
};

//! DllBattle:0x0007CBA0 f_DllBattle_0007CBA0
extern "C" void f_DllBattle_0007CBA0(Unk_Time* time, u32 n) {
    if (time->kind == 2 && time->b.turns < 8) {
        time->b.turns += n;
    }
    if (time->kind == 4 && time->b.turns < 8) {
        time->b.turns += n;
    }
}

//! DllBattle:0x0007CBFC f_DllBattle_0007CBFC
extern "C" void f_DllBattle_0007CBFC(Unk_Time* time, bool on) {
    if (time->kind == 1 || time->kind == 3) {
        time->b.on = on;
        return;
    }
    if (time->kind == 4) {
        time->d.on = on;
    } else if (time->kind == 2) {
        time->b.on = on;
    }
}

//! DllBattle:0x0007CC48 f_DllBattle_0007CC48
extern "C" void f_DllBattle_0007CC48(Unk_Time* time, u32 n) {
    if (time->kind == 2 && time->b.turns < 8) {
        time->b.turns = n;
    }
    if (time->kind == 4 && time->b.turns < 8) {
        time->b.turns = n;
    }
}
