#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" {
s32 f_DllPhotoSaverSecretBase_000001A8(void*);
void f_DllPhotoSaverSecretBase_000001B0(u32, u32, u32);
}

struct Unk_Task {
    u8 unk_0[0x50];
    u32 state;
    bool done;
};

//! DllPhotoSaverSecretBase:0x00001D00 f_DllPhotoSaverSecretBase_00001D00
extern "C" s32 f_DllPhotoSaverSecretBase_00001D00(void*, u32 kind) {
    switch (kind) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 9;
    case 7:
        return 6;
    case 8:
        return 7;
    case 9:
        return 8;
    }
    return -1;
}

//! DllPhotoSaverSecretBase:0x00000604 f_DllPhotoSaverSecretBase_00000604
extern "C" void f_DllPhotoSaverSecretBase_00000604(Unk_Task* task, void* result) {
    task->state = 6;
    switch (f_DllPhotoSaverSecretBase_000001A8(result)) {
    case 3:
    case 4:
        task->state = 8;
        break;
    case 8:
    case 9:
    case 14:
        task->done = true;
        break;
    case 10:
        task->state = 7;
        break;
    case -1:
    case 0:
    case 1:
    case 2:
    case 6:
    case 7:
    case 11:
    case 12:
        f_DllPhotoSaverSecretBase_000001B0(0, 0, 0);
        break;
    }
}
