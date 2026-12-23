#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 116
// bytes first. The first base's vtable uses DllPssMessageWindow:0x000008B4, matched in
// src/DllPssMessageWindow/unsorted/SwitchSteps.cpp.
// app::pss::pss_message_window::GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
bool f_DllPssMessageWindow_00000220(void*, u32, u32);
void f_DllPssMessageWindow_00000228(void*, u32);
}

class Unk_Close {
public:
    virtual void v0();
};

namespace app {
namespace pss {
namespace pss_message_window {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0xc];
    void* unk_10;
    u8 pad_14[0x60];
};

class Unk_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(void* a1);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual bool Handle6(void* a1);

    u32 unk_78;
    Unk_Close* unk_7C;
    u8 unk_80;
    u8 pad_81[0x12];
    bool unk_93;
};

//! DllPssMessageWindow:0x00001B3C _ZThn116_N3app3pss18pss_message_window11GraphicWork7Handle6EPv
bool GraphicWork::Handle6(void* a1) {
    if (unk_7C != 0) {
        switch (unk_80) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 7:
        case 9:
            if (f_DllPssMessageWindow_00000220(a1, 0x60, 0)) {
                if (!unk_93) {
                    f_DllPssMessageWindow_00000228(unk_10, 0);
                }
                return false;
            }
            break;
        case 3:
        case 4:
        case 6:
        case 8:
            if (f_DllPssMessageWindow_00000220(a1, 0xF0, 0)) {
                if (!unk_93) {
                    unk_7C->v0();
                }
                return false;
            }
            break;
        }
    }
    return true;
}

}
}
}
