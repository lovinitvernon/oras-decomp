// file: src/main/unsorted/sub_003EC96C__0x003EC96C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef unsigned long long u64;
//! 0x003EC96C sub_003EC96C set=fpreg
struct Unk_Save { u8 pad_0[0x1C8D4]; u8 records[4]; };
struct Unk_Report { u16 kind; u32 values[11]; };
struct Unk_Sender { u8 pad_0[0x248]; void* link; };
extern "C" u32 sub_00176540(void* records, u32 id);
extern "C" u32 sub_0042CD00(void* link, const void* data, u32 size, u32 a3);
static u32 Min(u32 value, u32 most) {
    if (value > most) { value = most; }
    return value;
}
static void Raise(u32& most, Unk_Save* save) {
    if (most < sub_00176540(save->records, 0x93)) {
        most = sub_00176540(save->records, 0x93);
    }
}
static u32 Sum(void* records) {
    u64 sum = sub_00176540(records, 0xD);
    sum += sub_00176540(records, 0x11);
    sum += sub_00176540(records, 0x15);
    if (sum > 99999) {
        sum = 99999;
    }
    return sum;
}
extern "C" bool sub_003EC96C(Unk_Sender* me, Unk_Save** save) {
    Unk_Save* from = *save;
    Unk_Report report;
    report.kind = 0x65;
    report.values[0] = Sum(from->records);
    report.values[1] = Min(sub_00176540(from->records, 9), 99999);
    u32 most = 0;
    Raise(most, from);
    most = most < sub_00176540(from->records, 0x94) ? sub_00176540(from->records, 0x94) : most;
    most = most < sub_00176540(from->records, 0x95) ? sub_00176540(from->records, 0x95) : most;
    most = most < sub_00176540(from->records, 0x96) ? sub_00176540(from->records, 0x96) : most;
    most = most < sub_00176540(from->records, 0x97) ? sub_00176540(from->records, 0x97) : most;
    report.values[2] = most;
    report.values[3] = sub_00176540(from->records, 0x7A);
    report.values[4] = Min(sub_00176540(from->records, 7), 99999);
    report.values[5] = Min(sub_00176540(from->records, 10), 99999);
    report.values[6] = Min(sub_00176540(from->records, 0x22), 999999);
    report.values[7] = Min(sub_00176540(from->records, 0x44), 999999);
    report.values[8] = Min(sub_00176540(from->records, 0x43), 99999);
    report.values[9] = sub_00176540(from->records, 0x99);
    report.values[10] = sub_00176540(from->records, 0x64);
    return sub_0042CD00(me->link, &report, sizeof(report), 11) != 0;
}
