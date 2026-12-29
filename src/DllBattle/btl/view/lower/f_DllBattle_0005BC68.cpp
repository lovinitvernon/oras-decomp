// file: src/DllBattle/btl/view/lower/f_DllBattle_0005BC68.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const;
};

extern "C" {
}

//! DllBattle:0x0005BC68 f_DllBattle_0005BC68
struct Unk_Part_5BC68 {
    virtual ~Unk_Part_5BC68();
};
struct Unk_Panel_5BC68 {
    u8 pad_0[8];
    u8 done;
    u8 pad_9[0x73];
    Unk_Part_5BC68* first;
    Unk_Part_5BC68* second;
    Unk_Part_5BC68* third;
    u32 unk_88;
    u8 pad_8C[7];
    u8 unk_93;
    u8 pad_94[0xc];
    u8 open;
};
static void Drop(Unk_Part_5BC68*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void f_DllBattle_0005BC68(Unk_Panel_5BC68* me) {
    if (me->open == 1) {
        me->open = 0;
        me->unk_88 = 0;
        me->unk_93 = 0;
        Drop(me->first);
        Drop(me->second);
        Drop(me->third);
        me->done = 1;
    }
}
