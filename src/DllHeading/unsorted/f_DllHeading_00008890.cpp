// file: src/main/unsorted/f_DllHeading_00008890.cpp
#include "types.h"
struct Unk_HeadingRecord {
    s32 m_kind;
    u8 pad_4[0xC];
    s32 m_count;
    u8 pad_14[0x42];
    u8 m_isEvent;
};
struct Unk_HeadingWork { u8 pad_0[0x44]; void* m_text; u32 unk_48; Unk_HeadingRecord* m_record; };
struct Unk_HeadingAnime { u32 unk_0; u32 unk_4; };
struct Unk_HeadingPanel {
    u32 unk_0;
    Unk_HeadingAnime m_anime;
    Unk_HeadingWork* m_work;
    void* m_layout;
};
struct Unk_HeadingLimits { s32 first; s32 second; s32 third; };
struct Unk_HeadingTable { u8 pad_0[0x3EC]; Unk_HeadingLimits m_usual; Unk_HeadingLimits m_other; };
extern "C" {
extern const Unk_HeadingTable data_DllHeading_00014C00;
void f_DllHeading_00000288(void* anime, void* layout, u32 id);
void f_DllHeading_00000280(void* anime, void* layout, u32 id);
void f_DllHeading_00000278(void* anime, void* layout, u32 id);
u32 f_DllHeading_00000270(void* layout, u32 id);
u32 f_DllHeading_00000208(void* anime, void* layout, u32 id);
void f_DllHeading_000001D8(void* anime, void* layout, u32 id, u32 a3, u32 a4);
void f_DllHeading_00000440(void* anime, void* layout, u32 pane, void* text, u32 line);
}
static Unk_HeadingLimits GetLimits(s32 kind) {
    return kind != 0 ? data_DllHeading_00014C00.m_other : data_DllHeading_00014C00.m_usual;
}
static void ShowRank(Unk_HeadingPanel* me, s32 count, Unk_HeadingLimits limits) {
    if (limits.first >= count) {
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 2);
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 3);
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 4);
        if (!f_DllHeading_00000270(me->m_layout, 6)) {
            f_DllHeading_000001D8(&me->m_anime, me->m_layout, 6, 0, 1);
        }
    } else if (limits.second >= count) {
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 6);
        if (!f_DllHeading_00000270(me->m_layout, 2)) {
            f_DllHeading_000001D8(&me->m_anime, me->m_layout, 2, 0, 1);
        }
    } else if (limits.third >= count) {
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 2);
        if (!f_DllHeading_00000270(me->m_layout, 3)) {
            f_DllHeading_000001D8(&me->m_anime, me->m_layout, 3, 0, 1);
        }
    } else {
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 3);
        if (!f_DllHeading_00000270(me->m_layout, 4)) {
            f_DllHeading_000001D8(&me->m_anime, me->m_layout, 4, 0, 1);
        }
    }
}
//! DllHeading:0x00008890 f_DllHeading_00008890 set=fpreg
extern "C" void f_DllHeading_00008890(Unk_HeadingPanel* me) {
    f_DllHeading_00000288(&me->m_anime, me->m_layout, 0x1E);
    if (me->m_work->m_record->m_isEvent) {
        f_DllHeading_00000288(&me->m_anime, me->m_layout, 0x25);
        void* text = me->m_work->m_text;
        f_DllHeading_00000440(&me->m_anime, me->m_layout, 0x28, text, 6);
        f_DllHeading_00000440(&me->m_anime, me->m_layout, 0x26, text, 6);
        if (f_DllHeading_00000208(&me->m_anime, me->m_layout, 1)) {
            f_DllHeading_000001D8(&me->m_anime, me->m_layout, 1, 0, 1);
        }
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 2);
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 3);
        f_DllHeading_00000278(&me->m_anime, me->m_layout, 4);
        if (!f_DllHeading_00000270(me->m_layout, 5)) {
            f_DllHeading_000001D8(&me->m_anime, me->m_layout, 5, 0, 1);
        }
        return;
    }
    f_DllHeading_00000280(&me->m_anime, me->m_layout, 0x25);
    f_DllHeading_00000278(&me->m_anime, me->m_layout, 5);
    const Unk_HeadingRecord* record = me->m_work->m_record;
    const s32& count = record->m_count;
    ShowRank(me, count, GetLimits(record->m_kind));
}
