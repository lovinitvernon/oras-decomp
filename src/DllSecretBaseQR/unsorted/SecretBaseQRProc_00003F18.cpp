#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 32
// bytes first. The first base's vtable uses DllSecretBaseQR:0x0000166C, matched in
// src/DllSecretBaseQR/generated/tiny_000.cpp.
// netapp::sbqr::SecretBaseQRProc is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace sbqr {

class Unk_SecretBaseQRProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x1c];
};

class Unk_SecretBaseQRProcListener {
public:
    virtual bool Handle0();
};

class SecretBaseQRProc : public Unk_SecretBaseQRProcBase, public Unk_SecretBaseQRProcListener {
public:
    virtual bool Handle0();

    u8 pad_24[0x35];
    u8 unk_59;
    u8 pad_5A[0x5e];
    u8 unk_B8;
};

//! DllSecretBaseQR:0x00003F18 _ZThn32_N6netapp4sbqr16SecretBaseQRProc7Handle0Ev
bool SecretBaseQRProc::Handle0() {
    if (unk_59 == 0x14) {
        if (unk_B8 == 0) {
            unk_B8 = 1;
        }
        return false;
    }
    return true;
}

}
}
