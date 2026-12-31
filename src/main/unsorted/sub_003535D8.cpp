// file: src/main/unsorted/sub_003535D8__0x003535D8.cpp
#include "types.h"

// A list that tells its owner which item it has come to rest on. All names are guesses.

struct Unk_ListItem {
    u32 unk_0;
    void* data;
    u8 pad_8[8];
    u16 id;
    u16 unk_12;
    bool valid;
};

class Unk_ListOwner {
public:
    virtual void Arrive(u32 id, void* data);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Decide(u32 id, void* data);
};

struct Unk_ListRow {
    void* text;
    u8 pad_4[0x14];
};

struct Unk_ListFlags {
    u8 pad_100[8];
    u8 moving;
    u8 arrived;
    u8 decided;
};

struct Unk_List {
    u8 pad_0[0x7C];
    void* layout;
    u32 unk_80;
    Unk_ListRow* rows;
    u8 pad_88[8];
    s32 columns;
    u8 pad_94[0xA];
    s16 height;
    u8 pad_A0[8];
    s16 lastColumn;
    u16 lines;
    u8 pad_AC[4];
    void* cursor;
    Unk_ListOwner* owner;
    u8 pad_B8[0x10];
    s16 offset;
    u8 pad_CA[4];
    u16 speed;
    u8 pad_D0[0x1E];
    s16 at;
    u8 pad_F0[0x10];
    Unk_ListFlags flags;
    u8 pad_10B[0x15];
    void* touch;
};

extern "C" {
u32 sub_004C6060(Unk_List* me);
Unk_ListItem* sub_00353F90(Unk_List* me, u32 at);
void sub_0034726C(void* cursor, void* layout, void* text);
void sub_003471BC(void* cursor, u32 on);
bool sub_0010E144(void* touch, u32 a);
void sub_0011F074(u32 a, u32 b, u32 c);
void sub_0014EA9C(u32 a, u32 b, u32 c);
}

//! 0x003535D8 sub_003535D8
static bool IsStill(Unk_List* me, const Unk_ListFlags& flags) {
    return me->offset % me->height == 0 && me->speed == 0 && flags.moving == 0;
}
static u32 GetId(Unk_ListItem* item) {
    if (!item->valid) {
        sub_0014EA9C(0, 0, 0);
    }
    return item->id;
}
static void Show(void* cursor, void* layout, void* text) {
    sub_0034726C(cursor, layout, text);
    sub_003471BC(cursor, 1);
}
static void Decide(Unk_List* me, const Unk_ListFlags& flags) {
    if (flags.decided && IsStill(me, flags)) {
        Unk_ListItem* item = sub_00353F90(me, sub_004C6060(me));
        if (item == 0) {
            sub_0011F074(0, 0, 0);
            return;
        }
        if (me->touch == 0 || !sub_0010E144(me->touch, 0)) {
            me->flags.decided = 0;
            Unk_ListOwner* owner = me->owner;
            void* data = item->data;
            owner->Decide(GetId(item), data);
        }
    }
}
extern "C" void sub_003535D8(Unk_List* me) {
    const Unk_ListFlags& flags = me->flags;
    if (flags.arrived && IsStill(me, flags)) {
        me->flags.arrived = 0;
        if (me->at < 0) {
            me->at += me->columns;
        }
        s16 last = static_cast<s16>(me->lines - 1) * me->columns + static_cast<s16>(me->lastColumn - 1);
        if (me->at > last) {
            me->at -= me->columns;
        }
        Unk_ListItem* item = sub_00353F90(me, sub_004C6060(me));
        if (item == 0) {
            me->at -= me->columns;
            item = sub_00353F90(me, sub_004C6060(me));
        }
        if (item != 0 && item->valid) {
            Unk_ListOwner* owner = me->owner;
            void* data = item->data;
            owner->Arrive(GetId(item), data);
            me->flags.decided = 1;
            if (me->cursor != 0) {
                u32 id = GetId(item);
                void* text = me->rows[id].text;
                Show(me->cursor, me->layout, text);
                sub_003471BC(me->cursor, 1);
            }
        }
    }
    Decide(me, flags);
}
