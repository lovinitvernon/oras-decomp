// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000AB988.cpp
#include "types.h"
// Shows the state of a card in the field's lower screen. All names are guesses.
struct Unk_CardPart {
    virtual void Start();
};
struct Unk_CardInfo {
    u32 unk_0;
    void* m_data;
};
struct Unk_Titles {
    u32 unk_0;
    Unk_CardInfo* m_info;
    u8 pad_8[0xA0];
    void* m_layout;
    u8 pad_AC[0x18];
    void* m_text;
};
struct Unk_CardMode {
    u8 pad_0[0xBA];
    u8 m_card;
    bool IsSet() const { return m_card == 1; }
    void Set(u8 on) { m_card = on; }
};
struct Unk_CardGame {
    u8 pad_0[0x6300];
    Unk_CardMode m_mode;
    Unk_CardMode* GetMode() { return &m_mode; }
};
struct Unk_Card {
    u8 pad_0[0x10];
    Unk_Titles* m_titles;
    u8 pad_14[0x10];
    Unk_CardGame* m_game;
    u8 pad_28[0x30];
    void* m_line;
    u8 pad_5C[0xA1];
    bool m_open;
    u8 pad_FE[0xA];
    Unk_CardPart* m_part;
};
extern "C" {
u32 f_DllField_00004EA8(void*);
u32 f_DllField_00004EB0();
u32 f_DllField_00004EB8();
u32 f_DllField_00004EC0(void*);
void f_DllField_000002B8(void* a0, u32 a1, void* a2);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, void* a1, s32 a2);
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00074630(void*, u32, u32, u32);
void f_DllField_0007412C(void*, u32, u32, u32);
}
//! DllField:0x000AB988 f_DllField_000AB988
static void Say(Unk_Titles* titles, u32 text, void* line, u32 pane) {
    f_DllField_000002B8(titles->m_text, text, line);
    f_DllField_000012B0(f_DllField_000012A8(titles->m_layout, pane), line, -1);
}
static bool IsCard(const Unk_Card* me) {
    return me->m_open == true && me->m_game->m_mode.IsSet();
}
extern "C" bool f_DllField_000AB988(Unk_Card* me) {
    if (!me->m_open) {
        Unk_CardInfo* info = me->m_titles->m_info;
        if (f_DllField_00004EA8(info->m_data)) {
            if (f_DllField_00004EB0()) {
                if (f_DllField_00004EB8()) {
                    Say(me->m_titles, 0x26, me->m_line, 0x53);
                } else {
                    me->m_open = true;
                }
            } else {
                Say(me->m_titles, 0x27, me->m_line, 0x53);
            }
        } else {
            switch (f_DllField_00004EC0(info->m_data)) {
            case 0:
                me->m_open = true;
                break;
            case 1:
                Say(me->m_titles, 0x25, me->m_line, 0x53);
                break;
            case 2:
                Say(me->m_titles, 0x26, me->m_line, 0x53);
                break;
            case 3:
                Say(me->m_titles, 0x27, me->m_line, 0x53);
                break;
            default:
                f_DllField_00000330(0, 0, 0);
                return false;
            }
        }
    }
    if (me->m_open == true) {
        Say(me->m_titles, 0x24, me->m_line, 0x53);
        me->m_part->Start();
        me->m_game->m_mode.m_card = true;
    }
    if (IsCard(me)) {
        f_DllField_00074630(me->m_titles, 1, 0xC, 1);
        f_DllField_0007412C(me->m_titles, 1, 7, 0);
    } else {
        f_DllField_00074630(me->m_titles, 1, 0xD, 1);
        f_DllField_0007412C(me->m_titles, 1, 7, 1);
    }
    f_DllField_0007412C(me->m_titles, 1, 0x21, 0);
    return me->m_open;
}
