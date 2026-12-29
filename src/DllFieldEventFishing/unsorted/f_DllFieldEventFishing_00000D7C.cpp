// file: src/main/unsorted/f_DllFieldEventFishing_00000D7C__DllFieldEventFishing_0x00000D7C.cpp
#include "types.h"
#include <stddef.h>

// The steps of a fishing event. Every name beside the class of the event is a guess.
struct Unk_FishSave { u8 pad_0[0x1C8D4]; u8 m_records[1]; };
struct Unk_FishGame {
    Unk_FishSave* m_save;
    u8 pad_4[0x10];
    void* m_map;
    u8 pad_18[0xC];
    void* m_sound;
    u8 pad_28[0x1A8];
    u8 m_kind;
};
struct Unk_FishField { u8 pad_0[0x18]; void* m_events; u8 pad_1C[0x2C]; void* m_place; };
struct Unk_FishPlayer { u8 pad_0[0xC]; void* m_model; u8 pad_10[0x14]; u8 m_form; };
struct Unk_FishingEvent {
    u8 pad_0[0x1C];
    u32 m_step;
    Unk_FishField* m_field;
    Unk_FishGame* m_game;
    u8 pad_28[4];
    void* m_place;
    void* m_chain;
    u8 pad_34[4];
    Unk_FishPlayer* m_player;
    void* m_model;
    u8 m_direction;
    u8 pad_41[0x83];
    void* unk_C4;
    void* unk_C8;
    void* m_child;
    u8 pad_D0[0x18];
    u8 m_form;
    u8 m_wanted;
};
extern "C" {
bool f_DllFieldEventFishing_000002A0(void* model);
void f_DllFieldEventFishing_00000290(void* a0, void* a1);
void f_DllFieldEventFishing_00000298(void* sound, f32 volume, u32 frames);
void f_DllFieldEventFishing_000002A8(void* events, void* event);
void f_DllFieldEventFishing_000002B0(u32, u32, u32);
void f_DllFieldEventFishing_000002B8(void* records, u32 id);
void f_DllFieldEventFishing_000002C0(u32 kind, u32 a1, void* map, u32 a3, u32 a4);
void f_DllFieldEventFishing_000002C8(void* chain, u32 count);
u16 f_DllFieldEventFishing_000002D0(void* chain);
void f_DllFieldEventFishing_00000238(u32 kind, const wchar_t* text, ...);
u32 f_DllFieldEventFishing_000002D8(void* records, u32 id);
void f_DllFieldEventFishing_000002E0(void* records, u32 id, u32 value);
void f_DllFieldEventFishing_000012D8(Unk_FishingEvent* self);
Unk_FishPlayer* f_DllFieldEventFishing_00000210(void* place);
bool f_DllFieldEventFishing_000002E8(u8 kind);
void f_DllFieldEventFishing_00000228(Unk_FishPlayer* player, u32 form, u32 a2);
u8 f_DllFieldEventFishing_00000278(void* map, u32 form);
void f_DllFieldEventFishing_00000218(void* model, u32 motion, u8 direction);
void f_DllFieldEventFishing_000002F0(u32 a0, u32 a1);
bool f_DllFieldEventFishing_000002F8();
}
//! DllFieldEventFishing:0x00000D7C f_DllFieldEventFishing_00000D7C
static void Turn(Unk_FishingEvent* me) {
    if (me->m_form != 0x14) {
        if (me->m_form != me->m_wanted) {
            f_DllFieldEventFishing_00000228(me->m_player, me->m_form, 1);
        }
        me->m_wanted = f_DllFieldEventFishing_00000278(me->m_game->m_map, me->m_form);
        me->m_form = 0x14;
    }
}
extern "C" u32 f_DllFieldEventFishing_00000D7C(Unk_FishingEvent* me) {
    switch (me->m_step) {
    case 0:
        if (f_DllFieldEventFishing_000002A0(me->m_model)) {
            f_DllFieldEventFishing_00000290(me->unk_C8, me->unk_C4);
            Unk_FishGame* game = me->m_game;
            f_DllFieldEventFishing_00000298(game->m_sound, 1.0f, 0x1E);
            me->m_step++;
        }
        break;
    case 1:
        {
            if (me->m_child != 0) {
                f_DllFieldEventFishing_000002A8(me->m_field->m_events, me->m_child);
                me->m_child = 0;
            } else {
                f_DllFieldEventFishing_000002B0(0, 0, 0);
            }
            void* records = me->m_game->m_save->m_records;
            f_DllFieldEventFishing_000002B8(records, 8);
            Unk_FishGame* game = me->m_game;
            f_DllFieldEventFishing_000002C0(7, 0, game->m_map, 0, 0);
            f_DllFieldEventFishing_000002C8(me->m_chain, 1);
            f_DllFieldEventFishing_00000238(1, L"\x9023\x7D9A\x6210\x529F\x6570+1(\x73FE\x5728:%u)", f_DllFieldEventFishing_000002D0(me->m_chain));
            u32 count = f_DllFieldEventFishing_000002D0(me->m_chain);
            u32 best = f_DllFieldEventFishing_000002D8(records, 0xA7);
            if (count > best) {
                f_DllFieldEventFishing_00000238(1, L"\x6700\x9AD8\x9023\x7D9A\x6210\x529F\x6570\x66F4\x65B0");
                f_DllFieldEventFishing_000002E0(records, 0xA7, f_DllFieldEventFishing_000002D0(me->m_chain));
            }
            f_DllFieldEventFishing_000012D8(me);
            me->m_step++;
        }
        break;
    case 2:
        me->m_place = me->m_field->m_place;
        me->m_player = f_DllFieldEventFishing_00000210(me->m_place);
        me->m_model = me->m_player->m_model;
        if (!f_DllFieldEventFishing_000002E8(me->m_game->m_kind)) {
            Turn(me);
            me->m_step++;
        } else {
            me->m_step = 6;
        }
        break;
    case 3:
        if (me->m_player->m_form == me->m_wanted) {
            f_DllFieldEventFishing_00000218(me->m_model, 0xF3, me->m_direction);
            me->m_step++;
        }
        break;
    case 4:
        f_DllFieldEventFishing_000002F0(2, 2);
        me->m_step++;
    case 5:
        if (!f_DllFieldEventFishing_000002F8()) {
            break;
        }
    case 6:
        return 0xB;
    }
    return 9;
}
