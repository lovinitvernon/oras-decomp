#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllEshop:0x00002778, is not
// matched yet: the compiler keeps the return value in a saved register there.
// EShopProc is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllEshop_000001E8(u32, u32, u32);
}

namespace netapp {
namespace eshop {

class Unk_EShopProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x1c];
};

class Unk_EShopProcListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class EShopProc : public Unk_EShopProcBase, public Unk_EShopProcListener {
public:
    virtual bool Handle6(u32 a1);

    u8 pad_24[0x1c];
    u32 unk_40;
    u8 pad_44[0x74];
    u8 unk_B8;
    u8 pad_B9[0x2c];
    u8 unk_E5;
};

//! DllEshop:0x00000898 _ZN6netapp5eshop9EShopProc7Handle6Ej
bool EShopProc::Handle6(u32 a1) {
    if (unk_40 == 0) {
        return true;
    }
    if (unk_E5 != 0) {
        return false;
    }
    if (f_DllEshop_000001E8(a1, 0x10, 0)) {
        if (unk_B8 == 0) {
            unk_B8 = 1;
        }
    } else if (f_DllEshop_000001E8(a1, 0x20, 0)) {
        if (unk_B8 == 0) {
            unk_B8 = 2;
        }
    } else {
        return true;
    }
    return false;
}

}
}
