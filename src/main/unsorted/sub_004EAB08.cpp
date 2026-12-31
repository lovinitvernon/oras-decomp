// file: src/main/unsorted/004EAB08.cpp
//! 0x004EAB08 sub_004EAB08
#include "types.h"
// Guessed pair layout and register return convention as in sub_004E70A0.
struct Pair { u32 first, second; };
struct Record { u8 pad[0x170]; u32 first, second; };
extern "C" __value_in_regs Pair sub_004EAB08(Record* record) {
    Pair result;
    result.first = record->first;
    result.second = record->second;
    return result;
}
