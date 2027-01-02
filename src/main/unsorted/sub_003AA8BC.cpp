// file: src/main/unsorted/tw_code.bin_003AA8BC.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

//! 0x003AA8BC sub_003AA8BC
struct Unk_Pair { u32 first; u32 second; };
extern "C" u32 sub_002DB060(void* self, const Unk_Pair& pair, u32 count);
extern "C" u32 sub_003AA8BC(void* self, u32, Unk_Pair pair) { return sub_002DB060(self, pair, 2); }
