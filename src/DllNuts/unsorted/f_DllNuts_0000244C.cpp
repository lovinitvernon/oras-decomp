// file: src/main/unsorted/f_DllNuts_0000244C__DllNuts_0x0000244C.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All type and field names in this file are guesses.
struct Unk_PuzzleScreen {
    u32 unk_0;
    u32 m_texts[14];
    void* m_layout;
    u8 pad_40[8];
    u8 m_step;
};

struct Unk_PuzzleRow {
    s32 m_limits[7];
    u8 pad_1C[0x310 - 0x1C];
};

struct Unk_PuzzleTable {
    Unk_PuzzleRow m_rows[3];
    s32 m_limits[7];
};

struct Unk_PuzzleResult {
    u8 m_mode;
    u8 pad_1[0xF];
    s32 m_score;
};

struct Unk_PuzzleOwner {
    u8 pad_0[0x2C];
    Unk_PuzzleResult* m_result;
};

struct Unk_PuzzleRank {
    u8 pad_0[0xC];
    Unk_PuzzleOwner* m_owner;
    u8 pad_10[8];
    u8 m_state;
    u8 pad_19[3];
    s32 m_score;
    s32 unk_20;
    u8 pad_24[2];
    u8 m_rank;
};

struct Unk_NutsTime {
    s32 m_state;
    s32 m_frames;
};

struct Unk_NutsText {
    void* m_words;
    void* m_out;
};

struct Unk_NutsTouch;

struct Unk_NutsScreen {
    u8 pad_0[0x10];
    void* m_devices;
    u8 pad_14[0x30];
    void* m_out;
    void* m_words;
    Unk_NutsTime* m_time;
};

struct Unk_NutsSlot {
    Vec3 m_place;
    u8 m_busy;
    u8 pad_D[3];
    s32 m_holder;
    u8 pad_14[0x10];
};

struct Unk_NutsPanel {
    u32 unk_0;
    u32 m_texts[2];
    void* m_layout;
    u32 unk_10;
    Unk_NutsScreen* m_screen;
    u8 m_step;
    u8 pad_19[0x13];
    Unk_NutsSlot m_slots[9];
    u8 pad_170[0x14];
    s32 m_held;
    Vec3 m_grip;
};

struct Unk_NutsSlotInfo {
    u32 unk_0;
    u32 m_part;
    u32 unk_8;
    u8 m_heldPane;
    u8 m_pane;
    u8 pad_E[2];
};

extern "C" {
extern const Unk_NutsSlotInfo data_DllNuts_0000D064[];

void f_DllNuts_00000210(void*, void*, u32);
void f_DllNuts_000001E8(void*, void*, u32, u32, u32);
void* f_DllNuts_00000298(void*);
Unk_NutsTouch* f_DllNuts_00000310(void*, u32);
u32 f_DllNuts_00000318(Unk_NutsTouch*);
u32 f_DllNuts_00000320(Unk_NutsTouch*);
void f_DllNuts_0000244C(Unk_NutsPanel*);
}

//! DllNuts:0x0000244C f_DllNuts_0000244C set=fpreg
static inline void Away(Vec3* out, const Vec3& a, const Vec3& b) {
    f32 z = a.z - b.z;
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    out->x = x;
    out->y = y;
    out->z = z;
}

static void Grab(Unk_NutsPanel* me) {
    u32 x = f_DllNuts_00000318(f_DllNuts_00000310(f_DllNuts_00000298(me->m_screen->m_devices), 0));
    u32 y = f_DllNuts_00000320(f_DllNuts_00000310(f_DllNuts_00000298(me->m_screen->m_devices), 0));
    f32 touchX = x;
    f32 touchY = y;
    Unk_Vector3 touch(touchX, touchY, 0.0f);
    touch.x = touch.x - 160.0f;
    touch.y = 120.0f - touch.y;
    Away(&me->m_grip, me->m_slots[me->m_held].m_place, touch);
}

extern "C" void f_DllNuts_0000244C(Unk_NutsPanel* me) {
    Grab(me);
    f_DllNuts_00000210(me->m_texts, me->m_layout, data_DllNuts_0000D064[me->m_held].m_pane);
    f_DllNuts_000001E8(me->m_texts, me->m_layout, data_DllNuts_0000D064[me->m_held].m_heldPane, 0, 1);
}
