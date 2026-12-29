#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_FormEvent {
    u8 pad_0[0x4];
    u16 unk_4;
    u8 unk_6;
};

extern "C" {
u32 f_DllBattle_0004F734(void*);
u32 f_DllBattle_0004F7EC(void*);
void* f_DllBattle_00058C4C(void*, u32);
void f_DllBattle_0006D88C(void*, Unk_FormEvent*);
Unk_FormEvent* f_DllBattle_0006FCC0(void*, u32, u32);
u32 f_DllBattle_00071668(u32);
u32 f_DllBattle_00076DB0(void*);
}

//! DllBattle:0x000BB158 f_DllBattle_000BB158
extern "C" void f_DllBattle_000BB158(void* object, void* work, u32 id) {
    if (f_DllBattle_00071668(3) != id) {
        return;
    }
    u32 terrain = f_DllBattle_0004F734(work);
    u32 type = 0;
    switch (terrain) {
    case 0:
    case 10:
        break;
    case 1:
    case 5:
        type = 4;
        break;
    case 2:
        type = 5;
        break;
    case 3:
        type = 11;
        break;
    case 4:
        type = 10;
        break;
    case 6:
    case 7:
        type = 14;
        break;
    case 8:
        type = 9;
        break;
    case 9:
        type = 7;
        break;
    case 11:
        type = 2;
        break;
    case 12:
        type = 15;
        break;
    }
    switch (f_DllBattle_0004F7EC(work)) {
    case 1:
        type = 11;
        break;
    case 3:
        type = 12;
        break;
    case 2:
        type = 17;
        break;
    case 4:
        type = 10;
        break;
    case 5:
        type = 14;
        break;
    }
    type &= 0x1F;
    u32 types = type | type << 5 | 0x4800;
    if (f_DllBattle_00076DB0(f_DllBattle_00058C4C(work, id)) != types) {
        Unk_FormEvent* event = f_DllBattle_0006FCC0(work, 0x13, id);
        event->unk_4 = types;
        event->unk_6 = id;
        f_DllBattle_0006D88C(work, event);
    }
}

//! DllBattle:0x000C4D28 f_DllBattle_000C4D28
extern "C" u32 f_DllBattle_000C4D28(void* work, u8* stat, u8* effect) {
    u8 first;
    u8 second;
    u32 text;
    u32 terrain = f_DllBattle_0004F734(work);
    switch (terrain) {
    case 1:
        first = 1;
        second = 6;
        text = 1;
        break;
    default:
    case 0:
        first = 0;
        second = 1;
        text = 0;
        break;
    case 2:
        first = 2;
        second = 0;
        text = 6;
        break;
    case 3:
        first = 0;
        second = 2;
        text = 7;
        break;
    case 4:
        first = 1;
        second = 1;
        text = 5;
        break;
    case 5:
        first = 1;
        second = 5;
        text = 2;
        break;
    case 6:
    case 7:
        first = 0;
        second = 3;
        text = terrain == 6 ? 3 : 4;
        break;
    case 8:
        first = 0;
        second = 4;
        text = 10;
        break;
    case 9:
        first = 2;
        second = 0;
        text = 11;
        break;
    case 10:
        first = 2;
        second = 0;
        text = 12;
        break;
    case 11:
        first = 1;
        second = 5;
        text = 13;
        break;
    case 12:
        first = 2;
        second = 0;
        text = 14;
        break;
    }
    switch (f_DllBattle_0004F7EC(work)) {
    case 1:
        first = 0;
        second = 2;
        text = 7;
        break;
    case 2:
        first = 1;
        second = 3;
        text = 8;
        break;
    case 3:
        first = 0;
        second = 1;
        text = 9;
        break;
    }
    if (stat != 0) {
        *stat = first;
    }
    if (effect != 0) {
        *effect = second;
    }
    return text;
}
