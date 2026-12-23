#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 32 bytes.
// netapp::gift::WonderGiftProc is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace gift {

class Unk_WonderGiftProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x1c];
};

class Unk_WonderGiftProcListener {
public:
    virtual bool Handle0(u32, bool a2);
};

class WonderGiftProc : public Unk_WonderGiftProcBase, public Unk_WonderGiftProcListener {
public:
    virtual bool Handle0(u32, bool a2);

    u8 pad_24[0x3d];
    u8 unk_61;
    u8 pad_62[0x66];
    u8 unk_C8;
};

//! DllGift:0x00001BE8 _ZN6netapp4gift14WonderGiftProc7Handle0Ejb
//! DllGift:0x00009650 _ZThn32_N6netapp4gift14WonderGiftProc7Handle0Ejb
bool WonderGiftProc::Handle0(u32, bool a2) {
    if (unk_61 != 0x16) {
        return !a2;
    }
    if (unk_C8 == 0) {
        unk_C8 = 1;
    }
    return !a2;
}

}
}
