#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" {
s32 f_DllSecretBaseQR_00000520(void*);
void f_DllSecretBaseQR_000002D8(u32, u32, u32);
}

struct Unk_Task {
    u8 unk_0[0xc4];
    u32 state;
    u8 unk_C8[0x10c];
    bool done;
};

//! DllSecretBaseQR:0x00003060 f_DllSecretBaseQR_00003060
extern "C" void f_DllSecretBaseQR_00003060(Unk_Task* task, void* result) {
    task->state = 0x27;
    switch (f_DllSecretBaseQR_00000520(result)) {
    case 3:
    case 4:
        task->state = 0x26;
        break;
    case 8:
    case 9:
    case 14:
        task->done = true;
        break;
    case 10:
        task->state = 0x13;
        break;
    case -1:
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 11:
    case 12:
        f_DllSecretBaseQR_000002D8(0, 0, 0);
        break;
    }
}
