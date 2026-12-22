#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_BagWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_BagInput {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x14];
    Unk_BagWindow* unk_24;
};

struct Unk_BagWork {
    u8 pad_0[0x4];
    Unk_BagInput* unk_4;
    u8 pad_8[0xc];
    void* unk_14;
};

struct Unk_BagStep {
    u8 pad_0[0x58];
    Unk_BagWork* unk_58;
};

extern "C" {
void f_DllBag_00000218(u32, u32, u32);
u32 f_DllBag_00000240(void*);
void f_DllBag_00000268(u32, u32, s32, u32);
bool f_DllBag_000004C0(void*, u32, u32);
void f_DllBag_00002930(Unk_BagStep*, u32);
u32 f_DllBag_00009DD0(Unk_BagStep*);
}

static inline u32 Leave(Unk_BagStep* step, u32 mode) {
    f_DllBag_00002930(step, mode);
    return f_DllBag_00009DD0(step);
}

static inline u32 GetInput(Unk_BagStep* step, Unk_BagInput* input) {
    input->unk_24->Update();
    switch (input->unk_24->unk_88) {
    case 0:
    default:
        if (f_DllBag_000004C0(input->unk_C, 0x80, 0)) {
            f_DllBag_00000268(0x60001, 0, -1, 0);
            return Leave(step, 1);
        }
        if (f_DllBag_000004C0(input->unk_C, 0x20, 0)) {
            return Leave(step, 0);
        }
        break;
    case 3:
        return Leave(step, 0);
    case 1:
    case 2:
    case 4:
    case 5:
        break;
    }
    return 7;
}

//! DllBag:0x000066EC f_DllBag_000066EC set=fpreg
extern "C" u32 f_DllBag_000066EC(Unk_BagStep* step) {
    Unk_BagWork* work = step->unk_58;
    if (work->unk_4->unk_24->unk_88 == 0) {
        switch (f_DllBag_00000240(work->unk_14)) {
        case 7:
            return Leave(step, 1);
        case 8:
            f_DllBag_00000218(0, 0, 0);
            return 7;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
            return 7;
        case 0:
        case 11:
        case 12:
            break;
        }
    }
    return GetInput(step, work->unk_4);
}
