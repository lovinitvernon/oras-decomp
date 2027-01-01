// file: src/main/unsorted/sub_0045A6E8__0x0045A6E8.cpp
#include "types.h"

// All names are guesses.

//! 0x0045A6E8 sub_0045A6E8
struct Unk_SavedThing {
    u16 kind;
    u16 unk_2;
    u16 unk_4;
    u8 unk_6;
    u16 unk_8;
    u16 unk_A;
};

struct Unk_SavedRoom {
    u8 isMade;
    u16 place;
    Unk_SavedThing things[28];
    u8 unk_154;
    u8 unk_155;
    u8 unk_156;
    u8 isOpen : 1;
    u8 unk_157_1 : 5;
    u8 language : 2;
    u16 unk_158;
    u16 name[13];
    u8 unk_174;
    u16 team[13];
    u8 unk_190[8];
    u16 members[5][13];
    u16 title[13];
    u16 texts[6][17];
    u8 unk_300;
    u32 unk_304;
    u32 unk_308;
    u8 unk_30C;
    u8 unk_30D;
};

static inline void Put(u16* to, u16 value) {
    *to = value;
}

static inline void Empty(u16* text, u32 length) {
    for (u32 i = 0; i <= length; i++) {
        Put(text + i, 0);
    }
}

static void Reset(Unk_SavedThing* thing, u16 kind) {
    thing->kind = kind;
    thing->unk_2 = 0;
    thing->unk_4 = 0;
    thing->unk_6 = 0;
    thing->unk_8 = 0;
    thing->unk_A = 0;
}

static inline void ClearThings(Unk_SavedThing* thing) {
    for (u32 i = 0; i < 28; i++, thing++) {
        Reset(thing, 0xFF);
    }
}

// empties the saved secret base
extern "C" void sub_0045A6E8(void*, Unk_SavedRoom* room) {
    room->isMade = 0;
    room->place = 0xFFFF;
    ClearThings(room->things);
    room->unk_154 = 0;
    room->unk_155 = 0;
    room->unk_156 = 0;
    room->isOpen = 0;
    room->language = 2;
    room->unk_158 = 0;
    Empty(room->name, 12);
    room->unk_174 = 0;
    Empty(room->team, 12);
    for (u32 i = 0; i < 5; i++) {
        Empty(room->members[i], 12);
    }
    Empty(room->title, 12);
    Empty(room->texts[0], 16);
    Empty(room->texts[1], 16);
    Empty(room->texts[2], 16);
    Empty(room->texts[3], 16);
    Empty(room->texts[4], 16);
    Empty(room->texts[5], 16);
    room->unk_300 = 0;
    room->unk_304 = 0;
    room->unk_308 = 0;
    room->unk_30C = 0;
    room->unk_30D = 0;
}
