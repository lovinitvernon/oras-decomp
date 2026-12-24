#include "DllPokeList/Operator.h"

// The panes of the pokemon list.

void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
void f_DllPokeList_00000484(void* a, bool off);
void f_DllPokeList_000004BC(Unk_ListPane* pane);
void f_DllPokeList_000004C4(Unk_ListPane* pane);

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x00003ADC f_DllPokeList_00003ADC set=fpreg
void f_DllPokeList_00003ADC(Unk_ListOperator* self, u32 number, bool on) {
    if (number == 4) {
        f_DllPokeList_00000264(0, 0, 0);
        return;
    }
    Unk_ListDrawer* drawer = self->m_drawer;
    if (number == 0) {
        f_DllPokeList_00000484(drawer->unk_58, !on);
    }
    Unk_ListPane* pane = drawer->m_layout->m_panes[number];
    if (pane != 0) {
        if (on) {
            f_DllPokeList_000004BC(pane);
        } else {
            f_DllPokeList_000004C4(pane);
        }
    }
}

//! DllPokeList:0x00008A40 f_DllPokeList_00008A40
void f_DllPokeList_00008A40(Unk_ListOperator* self) {
    for (s32 i = 0; i < 4; i++) {
        f_DllPokeList_00003ADC(self, static_cast<u8>(i), true);
    }
}
