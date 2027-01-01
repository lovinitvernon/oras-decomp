// file: src/main/unsorted/f_DllField_000D587C__DllField_0x000D587C.cpp
#include "types.h"
// Structure and member names are guesses.
struct Unk_Grass {
    u8 unk_0[0xB7];
    u8 flags;
    void Show(u8 on) { flags = (flags & 0xFE) | on; }
};
struct Unk_GrassSlot { Unk_Grass* grass; u8 step; u8 kind; u16 id; };
struct Unk_Row { u8 unk_0[0x38]; };
struct Unk_Feed { void* unk_0; Unk_Row* rows; u16 count; u8 at; u8 timer; };
struct Unk_Key { s32 id; u32 unk_4; u8 key[0xC]; };
struct Unk_Game { u8 unk_0[0x14]; void* unk_14; };
struct Unk_Scene {
    u8 unk_0[8];
    Unk_Game* game;
    Unk_Key keys[7];
    u8 unk_98[0x70];
    u32 flags;
    u8 unk_10C[4];
    u32 step;
    u8 unk_114[0xC];
    void* unk_120;
    u8 unk_124[0x9C];
    void* unk_1C0;
    Unk_Feed* feed;
    void* unk_1C8;
    Unk_GrassSlot slots[32];
    u8* GetKey(u32 i) { return keys[i].key; }
};
extern "C" {
extern const u8 data_DllField_000F95A0[3];
void f_DllField_00000330(u32, u32, u32);
u32 f_DllField_00005910(void*, u32);
u32 f_DllField_000D1A18(Unk_Feed*, void*, Unk_Row*, u32, u32);
void f_DllField_00069260(Unk_Scene*);
u32 f_DllField_00001350(void*, u32);
bool f_DllField_000058D0(void*, u32);
bool f_DllField_00005918(void*, u32);
void f_DllField_000058C8(void*, u32, u32, u32);
void f_DllField_000058A8(void*, u32, Unk_Grass*, u32, u32);
void f_DllField_0006A0D0(Unk_Scene*);
void f_DllField_000D43B8(Unk_Scene*);
void* f_DllField_000004F0(void*);
bool f_DllField_00001990(void*, void*);
u32 f_DllField_000D2BE0(Unk_Scene*);
u32 f_DllField_00001308(void*);
}
//! DllField:0x000D587C f_DllField_000D587C set=fpreg
static void Read(Unk_Feed* feed) {
    u8 at = feed->at;
    if (at >= 3) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    if (feed->count != 300) {
        u32 size = f_DllField_00005910(feed->unk_0, data_DllField_000F95A0[at]);
        feed->count += f_DllField_000D1A18(feed, feed->unk_0, &feed->rows[feed->count], size, data_DllField_000F95A0[at]);
    }
}
static void Update(Unk_Feed* feed) {
    feed->timer++;
    if (feed->timer >= 30) {
        feed->timer = 0;
        Read(feed);
        feed->at++;
        if (feed->at >= 3) {
            feed->at = 0;
        }
    }
}
static void Load(Unk_Scene* me) {
    if (!f_DllField_00001350(me->unk_120, 0x91)) {
        return;
    }
    for (s32 i = 0; i < 32; i++) {
        Unk_GrassSlot& slot = me->slots[i];
        switch (slot.step) {
        case 0:
            break;
        case 1:
            if (!f_DllField_000058D0(me->unk_1C8, i) && !f_DllField_00005918(me->unk_1C8, i)) {
                break;
            }
            f_DllField_000058C8(me->unk_1C8, slot.kind, slot.id, i);
            slot.step = 2;
        case 2:
            if (f_DllField_000058D0(me->unk_1C8, i)) {
                f_DllField_000058A8(me->unk_1C8, i, slot.grass, 0, 0);
                slot.grass->Show(1);
                slot.step = 0;
            }
            break;
        }
    }
}
static u32 Leave(Unk_Scene* me, u32 flag, const u32& next) {
    me->flags |= flag;
    return next;
}
static bool IsEmpty(Unk_Scene* me) {
    void* input = f_DllField_000004F0(me->game->unk_14);
    for (u32 i = 0; i < 7; i++) {
        if (me->keys[i].id != -1 && !f_DllField_00001990(input, me->GetKey(i))) {
            return false;
        }
    }
    return true;
}
extern "C" u32 f_DllField_000D587C(Unk_Scene* me) {
    Update(me->feed);
    f_DllField_00069260(me);
    Load(me);
    f_DllField_0006A0D0(me);
    f_DllField_000D43B8(me);
    me->flags = 0;
    switch (me->step) {
    case 0:
        if (IsEmpty(me)) {
            me->flags |= 1;
        }
        break;
    case 1:
        return f_DllField_000D2BE0(me);
    case 2:
        switch (f_DllField_00001308(me->unk_1C0)) {
        case 0:
        case 1:
            break;
        case 2:
            return 0x11;
        case 3:
            return Leave(me, 0x10, 5);
        }
        break;
    case 3:
        switch (f_DllField_00001308(me->unk_1C0)) {
        case 0:
        case 1:
            break;
        case 2:
            return 0x11;
        case 3:
            return Leave(me, 0x200, 5);
        }
        break;
    }
    return 6;
}
