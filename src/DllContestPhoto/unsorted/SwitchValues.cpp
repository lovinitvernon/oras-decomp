#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" {
s32 f_DllContestPhoto_00000610(void*);
void f_DllContestPhoto_00000618(u32, u32, u32);
}

struct Unk_Task {
    u8 unk_0[0x60];
    u32 state;
    bool done;
};

//! DllContestPhoto:0x0000196C f_DllContestPhoto_0000196C
extern "C" void f_DllContestPhoto_0000196C(Unk_Task* task, void* result) {
    task->state = 0xB;
    switch (f_DllContestPhoto_00000610(result)) {
    case 3:
    case 4:
        task->state = 9;
        break;
    case 8:
    case 9:
    case 14:
        task->done = true;
        break;
    case 10:
        task->state = 8;
        break;
    case -1:
    case 0:
    case 1:
    case 2:
    case 6:
    case 7:
    case 11:
    case 12:
        f_DllContestPhoto_00000618(0, 0, 0);
        break;
    }
}
