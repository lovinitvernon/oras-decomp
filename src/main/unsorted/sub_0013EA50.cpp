// file: src/main/unsorted/sub_0013EA50__0x0013EA50.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0013EA50 sub_0013EA50
struct Unk_Time { s64 m_value; };
static s64 Add(s64 base, Unk_Time time) { return time.m_value + base; }
static s64 GetValue(Unk_Time time) { return Add(0x395F7CFC8400LL, time); }
extern "C" s32 sub_0013EA50(const Unk_Time* time) {
    s32 rest = (s32)(GetValue(*time) % 86400000);
    s32 minutes = rest / 60000;
    return minutes % 60;
}
