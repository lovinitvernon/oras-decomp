// file: src/DllBattle/btl/flow/f_DllBattle_000D375C.cpp
#include "types.h"

// All names are guesses.

struct Unk_BattleWork {
    u8 unk_0[0x58];
    void* unk_58;
    void* items;
};

struct Unk_Screen {
    u8 unk_0[0x4B];
    u8 unk_4B;
    u8 unk_4C[0x34];
    void* unk_80;
};

struct Unk_Object {
    u32 unk_0;
    u8 unk_4[0xC];
    Unk_Screen* screen;
    u8 unk_14[0x801];
    u8 unk_815;
};

struct Unk_ObjectBits {
    u8 unk_0[0x815];
    u8 unk_815_0 : 1;
    u8 unk_815_1 : 7;
};

extern "C" {
}

struct Unk_Entry {
    u32 value;
    u16 key;
    u8 unk_6[2];
};

struct Unk_Record {
    s32 head;
    Unk_Entry entries[400];
};

//! DllBattle:0x000D375C f_DllBattle_000D375C
extern "C" u32 f_DllBattle_000D375C(Unk_Record* record, u16 key, u32 value) {
    u32 count = 0;
    s32 i = record->head;
    while (true) {
        --i;
        if (i < 0) {
            i = 399;
        }
        if (i == record->head || record->entries[i].key == 0) {
            break;
        }
        if (record->entries[i].key == key && record->entries[i].value == value) {
            ++count;
        }
    }
    return count;
}
