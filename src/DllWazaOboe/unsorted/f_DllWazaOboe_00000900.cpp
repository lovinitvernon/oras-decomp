// file: src/main/unsorted/f_DllWazaOboe_00000900__DllWazaOboe_0x00000900.cpp
#include "types.h"
// Every type, field and helper name here is a guess unless the game names it; the offsets and calls are the game's.
//! DllWazaOboe:0x00000900 f_DllWazaOboe_00000900 set=fpreg
struct Unk_WazaData {
    u32 unk_0;
    void* m_strings;
    u8 pad_8[8];
    void* m_format;
    void* m_member;
};
struct Unk_WazaRow {
    u32 unk_0;
    u32 m_pane;
    u8 pad_8[0x28];
};
struct Unk_WazaView {
    u32 unk_0;
    void* m_heap;
    u8 pad_8[0x14];
    u8 m_layouts[8];
    void* m_upper;
    void* m_lower;
    u8 pad_2C[0x50];
    u32 m_count;
    u8 pad_80[4];
    u32 m_page;
};
struct t_DllWazaOboe_000001F8 {
    ~t_DllWazaOboe_000001F8();
};
struct t_DllWazaOboe_000001E8 : t_DllWazaOboe_000001F8 {
    t_DllWazaOboe_000001E8(u32 item, void* heap);
    u32 unk_0[10];
};
extern "C" {
void* f_DllWazaOboe_00000180(void* layouts, u32 index);
void f_DllWazaOboe_00000188(void* member, void* text);
void f_DllWazaOboe_00000190(void* layouts, void* layout, u32 pane, void* text);
u32 f_DllWazaOboe_00000198(void* member);
void f_DllWazaOboe_000001A0(void* layouts, void* layout, u32 pane, bool on);
void f_DllWazaOboe_000001A8(void* layouts, void* layout, u32 pane, void* strings, u32 id);
u8 f_DllWazaOboe_000001B0(void* member);
void f_DllWazaOboe_000001B8(void* layouts, void* layout, void* strings, void* format, u32 pane, u32 id, u32 value, u32 digits, u32 a8, u32 a9,
                            u32 a10);
u32 f_DllWazaOboe_000001C0(void* member);
bool f_DllWazaOboe_000001C8(void* member);
void f_DllWazaOboe_000001D0(void* layouts, void* layout, u32 pane, u32 a, u32 b);
void f_DllWazaOboe_000001D8(void* layout);
u32 f_DllWazaOboe_000001E0(void* member);
void f_DllWazaOboe_000001F0(void* item, void* text, void* heap);
void f_DllWazaOboe_00000200(u8 page, void* layout, const void* setup);
bool f_DllWazaOboe_00000208(void* member);
bool f_DllWazaOboe_00000210(void* member);
bool f_DllWazaOboe_00000218(void* member);
bool f_DllWazaOboe_00000220(void* member);
void f_DllWazaOboe_0000150C(Unk_WazaView* me, u8 index);
void f_DllWazaOboe_00000228(void* layouts, void* layout, u32 pane);
extern Unk_WazaData data_DllWazaOboe_00009FC4;
extern const u32 data_DllWazaOboe_00007544[];
extern const u8 data_DllWazaOboe_0000700F[];
extern const Unk_WazaRow data_DllWazaOboe_00007454[5];
}
static void ShowGender(Unk_WazaView* me) {
    u32 gender = f_DllWazaOboe_00000198(data_DllWazaOboe_00009FC4.m_member);
    void* strings = data_DllWazaOboe_00009FC4.m_strings;
    u32 id = 0x40;
    bool on = true;
    switch (gender) {
    case 0:
        id = 0x3E;
        break;
    case 1:
        id = 0x3F;
        break;
    default:
        on = false;
        break;
    }
    f_DllWazaOboe_000001A0(me->m_layouts, me->m_upper, 0x57, on);
    f_DllWazaOboe_000001A8(me->m_layouts, me->m_upper, 0x57, strings, id);
}
static u32 GetStatusPane(void* member) {
    u32 status = f_DllWazaOboe_000001C0(member);
    u32 pane;
    if (f_DllWazaOboe_000001C8(member)) {
        pane = 6;
    } else if (status - 1 < 5) {
        pane = data_DllWazaOboe_0000700F[status];
    } else if (f_DllWazaOboe_00000210(member)) {
        pane = 7;
    } else {
        pane = 0;
    }
    return pane;
}
static void ShowStatus(Unk_WazaView* me) {
    u32 pane = GetStatusPane(data_DllWazaOboe_00009FC4.m_member);
    f_DllWazaOboe_000001D0(me->m_layouts, me->m_upper, pane, 1, 1);
}
static void ShowItem(Unk_WazaView* me) {
    void* heap = me->m_heap;
    void* text = f_DllWazaOboe_00000180(me->m_layouts, 0);
    u32 item = f_DllWazaOboe_000001E0(data_DllWazaOboe_00009FC4.m_member);
    if (item >= 0x308) {
        item = 0;
    }
    t_DllWazaOboe_000001E8 name(item, heap);
    f_DllWazaOboe_000001F0(&name, text, heap);
    f_DllWazaOboe_00000190(me->m_layouts, me->m_upper, 0, text);
    f_DllWazaOboe_000001A0(me->m_layouts, me->m_upper, 0x65, item != 0);
}
static bool IsCured(void* member) {
    return !f_DllWazaOboe_00000210(member) && f_DllWazaOboe_00000218(member);
}
extern "C" void f_DllWazaOboe_00000900(Unk_WazaView* me) {
    {
        void* member = data_DllWazaOboe_00009FC4.m_member;
        void* text = f_DllWazaOboe_00000180(me->m_layouts, 0);
        f_DllWazaOboe_00000188(member, text);
        f_DllWazaOboe_00000190(me->m_layouts, me->m_upper, 2, text);
    }
    ShowGender(me);
    u32 level = f_DllWazaOboe_000001B0(data_DllWazaOboe_00009FC4.m_member);
    void* strings = data_DllWazaOboe_00009FC4.m_strings;
    void* format = data_DllWazaOboe_00009FC4.m_format;
    f_DllWazaOboe_000001A8(me->m_layouts, me->m_upper, 4, strings, 0x4D);
    f_DllWazaOboe_000001B8(me->m_layouts, me->m_upper, strings, format, 6, 0x46, level, 3, 0, 0, 1);
    ShowStatus(me);
    f_DllWazaOboe_000001D8(me->m_upper);
    ShowItem(me);
    f_DllWazaOboe_00000200(me->m_page, me->m_upper, data_DllWazaOboe_00007544);
    f_DllWazaOboe_000001A0(me->m_layouts, me->m_upper, 0x55, f_DllWazaOboe_00000208(data_DllWazaOboe_00009FC4.m_member));
    f_DllWazaOboe_000001A0(me->m_layouts, me->m_upper, 0x53, IsCured(data_DllWazaOboe_00009FC4.m_member));
    f_DllWazaOboe_000001A0(me->m_layouts, me->m_upper, 0x91, f_DllWazaOboe_00000220(data_DllWazaOboe_00009FC4.m_member));
    for (u32 i = 0; i < me->m_count; i++) {
        f_DllWazaOboe_0000150C(me, i);
    }
    for (s32 i = me->m_count; i < 5; i++) {
        f_DllWazaOboe_00000228(me->m_layouts, me->m_upper, data_DllWazaOboe_00007454[i].m_pane);
    }
    strings = data_DllWazaOboe_00009FC4.m_strings;
    f_DllWazaOboe_000001A8(me->m_layouts, me->m_lower, 0x164, strings, 0x24);
    f_DllWazaOboe_000001A8(me->m_layouts, me->m_lower, 0x16D, strings, 0x25);
}
