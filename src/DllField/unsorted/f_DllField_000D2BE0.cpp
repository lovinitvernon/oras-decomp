// file: src/main/unsorted/f_DllField_000D2BE0__DllField_0x000D2BE0.cpp
#include "types.h"
#include <math.h>
// Names are guesses; only the offsets, values and calls are the game's.

//! DllField:0x000D2BE0 f_DllField_000D2BE0 set=fpreg
struct Unk_Piece { u8 pad_0[0x24]; u32 m_state; };
struct Unk_Pieces {
    u8 pad_0[0x28];
    Unk_Piece* m_pieces[5];
    s32 m_order[3];
    u8 pad_48[0xB8];
    s32 m_step;
    u8 unk_104;
    u8 pad_105[6];
    s8 m_isBusy;
};
struct Unk_Record { u32 unk_0; u32 m_kind; u8 m_level; u8 pad_9[3]; u32 m_name; u32 unk_10; u32 unk_14; };
struct Unk_Room {
    u8 pad_0[0xC0];
    void* m_link;
    u8 pad_C4[0x20];
    u32 m_key;
    u8 pad_E8[0x10];
    void* m_keys;
    u8 pad_FC[8];
    void* m_list;
    u32 m_flags;
    u32 m_at;
    u8 pad_110[0x18];
    u16 m_mode;
    u16 m_sub;
    u8 pad_12C[0x20];
    Unk_Record m_now;
    Unk_Record m_last;
    u8 pad_17C[0x40];
    Unk_Pieces* m_pieces;
};
extern "C" {
s32 f_DllField_00003970(void* list);
void f_DllField_000D60E0(Unk_Pieces* pieces);
void f_DllField_000D653C(Unk_Pieces* pieces);
void f_DllField_000D8A18(Unk_Piece* piece);
bool f_DllField_00003AA0(void* keys, u32 index);
u32 f_DllField_00001308(void* link);
u32 f_DllField_00004EA0(void* link);
void* f_DllField_00000B30(void* list, u32 index);
u32 f_DllField_00003A08(void* item);
u32 f_DllField_00002588(void* item);
u8 f_DllField_00003A10(void* item);
u32 f_DllField_00002620(void* item, u32 key);
u32 f_DllField_00003988(void* item);
u32 f_DllField_00003A18(void* item);
void f_DllField_00003A20(void* item, u32 state);
}
static bool IsReady(Unk_Pieces* pieces) {
    u32 i = 0;
    while (true) {
        if (pieces->m_order[i] == -1) {
            return false;
        }
        if (pieces->m_pieces[pieces->m_order[i]]->m_state != 4) {
            return false;
        }
        i++;
        if (i >= 3) {
            return true;
        }
    }
}
static u32 Update(Unk_Pieces* pieces) {
    u8 result = 0;
    switch (pieces->m_step) {
    case 0:
        f_DllField_000D60E0(pieces);
        if (IsReady(pieces)) {
            f_DllField_000D653C(pieces);
            pieces->m_step = 1;
            pieces->unk_104 = 0;
            result = 1;
            pieces->m_isBusy = 1;
        }
        break;
    case 1:
        if (pieces->m_isBusy == 0) {
            result = 2;
            pieces->m_step = 0;
        }
        break;
    case 2:
        break;
    }
    for (s32 i = 0; i < 5; i++) {
        f_DllField_000D8A18(pieces->m_pieces[i]);
    }
    return result;
}
static u32 Receive(Unk_Room* me) {
    switch (f_DllField_00001308(me->m_link)) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        return f_DllField_00004EA0(me->m_link);
    }
    return 0x11;
}
static bool IsPressed(Unk_Room* me) {
    for (s32 i = 0; i < 0x1B; i++) {
        if (f_DllField_00003AA0(me->m_keys, i)) {
            return true;
        }
    }
    return false;
}
static u32 GetAt(const Unk_Room* me) {
    return f_DllField_00003970(me->m_list);
}
static void Read(Unk_Room* me, void* item) {
    me->m_now.m_kind = f_DllField_00002588(item);
    me->m_now.m_level = f_DllField_00003A10(item);
    me->m_now.m_name = f_DllField_00002620(item, me->m_key);
    me->m_now.unk_10 = f_DllField_00003988(item);
    me->m_now.unk_14 = f_DllField_00003A18(item);
}
static void Record(Unk_Room* me) {
    me->m_last = me->m_now;
    u32 at = GetAt(me);
    void* item = f_DllField_00000B30(me->m_list, at);
    u32 state = f_DllField_00003A08(item);
    Read(me, item);
    f_DllField_00003A20(item, state);
}
extern "C" u32 f_DllField_000D2BE0(Unk_Room* me) {
    u32 result = Update(me->m_pieces);
    if (result == 1) {
        me->m_flags |= 0x40;
    } else if (result == 2) {
        me->m_flags |= 0x80;
    }
    if (IsPressed(me)) {
        me->m_flags |= 0x100;
        return 4;
    }
    if (!((me->m_mode == 0x10 && me->m_sub != 3) || me->m_mode == 0x11)) {
        u32 got = Receive(me);
        switch (got) {
        case 0:
            return 0;
        case 1:
        case 4:
            me->m_flags |= 2;
            break;
        case 2:
            return 2;
        case 3:
            return 3;
        case 5:
            me->m_flags |= 4;
            return 4;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            me->m_at = got - 6;
            me->m_flags |= 8;
            return 4;
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            me->m_at = got - 11;
            me->m_flags |= 0x20;
            break;
        case 16:
            me->m_flags |= 0x20;
            break;
        }
    }
    Record(me);
    return 6;
}
