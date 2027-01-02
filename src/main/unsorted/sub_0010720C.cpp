// file: src/main/unsorted/tw_code.bin_0010720C.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

typedef unsigned long long u64;

//! 0x0010720C sub_0010720C
struct Unk_Hooks { u32 first; u8 pad_4[0x3c]; u32 second; };
struct Unk_HookOwner { u8 pad_0[0x20]; Unk_Hooks hooks; };
extern "C" Unk_HookOwner data_00616E14;
extern "C" void sub_0010720C(u32 first, u32 second) {
    Unk_Hooks* hooks = &data_00616E14.hooks;
    hooks->first = first;
    hooks->second = second;
}
