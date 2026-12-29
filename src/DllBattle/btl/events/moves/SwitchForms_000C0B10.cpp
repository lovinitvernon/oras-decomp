#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_FighterInfo {
    u8 pad_0[0x12];
    u16 unk_12;
};

extern "C" {
bool f_DllBattle_0004F4E8(void*, u32);
Unk_FighterInfo* f_DllBattle_00058C4C(void*, u32);
void f_DllBattle_0006B618(u32, u32);
u32 f_DllBattle_00071668(u32);
}

static inline u32 GetKind(u16 item) {
    u32 kind = 0;
    switch (item) {
    case 0x12A:
        kind = 9;
        break;
    case 0x12B:
        kind = 10;
        break;
    case 0x12C:
        kind = 12;
        break;
    case 0x12D:
        kind = 11;
        break;
    case 0x12E:
        kind = 14;
        break;
    case 0x12F:
        kind = 1;
        break;
    case 0x130:
        kind = 3;
        break;
    case 0x131:
        kind = 4;
        break;
    case 0x132:
        kind = 2;
        break;
    case 0x133:
        kind = 13;
        break;
    case 0x134:
        kind = 6;
        break;
    case 0x135:
        kind = 5;
        break;
    case 0x136:
        kind = 7;
        break;
    case 0x137:
        kind = 15;
        break;
    case 0x138:
        kind = 16;
        break;
    case 0x139:
        kind = 8;
        break;
    case 0x284:
        kind = 17;
        break;
    }
    return kind;
}

//! DllBattle:0x000C0B10 f_DllBattle_000C0B10
extern "C" void f_DllBattle_000C0B10(void* object, void* work, u32 value) {
    if (f_DllBattle_00071668(2) != value || !f_DllBattle_0004F4E8(work, value)) {
        return;
    }
    f_DllBattle_0006B618(0x16, GetKind(f_DllBattle_00058C4C(work, value)->unk_12));
}
