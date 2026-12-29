// file: src/main/unsorted/f_DllWazaOmoidashi_00003254__DllWazaOmoidashi_0x00003254.cpp
#include "types.h"
// Shows the moves that can be remembered. All names are guesses.
struct Unk_MoveRow {
    u32 m_button;
    u32 unk_4;
    u32 m_name;
    u32 m_label;
    u32 m_points;
    u32 m_most;
    u32 m_slash;
};
struct Unk_MoveScreen {
    u8 pad_0[0x5C];
    void* m_layout;
};
extern "C" {
extern const Unk_MoveRow data_DllWazaOmoidashi_00006314[];
u32 f_DllWazaOmoidashi_000002B0(const void*, u32);
void f_DllWazaOmoidashi_00000570(void*, u32, u32, u32, u32);
void f_DllWazaOmoidashi_000003A0(void*, u32, u32, bool);
void f_DllWazaOmoidashi_00000398(void*, u32, u32, u32);
void* f_DllWazaOmoidashi_00000270(void*);
void f_DllWazaOmoidashi_00000280(void*, u32, u32);
u32 f_DllWazaOmoidashi_00000590(const void*, u32);
void f_DllWazaOmoidashi_00000518(void*, u32, u32, u32, u32, u32);
u32 f_DllWazaOmoidashi_00000598(const void*, u32);
u32 f_DllWazaOmoidashi_000005A0(u32);
void f_DllWazaOmoidashi_00000390(void*, u32, u32, u32, u32);
}
//! DllWazaOmoidashi:0x00003254 f_DllWazaOmoidashi_00003254 set=fpreg
static void SetNumber(Unk_MoveScreen* me, u32 value) {
    f_DllWazaOmoidashi_00000518(f_DllWazaOmoidashi_00000270(me->m_layout), 0, value, 2, 1, 1);
}
extern "C" void f_DllWazaOmoidashi_00003254(Unk_MoveScreen* me, const void* pokemon) {
    for (s32 i = 0; i < 4; i++) {
        u32 move = f_DllWazaOmoidashi_000002B0(pokemon, (u8)i);
        if (move == 0) {
            f_DllWazaOmoidashi_00000570(me->m_layout, 0, i + 1, 1, 1);
            const Unk_MoveRow& row = data_DllWazaOmoidashi_00006314[i];
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_name, false);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_label, false);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_points, false);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_most, false);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_slash, false);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, data_DllWazaOmoidashi_00006314[i].m_button, false);

        } else {
            f_DllWazaOmoidashi_00000570(me->m_layout, 0, i + 5, 1, 1);
            const Unk_MoveRow& row = data_DllWazaOmoidashi_00006314[i];
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_name, true);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_label, true);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_points, true);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_most, true);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, row.m_slash, true);
            f_DllWazaOmoidashi_000003A0(me->m_layout, 0, data_DllWazaOmoidashi_00006314[i].m_button, true);

            f_DllWazaOmoidashi_00000398(me, 0, row.m_name, 3);
            f_DllWazaOmoidashi_00000398(me, 0, row.m_label, 5);
            f_DllWazaOmoidashi_00000280(f_DllWazaOmoidashi_00000270(me->m_layout), 0, move);
            f_DllWazaOmoidashi_00000398(me, 0, row.m_points, 2);
            SetNumber(me, f_DllWazaOmoidashi_00000590(pokemon, (u8)i));
            f_DllWazaOmoidashi_00000398(me, 0, row.m_most, 4);
            SetNumber(me, f_DllWazaOmoidashi_00000598(pokemon, (u8)i));
            f_DllWazaOmoidashi_00000398(me, 0, row.m_slash, 6);
            f_DllWazaOmoidashi_00000390(me->m_layout, 0, data_DllWazaOmoidashi_00006314[i].m_button, 8, f_DllWazaOmoidashi_000005A0(move) + 0x18);
        }
    }
}
