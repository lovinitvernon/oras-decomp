// file: src/main/unsorted/f_DllHologramMail_0000802C__DllHologramMail_0x0000802C.cpp
#include "types.h"
// Shows the buttons of the hologram mail's view for a mode. All names are guesses.
struct Unk_Tab {
    u32 m_button;
    u32 m_pane;
};
struct Unk_Entry {
    u8 m_button;
    u8 pad_1[7];
};
struct Unk_MailView {
    u8 pad_0[0x8C];
    u32 m_chosen;
    Unk_Entry* m_entries;
    u32 m_count;
    bool m_locked;
};
extern "C" {
extern const Unk_Tab data_DllHologramMail_0000E264[3];
void f_DllHologramMail_00000210(void* layout, u32 a1, u32 pane, u32 on);
void* f_DllHologramMail_00000558(Unk_MailView* view);
void f_DllHologramMail_00000560(Unk_MailView* view, u32 button, u32 on);
void f_DllHologramMail_00000AC8(Unk_MailView* view, u32 button, u32 on);
}
//! DllHologramMail:0x0000802C f_DllHologramMail_0000802C set=fpreg
static void Choose(Unk_MailView* view, u32 chosen) {
    if (view->m_locked) {
        return;
    }
    for (u32 i = 0; i < 3; i++) {
        bool other = true;
        if (data_DllHologramMail_0000E264[i].m_button == chosen) {
            other = false;
        }
        f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, !other);
        f_DllHologramMail_00000560(view, data_DllHologramMail_0000E264[i].m_button, other);
    }
    view->m_chosen = chosen;
}
extern "C" void f_DllHologramMail_0000802C(Unk_MailView* view, u32 mode) {
    switch (mode) {
    case 1:
        for (u32 i = 0; i < view->m_count; i++) {
            u8 button = view->m_entries[i].m_button;
            if (button == 1) {
                f_DllHologramMail_00000AC8(view, button, 1);
            } else {
                f_DllHologramMail_00000AC8(view, button, 0);
            }
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, 0);
        }
        break;
    case 0:
        for (u32 i = 0; i < view->m_count; i++) {
            f_DllHologramMail_00000AC8(view, view->m_entries[i].m_button, 1);
        }
        Choose(view, view->m_chosen);
        break;
    case 2:
        for (u32 i = 0; i < view->m_count; i++) {
            f_DllHologramMail_00000AC8(view, view->m_entries[i].m_button, 0);
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, 0);
        }
        break;
    case 3:
        for (u32 i = 0; i < view->m_count; i++) {
            u8 button = view->m_entries[i].m_button;
            if (button == 1 || button == 0) {
                f_DllHologramMail_00000AC8(view, button, 1);
            } else {
                f_DllHologramMail_00000AC8(view, button, 0);
            }
        }
        for (u32 i = 0; i < 3; i++) {
            f_DllHologramMail_00000210(f_DllHologramMail_00000558(view), 0, data_DllHologramMail_0000E264[i].m_pane, 0);
        }
        break;
    }
}
