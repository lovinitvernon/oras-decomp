// file: src/main/unsorted/sub_004FA8E8.cpp
// file: src/main/unsorted/sub_004FA8E8__0x004FA8E8.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! 0x004FA8E8 sub_004FA8E8
extern "C" void sub_00303E0C(void* object, void (*end)(void*), void* module);
extern u8 data_00100000[];
// Clears the object at data_0068D84C and registers its destructor.
struct Unk_Object { u32 unk_0; u32 unk_4; u32 unk_8; u32 unk_C; u8 unk_10; u32 unk_14; u8 unk_18; };
extern Unk_Object data_0068D84C;
extern "C" void sub_001FBFAC(void* object);
static inline Unk_Object* Clear(Unk_Object* object) {
    object->unk_0 = 0;
    object->unk_4 = 0;
    object->unk_8 = 0;
    object->unk_C = 0;
    object->unk_10 = 0;
    object->unk_14 = 0;
    object->unk_18 = 0;
    return object;
}
extern "C" void sub_004FA8E8() { sub_00303E0C(Clear(&data_0068D84C), sub_001FBFAC, data_00100000); }
