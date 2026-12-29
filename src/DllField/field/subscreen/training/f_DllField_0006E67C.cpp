// file: src/DllField/field/subscreen/training/f_DllField_0006E67C.cpp
#include "types.h"
// names are guesses
struct Unk_Page6E67C {
    u8 pad[0xc0];
    void* m_layout;
};
extern "C" void f_DllField_000008A0(void* a0, u32 a1, u32 a2);
extern "C" void f_DllField_00003A00(void* a0, u32 a1, u32 a2);
extern "C" void f_DllField_00074158(void* a0, u32 a1, u32 a2, u32 a3);

//! DllField:0x0006E67C f_DllField_0006E67C
static void Hide(Unk_Page6E67C* page, u32 pane, u32 on) { f_DllField_000008A0(page->m_layout, pane, on); }
static void Show(Unk_Page6E67C* page, u32 pane, u32 on) { f_DllField_00003A00(page->m_layout, pane, on); }
extern "C" void f_DllField_0006E67C(Unk_Page6E67C* page, u32 kind) {
    if (kind == 6) {
        f_DllField_00074158(page, 1, 0x10f, 0x10);
        f_DllField_00074158(page, 1, 0x10d, 0x11);
        Hide(page, 0x1b, 1);
        Hide(page, 0x1c, 1);
        Hide(page, 0x1d, 1);
        Hide(page, 0x1e, 1);
        Show(page, 0x19, 1);
        Show(page, 0x1a, 1);
    } else if (kind == 0xb || kind == 0x10) {
        f_DllField_00074158(page, 1, 0x126, 0x10);
        f_DllField_00074158(page, 1, 0x12c, 0x11);
        Hide(page, 0x19, 1);
        Hide(page, 0x1a, 1);
        Hide(page, 0x1d, 1);
        Hide(page, 0x1e, 1);
        Show(page, 0x1b, 1);
        Show(page, 0x1c, 1);
    } else if (kind == 0x11) {
        f_DllField_00074158(page, 1, 0x155, 0x10);
        f_DllField_00074158(page, 1, 0x15b, 0x11);
        Hide(page, 0x19, 1);
        Hide(page, 0x1a, 1);
        Hide(page, 0x1b, 1);
        Hide(page, 0x1c, 1);
        Show(page, 0x1d, 1);
        Show(page, 0x1e, 1);
    } else {
        Hide(page, 0x19, 1);
        Hide(page, 0x1a, 1);
        Hide(page, 0x1b, 1);
        Hide(page, 0x1c, 1);
        Hide(page, 0x1d, 1);
        Hide(page, 0x1e, 1);
    }
}
