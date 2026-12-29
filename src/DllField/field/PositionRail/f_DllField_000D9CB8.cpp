// file: src/DllField/field/PositionRail/f_DllField_000D9CB8.cpp
#include "types.h"

// Layout guesses; only offsets come from the game.
struct Unk_RailTarget {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(void* pos, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
};
struct Unk_PositionRail {
    void* vtbl;
    Unk_RailTarget* target;  // +0x4
    u8 pad8[0x10 - 0x8];
    u8 pos[0x10];            // +0x10
};

//! DllField:0x000D9CB8 f_DllField_000D9CB8
extern "C" void f_DllField_000D9CB8(Unk_PositionRail* self, u32 arg) {
    Unk_RailTarget* target = self->target;
    target->v4(self->pos, 0, arg, 0, 0, 0);
}
