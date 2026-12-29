// file: src/main/unsorted/f_DllContest_0000B550__DllContest_0x0000B550.cpp
#include "types.h"
// The steps that open the next round of the contest. All names are guesses.
struct Unk_RoundRow { u8 pad_0[8]; u32 m_flags; u8 pad_C[4]; };
struct Unk_RoundOrder { u8 pad_0[0xCE9]; u8 m_order[8]; };
struct Unk_RoundData { u8 pad_0[0x1C]; Unk_RoundOrder* m_order; u8 pad_20[0xC]; Unk_RoundRow* m_rows; };
struct Unk_Round {
    u8 pad_0[0xC];
    Unk_RoundData* m_data;
    u8 pad_10[8];
    void* m_viewer;
    u8 pad_1C[4];
    void* m_layout;
    u8 pad_24[0x231];
    bool m_isOpening;
    bool m_isSkipped;
    u8 pad_257[3];
    u8 unk_25A;
    u8 pad_25B;
    u32 unk_25C;
    u32 m_step;
    u8 pad_264[0x28];
    u32 m_count;
};
extern "C" {
bool f_DllContest_000004F8(void* layout);
void f_DllContest_000004B0(void* layout, u32 at, u32 a);
void f_DllContest_0000AE84(Unk_Round* me, u32 a);
void f_DllContest_0000AD0C(Unk_Round* me, u32 a);
void f_DllContest_000004A8(void* layout, u32 at, u32 a);
void f_DllContest_000003C8(void* viewer, u32 a, u32 b);
void f_DllContest_00009DBC(Unk_Round* me, u32 a);
void f_DllContest_0000A654(Unk_Round* me, u32 a);
void f_DllContest_0000A308(Unk_Round* me, u32 at, u32 kind, f32 rate);
extern const u8 data_DllContest_00014000[];
}
//! DllContest:0x0000B550 f_DllContest_0000B550
static bool IsOpen(const Unk_RoundRow* rows, const Unk_RoundOrder* order, s32 at) {
    return (rows[order->m_order[at]].m_flags & 0x60) != 0;
}
extern "C" u32 f_DllContest_0000B550(Unk_Round* me) {
    if (me->m_isOpening) {
        switch (me->m_step) {
        case 0:
            if (me->m_isSkipped) {
                me->m_step = 2;
            } else if (f_DllContest_000004F8(me->m_layout)) {
                me->m_step++;
                me->m_count = 0;
                for (u32 i = 0; i < 4; i++) {
                    f_DllContest_000004B0(me->m_layout, i + 4, 0);
                }
                for (u32 i = 0; i < 4; i++) {
                    f_DllContest_000004B0(me->m_layout, i, 0);
                }
                for (u32 i = 0; i < 4; i++) {
                    f_DllContest_000004B0(me->m_layout, i + 9, 0);
                }
            }
            break;
        case 1:
            if (++me->m_count > 3) {
                me->m_step = 2;
                me->m_count = 0;
            }
            break;
        case 2: {
            me->unk_25A = 0;
            f_DllContest_0000AE84(me, 0);
            f_DllContest_0000AD0C(me, 1);
            f_DllContest_000004A8(me->m_layout, 8, 0);
            for (u32 i = 0; i < 4; i++) {
                f_DllContest_000004A8(me->m_layout, i + 0xD, 0);
            }
            for (u32 i = 0; i < 2; i++) {
                f_DllContest_000004A8(me->m_layout, i + 0x11, 0);
            }
            f_DllContest_000003C8(me->m_viewer, 0x16C, 0);
            f_DllContest_00009DBC(me, 0);
            f_DllContest_0000A654(me, 1);
            f_DllContest_000003C8(me->m_viewer, 0x108, 0);
            f_DllContest_0000A308(me, 0xFF, 6, 1.0f);
            Unk_RoundRow* rows = me->m_data->m_rows;
            for (u32 i = 0; i < 4; i++) {
                if (IsOpen(rows, me->m_data->m_order, i + 1)) {
                    f_DllContest_0000A308(me, data_DllContest_00014000[i], 4, 1.0f);
                } else {
                    f_DllContest_0000A308(me, data_DllContest_00014000[i], 0, 1.0f);
                }
            }
            me->unk_25C = 1;
            me->m_step = 0;
            return 1;
        }
        }
    }
    return 0;
}
