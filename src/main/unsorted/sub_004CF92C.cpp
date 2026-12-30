// file: src/main/unsorted/sub_004CF92C.cpp
#include "types.h"

// reads the ranges of a file, with the arguments the other way round. All names are guesses.

struct Unk_File;
struct Unk_Range;

extern "C" void sub_004CF93C(Unk_Range*, const Unk_File*);

//! 0x004CF92C sub_004CF92C
extern "C" void sub_004CF92C(const Unk_File* file, Unk_Range* range) {
    sub_004CF93C(range, file);
}
