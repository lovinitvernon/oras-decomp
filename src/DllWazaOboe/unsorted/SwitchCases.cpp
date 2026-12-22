#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllWazaOboe_000001D0(void*, u32, u32, u32, u32);
void f_DllWazaOboe_00000228(void*, u32, u32);
void f_DllWazaOboe_00000258(u32, u32, u32);
void f_DllWazaOboe_000004C8(void*, u32, u32);
u32 f_DllWazaOboe_000004D0(void*);
u32 f_DllWazaOboe_000004D8();
}

struct Unk_MoveText {
    u8 pad_0[0x1c];
    u8 unk_1C[8];
    u32 unk_24;
};

//! DllWazaOboe:0x000020EC f_DllWazaOboe_000020EC set=fpreg
extern "C" void f_DllWazaOboe_000020EC(Unk_MoveText* object, void* source) {
    if (f_DllWazaOboe_000004D0(source) == f_DllWazaOboe_000004D8()) {
        f_DllWazaOboe_00000228(object->unk_1C, object->unk_24, 0x37);
        return;
    }
    f_DllWazaOboe_000004C8(object->unk_1C, object->unk_24, 0x37);
    switch (f_DllWazaOboe_000004D0(source)) {
    case 1:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 2, 1, 1);
        break;
    case 2:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 3, 1, 1);
        break;
    case 3:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 4, 1, 1);
        break;
    case 4:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 5, 1, 1);
        break;
    case 5:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 6, 1, 1);
        break;
    case 7:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 7, 1, 1);
        break;
    case 8:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 8, 1, 1);
        break;
    default:
        f_DllWazaOboe_00000258(0, 0, 0);
        f_DllWazaOboe_00000228(object->unk_1C, object->unk_24, 0x37);
        break;
    }
}

//! DllWazaOboe:0x0000554C f_DllWazaOboe_0000554C set=fpreg
extern "C" void f_DllWazaOboe_0000554C(Unk_MoveText* object, void* source) {
    if (f_DllWazaOboe_000004D0(source) == f_DllWazaOboe_000004D8()) {
        f_DllWazaOboe_00000228(object->unk_1C, object->unk_24, 0x128);
        return;
    }
    f_DllWazaOboe_000004C8(object->unk_1C, object->unk_24, 0x128);
    switch (f_DllWazaOboe_000004D0(source)) {
    case 1:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 4, 1, 1);
        break;
    case 2:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 5, 1, 1);
        break;
    case 3:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 6, 1, 1);
        break;
    case 4:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 7, 1, 1);
        break;
    case 5:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 8, 1, 1);
        break;
    case 7:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 9, 1, 1);
        break;
    case 8:
        f_DllWazaOboe_000001D0(object->unk_1C, object->unk_24, 10, 1, 1);
        break;
    default:
        f_DllWazaOboe_00000258(0, 0, 0);
        f_DllWazaOboe_00000228(object->unk_1C, object->unk_24, 0x128);
        break;
    }
}
