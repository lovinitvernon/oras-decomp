// file: src/DllBattle/btl/view/commands/f_DllBattle_0008A5D8.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const { return item; }
};

extern "C" {
}

//! DllBattle:0x0008A5D8 f_DllBattle_0008A5D8
struct Unk_Line_8A5D8 {
    Vec3 from;
    Vec3 to;
};
struct Unk_Actor_8A5D8 {
    u8 pad_0[0x16c];
    Unk_Line_8A5D8 line;
};
struct Unk_View_8A5D8 {
    u8 pad_0[0x44c];
    Unk_Actor_8A5D8** lists[5];
    s32 counts[5];
};
struct Unk_Args_8A5D8 {
    u8 pad_0[0xc];
    u32 slot;
};
extern "C" void f_DllBattle_00001C50(void*, Vec3*, u32);
extern "C" void f_DllBattle_0008A5D8(void* in, void* work, const Unk_Args_8A5D8* args) {
    Unk_View_8A5D8* me = static_cast<Unk_View_8A5D8*>(work);
    u32 slot = args->slot;
    Vec3 from;
    Vec3 to;
    f_DllBattle_00001C50(in, &from, 1);
    f_DllBattle_00001C50(in, &to, 1);
    s32 count = me->counts[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor_8A5D8* actor = me->lists[slot][i];
        if (actor != 0) {
            Unk_Line_8A5D8* line = &actor->line;
            line->from = from;
            line->to = to;
        }
    }
}
