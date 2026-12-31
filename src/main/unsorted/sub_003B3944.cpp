// file: src/main/unsorted/sub_003B3944.cpp
// file: src/main/unsorted/sub_003B3944__0x003B3944.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x003B3944 sub_003B3944
struct Unk_Part { u8 pad_0[0x32]; u8 unk_15_0 : 1; u8 unk_15_1 : 1; u8 unk_15_3 : 6; };
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void* sub_0016BC7C(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B3944(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    static_cast<Unk_Part*>(sub_0016BC7C(pokemon, 0))->unk_15_1 = value;
    sub_00168DCC(pokemon);
}
