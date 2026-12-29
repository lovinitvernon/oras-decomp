// file: src/main/unsorted/sub_003B7714__0x003B7714.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef unsigned long long u64;
//! 0x003B7714 sub_003B7714 set=fpreg
struct Unk_Entry;
extern "C" u32 sub_004D3C84(Unk_Entry* entry, u32 a1);
extern "C" u32 sub_003B7714(Unk_Entry* entry) {
    if (sub_004D3C84(entry, 0xF) == 1) {
        if (sub_004D3C84(entry, 0x1D)) { return 0; }
        if (sub_004D3C84(entry, 0x1E)) { return 1; }
        u32 marks = sub_004D3C84(entry, 0x14);
        marks += sub_004D3C84(entry, 0x15) << 1;
        marks += sub_004D3C84(entry, 0x16) << 2;
        marks += sub_004D3C84(entry, 0x17) << 3;
        marks += sub_004D3C84(entry, 0x18) << 4;
        marks += sub_004D3C84(entry, 0x19) << 5;
        switch (marks) {
        case 1: return 2;
        case 2: return 3;
        case 4: return 4;
        case 8: return 5;
        case 0x10: return 6;
        case 0x20: return 7;
        case 0x3F:
            if (sub_004D3C84(entry, 0x2B) == 0) { return 8; }
            return 10;
        }
        if (sub_004D3C84(entry, 0x1A)) { return 9; }
        if (sub_004D3C84(entry, 0x2B)) { return 10; }
        if (sub_004D3C84(entry, 0x1C)) { return 11; }
        s32 value = sub_004D3C84(entry, 0x36);
        if (value > 0) { return 0xC; }
        if (value < 0) { return 0x12; }
        value = sub_004D3C84(entry, 0x37);
        if (value > 0) { return 0xD; }
        if (value < 0) { return 0x13; }
        value = sub_004D3C84(entry, 0x38);
        if (value > 0) { return 0xE; }
        if (value < 0) { return 0x14; }
        value = sub_004D3C84(entry, 0x3A);
        if (value > 0) { return 0xF; }
        if (value < 0) { return 0x15; }
        value = sub_004D3C84(entry, 0x39);
        if (value > 0) { return 0x11; }
        if (value < 0) { return 0x17; }
        value = sub_004D3C84(entry, 0x3B);
        if (value > 0) { return 0x10; }
        if (value < 0) { return 0x16; }
        if (sub_004D3C84(entry, 0x1F)) { return 0x18; }
        if (sub_004D3C84(entry, 0x27)) { return 0x19; }
        if (sub_004D3C84(entry, 0x28)) { return 0x1A; }
        if (sub_004D3C84(entry, 0x29) || sub_004D3C84(entry, 0x2A)) { return 0x1B; }
    }
    return 0x1C;
}
