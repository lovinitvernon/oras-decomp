// file: src/main/unsorted/00500C1C_t1.cpp
#include "types.h"
//! 0x00500C1C sub_00500C1C
extern "C" void sub_00303E0C(void* object, void (*end)(void*), void* module);
extern u8 data_00100000[];
extern u8 data_00687FF0[];
extern "C" void* sub_002C2644(void* object, u32 count);
extern "C" void sub_002C2660(void* object);
extern "C" void sub_00500C1C() { sub_00303E0C(sub_002C2644(data_00687FF0, 5), sub_002C2660, data_00100000); }
