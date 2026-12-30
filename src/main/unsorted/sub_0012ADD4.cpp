// file: src/main/unsorted/sub_0012ADD4.cpp
#include "types.h"

// reads the ranges of a file, with the arguments the other way round. All names are guesses.

struct Unk_File;
struct Unk_Range;

extern "C" void sub_0012ADE4(Unk_Range*, const Unk_File*);

//! 0x0012ADD4 sub_0012ADD4
extern "C" void sub_0012ADD4(const Unk_File* file, Unk_Range* range) {
    sub_0012ADE4(range, file);
}
