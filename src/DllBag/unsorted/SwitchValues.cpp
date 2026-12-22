#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

struct Unk_BagWork {
    u8* data;
    u8 unk_4[0x30];
    u32 unk_34;
};

struct Unk_BagPart {
    u8 unk_0[0x3A];
    u8 unk_3A;
};

struct Unk_BagTask {
    u8 unk_0[8];
    Unk_BagWork unk_8;
    u8 unk_40[0x18];
    Unk_BagPart* unk_58;
};

extern "C" void f_DllBag_00000218(u32, u32, u32);

//! DllBag:0x00009DD0 f_DllBag_00009DD0
extern "C" u32 f_DllBag_00009DD0(Unk_BagTask* task) {
    const Unk_BagWork* work = &task->unk_8;
    if (task->unk_58 != 0) {
        task->unk_58->unk_3A = 0;
    }
    if (work->unk_34 == 5) {
        return 0xB;
    }
    switch (*work->data) {
    case 0:
    case 5:
        return 6;
    case 1:
    case 6:
        return 0x39;
    case 2:
        return 0x3B;
    case 3:
        return 0x3F;
    case 4:
        return 0x48;
    case 7:
        return 0x4A;
    }
    f_DllBag_00000218(0, 0, 0);
    return 6;
}
