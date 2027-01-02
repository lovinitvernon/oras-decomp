// file: src/main/unsorted/cand1.cpp
#include "types.h"
//! 0x00163ED0 sub_00163ED0
struct Unk_Word { u32 word; }; // type and field names guessed
extern "C" void sub_001797E4(void *self, const Unk_Word &word, u32 count);
extern "C" void sub_00163ED0(void *self, Unk_Word word) { sub_001797E4(self, word, 4); }
