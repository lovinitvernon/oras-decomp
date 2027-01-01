// file: src/main/unsorted/f_DllField_0000AB38__DllField_0x0000AB38.cpp
#include "types.h"
// Structure and member names are guesses.
//! DllField:0x0000AB38 f_DllField_0000AB38 set=fpreg
struct Unk_Mark {
    u8 pad_0[0x1C];
    s16 x;
    s16 y;
    u8 pad_20[8];
    u16 slot;
    u8 pad_2A[0xE];
    u32 flags;
    bool IsIn(s32 dx, s32 dy) const;
    u32 IsA() const { return (flags & 0x2000) >> 13; }
    u32 IsB() const { return (flags & 0x40000) >> 18; }
    u32 IsC() const { return (flags & 0x40000000) >> 30; }
};
struct Unk_Map {
    u8 pad_0[8];
    void* view;
    u8 pad_C[4];
    u32 base;
    u8 pad_14[0x14];
    u32 layout;
    u8 pad_2C[0x386E];
    s8 isUsed[10];
    u8 pad_38A4[0x78];
    u8 kind;
};
extern "C" {
extern const u32 data_DllField_000FD340[][10];
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
}
static s32 Abs(s32 value) { return value < 0 ? -value : value; }
inline bool Unk_Mark::IsIn(s32 dx, s32 dy) const {
    return Abs(x + dx) < 0xB9 && Abs(y + dy) < 0x78 && IsA() && IsB() && IsC();
}
static void ShowPane(Unk_Map* me, u32 slot, u32 on) {
    u32 pane = data_DllField_000FD340[me->kind][slot];
    f_DllField_00000498(me->view, me->layout, pane, on);
}
static void Hide(Unk_Map* me, Unk_Mark* mark) {
    if (me->view != 0) {
        u32 slot = mark->slot;
        if (slot < 10) {
            ShowPane(me, slot, 0);
            u32 id = me->base * 10 + slot + 0xE6;
            f_DllField_00000508(me->view, me->layout, id, 0);
            me->isUsed[slot] = 0;
        }
    }
    mark->slot = 0;
    mark->flags &= ~0x2000000;
}
static void Show(Unk_Map* me, Unk_Mark* mark) {
    for (u32 i = 0; i < 10; i++) {
        if (!me->isUsed[i]) {
            me->isUsed[i] = 1;
            mark->flags |= 0x2000000;
            mark->slot = i;
            if (me->view != 0 && mark->slot < 10) {
                ShowPane(me, mark->slot, 1);
                u32 id = me->base * 10 + i + 0xE6;
                f_DllField_00000508(me->view, me->layout, id, 0);
                f_DllField_00000510(me->view, me->layout, id, 1, 1);
            }
            return;
        }
    }
}
extern "C" void f_DllField_0000AB38(Unk_Map* me, Unk_Mark* mark, s32 x, s32 y) {
    if (mark->flags & 0x2000000) {
        if (!mark->IsIn(x, y)) {
            Hide(me, mark);
        }
    } else if (mark->IsIn(x, y)) {
        Show(me, mark);
    }
}
