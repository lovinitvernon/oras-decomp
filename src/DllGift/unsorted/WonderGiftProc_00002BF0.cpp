#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllGift:0x00009754, is not
// matched yet: two registers are swapped there.
// netapp::gift::WonderGiftProc is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllGift_000001B0();
u32 f_DllGift_00000388(u32, u32);
void f_DllGift_00000390(u32, u32);
}

namespace netapp {
namespace gift {

class Unk_WonderGiftProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x24];
};

class Unk_WonderGiftProcListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Handle11(u32, u32 a2);
};

class WonderGiftProc : public Unk_WonderGiftProcBase, public Unk_WonderGiftProcListener {
public:
    virtual void Handle11(u32, u32 a2);

    u8 pad_2C[0x16c];
    u8 unk_198;
};

//! DllGift:0x00002BF0 _ZN6netapp4gift14WonderGiftProc8Handle11Ejj
void WonderGiftProc::Handle11(u32, u32 a2) {
    if (f_DllGift_00000388(f_DllGift_000001B0(), a2) == 0) {
        f_DllGift_00000390(f_DllGift_000001B0(), a2);
    }
    unk_198 = 1;
}

}
}
