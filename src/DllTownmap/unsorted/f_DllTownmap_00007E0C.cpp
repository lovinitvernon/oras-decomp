// file: src/main/unsorted/f_DllTownmap_00007E0C__DllTownmap_0x00007E0C.cpp
// The town map: which mark comes before or after the shown one. Struct and field names are guesses.
#include "types.h"

struct Unk_Mark {
    u16 id;
    u8 pad_2[2];
    u16 place;  // +0x4
    u8 pad_6[0xA];
    u32 number;  // +0x10
};

struct Unk_Icon {
    u8 pad_0[0x8];
    u32 message;  // +0x8
    u8 pad_C[0x6];
    u8 state;  // +0x12
    u8 pad_13[0x15];
};

struct Unk_NameMap {
    u8 pad_0[0x80];
    void* data;  // +0x80
    u8 pad_84[0x2C];
    Unk_Icon icons[31];  // +0xB0
    u8 pad_588[0x8];
    u32 count;  // +0x590
    u8 pad_594[0x6];
    u16 zone;  // +0x59A
    s16 number;  // +0x59C
};

struct Unk_WideIcon {
    u8 pad_0[0x4];
    u16 message;  // +0x4
    u8 pad_6[0x2];
    u32 state;  // +0x8
    u8 pad_C[0x94];
};

struct Unk_WideMap {
    u8 pad_0[0x80];
    void* data;  // +0x80
    u8 pad_84[0x2C];
    Unk_WideIcon icons[80];  // +0xB0
    u32 count;  // +0x32B0
    u8 pad_32B4[0x1A];
    u16 zone;  // +0x32CE
    s16 number;  // +0x32D0
};

extern "C" {
Unk_Mark* f_DllTownmap_00000610(void* data, u16 zone);
u32 f_DllTownmap_000003B0(void* data);
Unk_Mark* f_DllTownmap_000003B8(void* data, u32 at);
void f_DllTownmap_00000210(u32, u32, u32);
void f_DllTownmap_00000458(u32, u32, u32);
u32 f_DllTownmap_00000618(void* data);
Unk_Mark* f_DllTownmap_00000620(void* data, s16 number);
u32 f_DllTownmap_00000628(void* data, Unk_Mark* mark);
u32 f_DllTownmap_000002C8(void* data, u16 place);
Unk_Mark* f_DllTownmap_000002D0(void* data, u16 place, u32 at);
u32 f_DllTownmap_00000258(void* data, u16 id);
}

//! DllTownmap:0x00007E0C f_DllTownmap_00007E0C set=fpreg
static bool IsShown(const Unk_WideMap* map, u32 message) {
    bool other = false;
    for (u32 i = 0; i < map->count; i++) {
        if (map->icons[i].message == message) {
            if (map->icons[i].state == 1) {
                return true;
            }
            other = true;
        }
    }
    return other;
}

extern "C" Unk_Mark* f_DllTownmap_00007E0C(Unk_WideMap* map, s32 step) {
    if (map->number == 0) {
        Unk_Mark* mark = f_DllTownmap_00000610(map->data, map->zone);
        if (mark == 0) {
            f_DllTownmap_00000210(0, 0, 0);
            return 0;
        }
        u16 place = mark->place;
        for (u32 i = 0; i < f_DllTownmap_000003B0(map->data); i++) {
            Unk_Mark* other = f_DllTownmap_000003B8(map->data, i);
            if (other->place == place && other->number != 0) {
                map->number = other->number;
                break;
            }
        }
        if (map->number == 0) {
            f_DllTownmap_00000458(0, 0, 0);
        }
    }
    s16 start = map->number;
    u32 count = f_DllTownmap_00000618(map->data);
    for (u32 i = 0; i < count; i++) {
        map->number = map->number + step;
        if (map->number == 0) {
            map->number = count;
        } else if (map->number > count) {
            map->number = 1;
        }
        if (map->number == start) {
            break;
        }
        Unk_Mark* mark = f_DllTownmap_00000620(map->data, map->number);
        if (mark != 0 && f_DllTownmap_00000628(map->data, mark) == 0) {
            f_DllTownmap_000002C8(map->data, mark->place);
            for (u32 j = 0; j < f_DllTownmap_000002C8(map->data, mark->place); j++) {
                mark = f_DllTownmap_000002D0(map->data, mark->place, j);
                u32 message = f_DllTownmap_00000258(map->data, mark->id);
                if (IsShown(map, message)) {
                    return mark;
                }
            }
        }
    }
    return 0;
}
