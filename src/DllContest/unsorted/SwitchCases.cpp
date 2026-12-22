#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllContest_00000190(u32, u32, u32);
bool f_DllContest_000001F0(void*);
void f_DllContest_000001F8(void*);
void f_DllContest_00000238(void*, u32, u32);
void f_DllContest_00000248(void*, u32, u32);
}

class Unk_ContestKeys {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetPressed();
};

struct Unk_ContestText {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x8];
    u32 unk_18;
};

struct Unk_ContestStep {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    u32 unk_14;
    u32 unk_18;
    u8 pad_1C[0x4];
    u32 unk_20;
    u8 pad_24[0x48];
    void* unk_6C;
    u8* unk_70;
    u8 pad_74[0x8];
    void* unk_7C;
    Unk_ContestText* unk_80;
    Unk_ContestKeys* unk_84;
};

extern "C" {
bool f_DllContest_00009E94(Unk_ContestStep*);
void f_DllContest_00009F38(Unk_ContestStep*, u32, u32);
void f_DllContest_0000A244(Unk_ContestStep*, u32, u32, u32);
u32 f_DllContest_0000B4D8(void*);
}

//! DllContest:0x00007C14 f_DllContest_00007C14
extern "C" bool f_DllContest_00007C14(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x00007D58 f_DllContest_00007D58
extern "C" bool f_DllContest_00007D58(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x00007E9C f_DllContest_00007E9C
extern "C" bool f_DllContest_00007E9C(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 1, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x00007FE0 f_DllContest_00007FE0
extern "C" bool f_DllContest_00007FE0(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 1, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x00008124 f_DllContest_00008124
extern "C" bool f_DllContest_00008124(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x3E, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x00008268 f_DllContest_00008268
extern "C" bool f_DllContest_00008268(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0x32);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x00008DB0 f_DllContest_00008DB0
extern "C" bool f_DllContest_00008DB0(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x3A, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x000092BC f_DllContest_000092BC
extern "C" bool f_DllContest_000092BC(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0x28);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x0000C2B8 f_DllContest_0000C2B8
extern "C" bool f_DllContest_0000C2B8(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 2, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

//! DllContest:0x0000D4C8 f_DllContest_0000D4C8
extern "C" bool f_DllContest_0000D4C8(Unk_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
            const u8* kind = step->unk_70;
            f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
            ++step->unk_8;
            break;
        }
    case 1: {
            u32 keys = f_DllContest_0000B4D8(step->unk_6C);
            if (step->unk_84->GetPressed() & keys) {
                ++step->unk_8;
            }
            break;
        }
    case 2: {
            Unk_ContestText* text = step->unk_80;
            f_DllContest_00000238(text->unk_C, 0x3D, text->unk_18);
            f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
            ++step->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(step, 4, 0);
        ++step->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(step)) {
            step->unk_8 = 0;
            return true;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}
