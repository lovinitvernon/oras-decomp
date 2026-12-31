// file: src/main/unsorted/004EA9FC.cpp
//! 0x004EA9FC sub_004EA9FC
#include "types.h"
// Guessed pair layout and register return convention as in sub_004E70A0.
struct Pair { u32 first, second; };
struct Record { u8 pad[0x10]; u32 first, second; };
extern "C" __value_in_regs Pair sub_004EA9FC(Record* record) {
    Pair result;
    result.first = record->first;
    result.second = record->second;
    return result;
}
