#include "types.h"

// Draws one entry of four parallel tables, when there is something to draw. All names are guesses.

struct Unk_Drawer;

void sub_00472A18(Unk_Drawer* drawer, u32 index, u32 a, u32 b, u32 c, u32 d, u32 flag);

struct Unk_Drawer {
    u8 pad_0[0x20];
    u32 unk_20;
    u8 pad_24[4];
    u32* unk_28;
    u32 unk_2C;
    u32* unk_30;
    u32 unk_34;
    u32* unk_38;
    u8 pad_3C[0x3E8];
    u32* unk_424;
};

//! 0x004762C0 sub_004762C0
void sub_004762C0(Unk_Drawer* drawer, u32 index, u32 flag) {
    if (drawer->unk_20 != 0) {
        sub_00472A18(drawer, index, drawer->unk_28[index], drawer->unk_30[index], drawer->unk_38[index],
                     drawer->unk_424[index], flag);
    }
}
