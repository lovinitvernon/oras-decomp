// file: src/main/unsorted/ct_003BAC4C.cpp
// file: src/main/unsorted/sub_003BAC4C__0x003BAC4C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x003BAC4C sub_003BAC4C
typedef unsigned long long u64;
struct Unk_Stream { virtual u32 Read(void* to, u32 size); virtual u32 Write(const void* from, u32 size); };
typedef u64 (*Unk_Swap)(u64 value);
struct Unk_Swaps { u32 unk_0[6]; Unk_Swap dword[2]; };
extern "C" const u8 data_0062F728;
extern "C" const Unk_Swaps data_005BF6FC;
static u64 Swap(u32 big, u64 value) { u64 from = value; Unk_Swap swap = data_005BF6FC.dword[data_0062F728 ^ big]; return swap(from); }
extern "C" void sub_003BAC4C(void* self, Unk_Stream* stream, u32 big, u64 value) {
    value = Swap(big, value);
    stream->Write(&value, 8);
}
