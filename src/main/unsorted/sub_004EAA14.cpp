// file: src/main/unsorted/004EAA14.cpp
//! 0x004EAA14 sub_004EAA14
#include "types.h"
// Guessed pair layout and register return convention as in sub_004E70A0.
struct Pair { u32 first, second; };
struct Record { u8 pad[0x18]; u32 first, second; };
extern "C" __value_in_regs Pair sub_004EAA14(Record* record) {
    Pair result;
    result.first = record->first;
    result.second = record->second;
    return result;
}
