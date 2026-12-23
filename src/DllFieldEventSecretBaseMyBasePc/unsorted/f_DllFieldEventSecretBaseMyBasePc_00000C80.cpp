#include "types.h"

// Deletes the objects. All names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

struct Unk_C80 {
    u8 pad_0[0xc];
    Unk_Object* unk_C;
    Unk_Object* unk_10;
    Unk_Object* unk_14;
};

//! DllFieldEventSecretBaseMyBasePc:0x00000C80 f_DllFieldEventSecretBaseMyBasePc_00000C80
void f_DllFieldEventSecretBaseMyBasePc_00000C80(Unk_C80* self) {
    if (self->unk_14 != 0) {
        delete self->unk_14;
        self->unk_14 = 0;
    }
    if (self->unk_10 != 0) {
        delete self->unk_10;
        self->unk_10 = 0;
    }
    if (self->unk_C != 0) {
        delete self->unk_C;
        self->unk_C = 0;
    }
}
