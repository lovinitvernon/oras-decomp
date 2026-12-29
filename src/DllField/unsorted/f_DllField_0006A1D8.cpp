// file: src/main/unsorted/f_DllField_0006A1D8__DllField_0x0006A1D8.cpp
#include "types.h"
// One step of the slot reels' stop. All names are guesses.
struct Unk_Reel {
    u8 pad_0[0xB7];
    u8 isOn : 1;
};
struct Unk_ReelRow {
    u8 unk_0[2];
    u8 kind;
    u8 pad_3[9];
};
struct Unk_Prize {
    u16 id;
    u16 count;
};
struct Unk_ReelView {
    u8 pad_0[0x98];
    void* panes;
    u8 pad_9C[0x5C];
    bool isPlaying;
    u8 pad_F9[0xB];
    void* flags;
    u8 pad_108[8];
    void* scroll;
    u8 pad_114[0xA4];
    u8 drag;
    u8 pad_1B9[0x36B];
    u32 isMoved;
};
extern "C" {
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
u32 f_DllField_00000BC8(u32 a0, s32 a1);
Unk_Reel* f_DllField_00001300(void* a0, u32 a1);
bool f_DllField_00002380(void* a0, u16 a1);
u8 f_DllField_00003A40(void* a0);
bool f_DllField_00003A48(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_00003A50(void* a0);
bool f_DllField_00003A58(void* a0);
void f_DllField_00003A60(void* a0);
const Unk_Prize* f_DllField_00003A68(void* a0);
void f_DllField_00071DC8(Unk_ReelView* a0, u32 a1);
bool f_DllField_00071E78(Unk_ReelView* a0, u32 a1);
void f_DllField_00072348(Unk_ReelView* a0, u32 a1);
void f_DllField_000729F0(Unk_ReelView* a0);
void f_DllField_00072B30(Unk_ReelView* a0);
void f_DllField_0007412C(Unk_ReelView* a0, u32 a1, u32 a2, u32 a3);
extern const Unk_ReelRow data_DllField_000FA7D4[];
}
//! DllField:0x0006A1D8 f_DllField_0006A1D8 set=fpreg
static u32 GetSide(Unk_ReelView* me) {
    if (f_DllField_00001300(me->panes, 0x14)->isOn) {
        return 1;
    }
    if (f_DllField_00001300(me->panes, 0x12)->isOn) {
        return 2;
    }
    return 0;
}
static const Unk_ReelRow* GetRow(u32 at) {
    if (at == 0xFF) {
        at = 0x10;
    }
    return &data_DllField_000FA7D4[at];
}
extern "C" void f_DllField_0006A1D8(Unk_ReelView* me, u32 a1, u32 a2, u32 to, u32 isRight, u32 speed) {
    u32 from = f_DllField_00003A40(me->scroll);
    if (!f_DllField_00003A48(me->scroll, a1, a2, to, speed)) {
        return;
    }
    if (!me->isPlaying) {
        if (!f_DllField_00003A50(me->scroll)) {
            if (isRight) {
                me->drag = 1;
            } else {
                me->drag = 2;
            }
        }
    } else if (f_DllField_00003A50(me->scroll)) {
        if (f_DllField_00003A58(me->scroll)) {
            f_DllField_00072B30(me);
            f_DllField_000729F0(me);
            f_DllField_00003A60(me->scroll);
        } else {
            if (f_DllField_00071E78(me, 1)) {
                if (!f_DllField_00000BC8(0x6006D, -1)) {
                    f_DllField_00000328(0x6006D, 0, -1, 0);
                }
            }
            const Unk_ReelRow* was = GetRow(from);
            const Unk_ReelRow* row = GetRow(to);
            if (was->kind != row->kind) {
                f_DllField_00072348(me, 1);
                return;
            }
            u32 kind = row->kind;
            if (kind == 1 || kind == 2) {
                f_DllField_0007412C(me, 0, 0x1D, 1);
            }
        }
    } else {
        u32 was = GetSide(me);
        u32 side = isRight ? 1 : 2;
        f_DllField_00071DC8(me, side);
        if (GetSide(me) != was) {
            u16 id = f_DllField_00003A68(me->scroll)->id;
            if (id != 0) {
                if (side != 2 || !f_DllField_00002380(me->flags, id)) {
                    me->isMoved = 1;
                }
            }
        }
    }
}
