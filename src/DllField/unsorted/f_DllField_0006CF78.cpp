// file: src/main/unsorted/f_DllField_0006CF78__DllField_0x0006CF78.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Slides from one page of a set of four to the next, or sets them up again. Type, field and helper names are guesses.
struct Unk_Pane { u8 pad_0[0xB7]; u8 m_flags; };
struct Unk_Pages {
    u8 pad_0[0x68];
    void* m_layout;
    u8 pad_6C[0x10];
    void* m_player;
    u8 pad_80[0x25];
    u8 m_isSliding;
};
extern "C" {
void f_DllField_0006D594(Unk_Pages* self, u32 a1, u32 pane, u32 on);
Unk_Pane* f_DllField_00001300(void* layout, u32 pane);
void f_DllField_000735FC(Unk_Pane* pane, const Unk_Vector3* place);
void f_DllField_000008A0(void* player, u32 at, u32 a2);
void f_DllField_00003A00(void* player, u32 at, u32 a2);
void f_DllField_0006D3FC(Unk_Pages* self, u32 on);
extern const u32 data_DllField_000FAB38[4];
}
//! DllField:0x0006CF78 f_DllField_0006CF78 set=fpreg
static void Move(Unk_Pages* self, u32 page, const Unk_Vector3& place) {
    f_DllField_000735FC(f_DllField_00001300(self->m_layout, data_DllField_000FAB38[page]), &place);
}
static void Put(Unk_Pages* self, u32 pane, const Unk_Vector3& place) {
    f_DllField_000735FC(f_DllField_00001300(self->m_layout, pane), &place);
}
static void Play(Unk_Pages* self, u32 page) {
    if (page == 3) {
        f_DllField_00003A00(self->m_player, 0x12, 0);
    } else if (page == 1) {
        f_DllField_00003A00(self->m_player, 0x11, 0);
    } else if (page == 2) {
        f_DllField_00003A00(self->m_player, 0x13, 0);
    }
}
extern "C" void f_DllField_0006CF78(Unk_Pages* self, u32 sliding, u32 from, u32 to, s32 way) {
    if (from == 0 || to == 0 || from == 8 || to == 8 || from >= 4 || to >= 4) {
        sliding = 0;
    }
    self->m_isSliding = sliding;
    if (!sliding) {
        for (s32 i = 1; i <= 3; i++) {
            f_DllField_00001300(self->m_layout, data_DllField_000FAB38[i])->m_flags &= 0xFE;
        }
        f_DllField_000008A0(self->m_player, 0x12, 0);
        f_DllField_000008A0(self->m_player, 0x11, 0);
        f_DllField_000008A0(self->m_player, 0x13, 0);
    } else {
        f_DllField_0006D594(self, 0, data_DllField_000FAB38[from], 1);
        {
            Unk_Vector3 place(0.0f, 0.0f, 0.0f);
            Put(self, data_DllField_000FAB38[from], place);
        }
        if (way != 0) {
            f_DllField_0006D594(self, 0, data_DllField_000FAB38[to], 1);
            if (way > 0) {
                Unk_Vector3 place(320.0f, 0.0f, 0.0f);
                Move(self, to, place);
            } else {
                Unk_Vector3 place(-320.0f, 0.0f, 0.0f);
                Move(self, to, place);
            }
            Play(self, to);
            f_DllField_0006D3FC(self, 0);
            return;
        }
        Play(self, from);
        f_DllField_0006D3FC(self, 1);
        return;
    }
    f_DllField_0006D3FC(self, 0);
}
