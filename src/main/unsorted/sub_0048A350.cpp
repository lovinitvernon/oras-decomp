#include "types.h"

// Names and fields are guesses; offsets are from the binary.
struct Unk_Entry48A350 {
    u8 m_00;
    u8 m_01;
    u8 m_02;
    u8 m_03;
    u8 m_04;
    u8 m_05;
    u8 m_06;
    u8 m_07;
    u8 m_08;
    u8 m_09;
    u8 m_0A;
    u8 m_0B;
    s8 m_0C;
    u8 m_0D;
    u8 m_0E;
    u8 m_0F;
    u8 m_10;
    u8 m_11;
};

struct Unk_Obj48A350 {
    u32 m_00;
    u32 m_04;
    u8 m_dirty;
    u8 m_pad[3];
    u32 m_0C;
    Unk_Entry48A350* m_items;
    u32 m_count;
};

extern void sub_00397508(void*, u32);
extern void sub_00399A94(void*, u32, u32, u32, u32);
extern void sub_00399C70(void*, u32, u32, u32, u32);
extern void sub_00399C44(void*, u32, u32, u32);
extern void sub_00399980(void*, u32, u32, u32);
extern void sub_0038149C(void*, u32, u32);
extern void sub_00398F9C(void*, u32, u32);
extern void sub_00399610(void*, u32, u32);
extern void sub_00399BD0(void*, u32, u32);
extern void sub_003997D8(void*, u32, u32);
extern void sub_00399CD0(void*, u32, u32);
extern void sub_00398C08(void*, u32, u32);
extern void sub_00398E20(void*, u32, u32);
extern void sub_00399814(void*, u32, u32);
extern void sub_00398DB8(void*, u32, s32);
extern void sub_00399838(void*, u32, u32);
extern void sub_003998FC(void*, u32, u32);
extern void sub_0039985C(void*, u32, u32);
extern void sub_00398C7C(void*, u32, u32);

// applies dirty 18-byte entries to a target object and clears the dirty flag
//! 0x0048A350 sub_0048A350
void sub_0048A350(Unk_Obj48A350* self, void* dst) {
    if (!self->m_dirty) {
        return;
    }
    for (u32 i = 0; i < self->m_count; ++i) {
        Unk_Entry48A350* e = &self->m_items[i];
        sub_00397508(dst, i);
        sub_00399A94(dst, i, 5, 1, e->m_00);
        sub_00399C70(dst, i, 5, 1, e->m_01);
        sub_00399C44(dst, i, 5, e->m_02);
        sub_00399980(dst, i, 5, e->m_03);
        sub_0038149C(dst, i, e->m_04);
        sub_00398F9C(dst, i, e->m_05);
        sub_00399610(dst, i, e->m_06);
        sub_00399BD0(dst, i, e->m_07);
        sub_003997D8(dst, i, e->m_08);
        sub_00399CD0(dst, i, e->m_09);
        sub_00398C08(dst, i, e->m_0A);
        sub_00398E20(dst, i, e->m_0B);
        sub_00399814(dst, i, e->m_10);
        sub_00398DB8(dst, i, e->m_0C);
        sub_00399838(dst, i, e->m_0D);
        sub_003998FC(dst, i, e->m_0E);
        sub_0039985C(dst, i, e->m_0F);
        sub_00398C7C(dst, i, e->m_11);
    }
    self->m_dirty = 0;
}
