#include "Unk_RecordInfo.h"

// waits until a record is ready, and notes its kind. All names are guesses.
//
// The call of sub_0011777C is the weak spot: the linker replaced a call of an empty function, and the program has about
// 1,000 of those. This one is a guess, the nearest to the other functions called here.

struct Unk_Work {
    Unk_RecordInfo* info;
    u8 pad_4[0xa];
    s8 unk_E;
    u8 pad_F[0x41d];
    bool unk_42C;
};

extern "C" {
extern const u8 data_00581BA4[];
bool sub_0011C758(Unk_RecordInfo*);
void sub_0010AA3C(u32);
u32 sub_004E9EAC(const Unk_RecordInfo*);
void sub_0011777C(u32, const void*);
void sub_0011C448(u32);
bool sub_00117FF0(u8);
}

//! 0x001094FC sub_001094FC
extern "C" void sub_001094FC(Unk_Work* work) {
    while (work->unk_42C) {
        if (sub_0011C758(work->info)) {
            u32 kind = sub_004E9EAC(work->info);
            work->unk_E = kind;
            sub_0011777C(3, data_00581BA4);
            sub_0011C448(2);
            if (sub_00117FF0(kind)) {
                work->info->GetResult();
            }
            work->unk_42C = false;
            return;
        }
        sub_0010AA3C(3);
    }
}
