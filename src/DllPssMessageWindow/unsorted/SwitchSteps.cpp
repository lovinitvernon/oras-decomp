#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_Close {
    public:
    virtual void v0();
};

struct Unk_WindowA {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[0x60];
};

struct Unk_WindowB {
    u32 unk_74;
    u32 unk_78;
};

struct Unk_Window : public Unk_WindowA, public Unk_WindowB {
    Unk_Close* unk_7C;
    u8 unk_80;
    u8 unk_81[0x12];
    bool unk_93;
};

extern "C" {
bool f_DllPssMessageWindow_00000220(void*, u32, u32);
void f_DllPssMessageWindow_00000228(void*, u32);
}

//! DllPssMessageWindow:0x000008B4 f_DllPssMessageWindow_000008B4
extern "C" bool f_DllPssMessageWindow_000008B4(Unk_Window* window, void* touch) {
    if (window->unk_7C != 0) {
        switch (window->unk_80) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 7:
        case 9:
            if (f_DllPssMessageWindow_00000220(touch, 0x60, 0)) {
                if (!window->unk_93) {
                    f_DllPssMessageWindow_00000228(window->unk_10, 0);
                }
                return false;
            }
            break;
        case 3:
        case 4:
        case 6:
        case 8:
            if (f_DllPssMessageWindow_00000220(touch, 0xF0, 0)) {
                if (!window->unk_93) {
                    window->unk_7C->v0();
                }
                return false;
            }
            break;
        }
    }
    return true;
}
