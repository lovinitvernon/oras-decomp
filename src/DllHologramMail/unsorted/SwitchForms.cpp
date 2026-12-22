#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_MailStep {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x21];
    u8 unk_35;
};

extern "C" {
void f_DllHologramMail_000001F0(u32, u32, u32);
bool f_DllHologramMail_00000390(void*);
bool f_DllHologramMail_000008E0(void*);
bool f_DllHologramMail_00006230(Unk_MailStep*);
void f_DllHologramMail_00007B18(Unk_MailStep*, u32);
bool f_DllHologramMail_0000BD54(Unk_MailStep*);
}

static inline bool IsReady(Unk_MailStep* step) {
    if (!f_DllHologramMail_00000390(step->unk_10)) {
        return true;
    }
    return f_DllHologramMail_000008E0(step->unk_10);
}

//! DllHologramMail:0x000060F0 f_DllHologramMail_000060F0
extern "C" bool f_DllHologramMail_000060F0(Unk_MailStep* step) {
    switch (step->unk_35) {
    default:
        f_DllHologramMail_000001F0(0, 0, 0);
    case 0:
        return true;
    case 1:
    case 2:
        return f_DllHologramMail_0000BD54(step) & IsReady(step);
    case 3:
    case 4:
    case 5:
        return IsReady(step);
    case 6:
    case 7:
        return f_DllHologramMail_00006230(step) & IsReady(step);
    case 9:
        if (IsReady(step)) {
            f_DllHologramMail_00007B18(step, 10);
            return true;
        }
        return false;
    case 8:
    case 10:
        return false;
    case 11:
    case 12:
    case 13:
        return f_DllHologramMail_00006230(step);
    }
}
