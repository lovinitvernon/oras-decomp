#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 120 bytes.
// SecretBaseQRView is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllSecretBaseQR_00000448(u32);
void f_DllSecretBaseQR_00000450(u32);
void f_DllSecretBaseQR_00000198(u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace netapp {
namespace sbqr {

class Unk_SecretBaseQRViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_SecretBaseQRViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual bool Handle7();
};

class SecretBaseQRView : public Unk_SecretBaseQRViewBase, public Unk_SecretBaseQRViewListener {
public:
    virtual bool Handle7();

    u8 pad_7C[0x188];
    Unk_Object* unk_204;
    u32 unk_208;
    u32 unk_20C;
};

//! DllSecretBaseQR:0x00003668 _ZN6netapp4sbqr16SecretBaseQRView7Handle7Ev
//! DllSecretBaseQR:0x00003EB8 _ZThn120_N6netapp4sbqr16SecretBaseQRView7Handle7Ev
bool SecretBaseQRView::Handle7() {
    if (unk_208 != 0) {
        f_DllSecretBaseQR_00000448(unk_208);
        f_DllSecretBaseQR_00000450(unk_208);
    }
    if (unk_204 != 0) {
        unk_204->Vf1();
        unk_204 = 0;
    }
    unk_208 = 0;
    if (unk_20C != 0) {
        f_DllSecretBaseQR_00000198(unk_20C);
        unk_20C = 0;
    }
    return true;
}

}
}
