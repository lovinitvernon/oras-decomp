#include "types.h"

// reads the ranges of a file, with the arguments the other way round. All names are guesses.

struct Unk_File;
struct Unk_Range;

extern "C" void sub_001FC8E4(Unk_Range*, const Unk_File*);

//! 0x001FC8D4 sub_001FC8D4
extern "C" void sub_001FC8D4(const Unk_File* file, Unk_Range* range) {
    sub_001FC8E4(range, file);
}
