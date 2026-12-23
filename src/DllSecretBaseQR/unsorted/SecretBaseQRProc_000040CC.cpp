#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 36
// bytes first. The first base's vtable uses DllSecretBaseQR:0x00002CE8, matched in
// src/DllSecretBaseQR/generated/tiny_000.cpp.
// netapp::sbqr::SecretBaseQRProc is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace sbqr {

class Unk_SecretBaseQRProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x20];
};

class Unk_SecretBaseQRProcListener {
public:
    virtual bool Handle0(u32 a1);
};

class SecretBaseQRProc : public Unk_SecretBaseQRProcBase, public Unk_SecretBaseQRProcListener {
public:
    virtual bool Handle0(u32 a1);

    u8 pad_28[0x90];
    u8 unk_B8;
};

//! DllSecretBaseQR:0x000040CC _ZThn36_N6netapp4sbqr16SecretBaseQRProc7Handle0Ej
bool SecretBaseQRProc::Handle0(u32 a1) {
    if (a1 == 1) {
        if (unk_B8 == 0) {
            unk_B8 = 2;
        }
        return false;
    }
    return true;
}

}
}
