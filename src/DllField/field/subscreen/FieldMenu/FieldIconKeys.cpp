#include "types.h"

// The keys below the icons of the map page
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_IconWork {
    u8 pad_0[0x6C];
    void* unk_6C;
    void* unk_70;
    u8 pad_74[0xB0];
    u32 unk_124;
};

extern "C" {
void f_DllField_0006D1EC(Unk_IconWork* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001280(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
u32 f_DllField_00000BF8(u32 a0);
}

static void ShowPair(Unk_IconWork* page, u32 shown) {
    f_DllField_0006D1EC(page, page->unk_70, 0x4C, shown);
    f_DllField_0006D1EC(page, page->unk_70, 0x49, shown);
}

static void ShowPart(void* part, u32 id) {
    if (f_DllField_000016F0(part, id)) {
        f_DllField_00003990(part, id);
    }
    f_DllField_000011B8(part, id, 1);
    f_DllField_00001318(part, id, 0.0f);
    f_DllField_000011C0(part, id, 1);
}

static void ShowKey(Unk_IconWork* page, u32 id, u32 shown) {
    f_DllField_0006D1EC(page, page->unk_70, id, shown);
}

//! DllField:0x0006B97C f_DllField_0006B97C
extern "C" void f_DllField_0006B97C(Unk_IconWork* work) {
    ShowPair(work, 0);
    ShowKey(work, 0x43, 0);
    f_DllField_00001280(work->unk_6C, 1);
    ShowPart(work->unk_6C, 0);
    work->unk_124 = f_DllField_00000BF8(0xA) * 15;
}
