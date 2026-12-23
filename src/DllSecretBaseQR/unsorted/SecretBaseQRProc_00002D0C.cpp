#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 32 bytes.
// SecretBaseQRProc is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllSecretBaseQR_00000258(u32, u32);
void f_DllSecretBaseQR_00000268(u32, u32, u32, u32);
}

class Unk_Reader {
public:
    void SetActive(u32 active) {
        if (unk_1F4 != 0) {
            f_DllSecretBaseQR_00000258(unk_1F4, active);
        }
    }

    u8 pad_0[0x1f4];
    u32 unk_1F4;
};

namespace netapp {
namespace sbqr {

class Unk_SecretBaseQRProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x1c];
};

class Unk_SecretBaseQRProcListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class SecretBaseQRProc : public Unk_SecretBaseQRProcBase, public Unk_SecretBaseQRProcListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_24[0x1c];
    Unk_Reader* unk_40;
    u8 pad_44[0x15];
    u8 unk_59;
    u8 pad_5A[0x66];
    u32 unk_C0;
    u8 pad_C4[0x21];
    u8 unk_E5;
};

//! DllSecretBaseQR:0x00002D0C _ZN6netapp4sbqr16SecretBaseQRProc7Handle2Ej
//! DllSecretBaseQR:0x00003F44 _ZThn32_N6netapp4sbqr16SecretBaseQRProc7Handle2Ej
bool SecretBaseQRProc::Handle2(u32 a1) {
    switch (a1) {
    case 0x1D:
        unk_C0 = 0;
        f_DllSecretBaseQR_00000268(0x60001, 0, 0xFFFFFFFF, 0);
        unk_E5 = 1;
        unk_40->SetActive(0);
        break;
    case 0x23:
        unk_C0 = 1;
        f_DllSecretBaseQR_00000268(0x60001, 0, 0xFFFFFFFF, 0);
        unk_E5 = 1;
        unk_40->SetActive(0);
        break;
    case 0x2A:
        unk_C0 = 2;
        unk_E5 = 1;
        if (unk_59 != 3) {
            unk_C0 = 0xFF;
            return true;
        }
        unk_40->SetActive(0);
        break;
    }
    return false;
}

}
}
