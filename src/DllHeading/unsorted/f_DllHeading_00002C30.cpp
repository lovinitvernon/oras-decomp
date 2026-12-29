// file: src/main/unsorted/f_DllHeading_00002C30__DllHeading_0x00002C30.cpp
#include "types.h"
// Names of types and fields are guesses.
typedef unsigned long long u64;
//! DllHeading:0x00002C30 f_DllHeading_00002C30
struct Unk_HeadingText { u32 unk_0; u32 m_kind; u32 unk_8; void* m_text; };
struct Unk_HeadingWork { u8 pad_0[0x44]; u32 unk_44; u32 unk_48; const Unk_HeadingText* m_text; };
struct Unk_HeadingAnime { u32 unk_0; u32 unk_4; };
struct Unk_HeadingPanel {
    u32 unk_0;
    Unk_HeadingAnime m_anime;
    Unk_HeadingWork* m_work;
    void* m_layout;
    u32 unk_14;
    s32 m_frames;
    u8 pad_1C[0xC];
    u8 m_playing;
};
extern "C" {
extern const u8 data_DllHeading_0000B000[];
extern const u32 data_DllHeading_00014D24[];
void f_DllHeading_00000288(void* anime, void* layout, u32 id);
void f_DllHeading_00000280(void* anime, void* layout, u32 id);
void f_DllHeading_00000278(void* anime, void* layout, u32 id);
u32 f_DllHeading_00000208(void* anime, void* layout, u32 id);
void f_DllHeading_00000438(void* anime, void* layout, u32 a2, u32 a3, u32 a4, u32 a5, void* text, u32 a7, u32 a8, u32 a9, u32 a10);
}

static void SetText(Unk_HeadingPanel* me, const Unk_HeadingWork* work, u32 pane, u32 font, u32 a, u32 b) {
    f_DllHeading_00000438(&me->m_anime, me->m_layout, work->unk_44, work->unk_48, pane, font,
                          work->m_text->m_text, 3, 0, a, b);
}
extern "C" void f_DllHeading_00002C30(Unk_HeadingPanel* me) {
    f_DllHeading_00000288(&me->m_anime, me->m_layout, 4);
    SetText(me, me->m_work, 2, 0x12, 2, 1);
    if (me->m_frames != -1) {
        me->m_frames++;
        if (me->m_playing != 0x16 && f_DllHeading_00000208(&me->m_anime, me->m_layout, me->m_playing) != 0) {
            me->m_frames = -1;
            f_DllHeading_00000278(&me->m_anime, me->m_layout, me->m_playing);
            me->m_playing = 0x16;
            f_DllHeading_00000280(&me->m_anime, me->m_layout, 9);
        }
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, 0xC) != 0) {
            f_DllHeading_00000278(&me->m_anime, me->m_layout, 0xC);
            f_DllHeading_00000280(&me->m_anime, me->m_layout, 0x2C);
        }
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, 0xD) != 0) {
            f_DllHeading_00000278(&me->m_anime, me->m_layout, 0xD);
            f_DllHeading_00000280(&me->m_anime, me->m_layout, 0x2F);
        }
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, 5) != 0) {
            f_DllHeading_00000278(&me->m_anime, me->m_layout, 5);
            f_DllHeading_00000280(&me->m_anime, me->m_layout, 0xA);
        }
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, 0xB) != 0) {
            f_DllHeading_00000278(&me->m_anime, me->m_layout, 0xB);
            f_DllHeading_00000280(&me->m_anime, me->m_layout, 0x25);
        }
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, 0xA) != 0) {
            f_DllHeading_00000278(&me->m_anime, me->m_layout, 0xA);
            f_DllHeading_00000280(&me->m_anime, me->m_layout, 0x33);
        }
    }
    s32 kind = static_cast<s8>(me->m_work->m_text->m_kind);
    if (kind != -1) {
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, data_DllHeading_0000B000[kind]) != 0) {
            f_DllHeading_00000278(&me->m_anime, me->m_layout, data_DllHeading_0000B000[kind]);
            f_DllHeading_00000280(&me->m_anime, me->m_layout, data_DllHeading_00014D24[kind]);
        }
    }
}
