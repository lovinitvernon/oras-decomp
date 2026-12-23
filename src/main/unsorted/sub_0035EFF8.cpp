#include "types.h"

// The state of the object, as a number from 0 to 4. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual bool Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual bool Vf8();
    virtual bool Vf9();
    virtual bool Vf10();
};

struct Unk_File {
    u8 pad_0[0x28];
    Unk_Object* unk_28;

    u32 GetState() {
        if (unk_28->Vf10()) {
            return 4;
        }
        if (unk_28->Vf8()) {
            return 3;
        }
        if (unk_28->Vf9()) {
            return 1;
        }
        return unk_28->Vf3() ? 2 : 0;
    }
};
struct Unk_35EFF8 {
    u8 pad_0[0x40];
    Unk_File* unk_40;
};

//! 0x0035EFF8 sub_0035EFF8
u32 sub_0035EFF8(Unk_35EFF8* self) {
    if (self->unk_40 == 0) {
        return 0;
    }
    return self->unk_40->GetState();
}
