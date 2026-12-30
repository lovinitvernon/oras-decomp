// file: src/main/unsorted/sub_00500EAC.cpp
// file: build/work/sub_00500EAC.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x00500EAC sub_00500EAC
extern "C" void sub_00303E0C(void* object, void (*end)(void*), void* module);
extern u8 data_00100000[];
extern u8 data_0068FC34[];
extern "C" void* sub_0032B274(void* object);
extern "C" void sub_0032B2B0(void* object);
extern "C" void sub_00500EAC() { sub_00303E0C(sub_0032B274(data_0068FC34), sub_0032B2B0, data_00100000); }
