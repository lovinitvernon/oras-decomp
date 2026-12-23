#include "types.h"

// Whether the global's object, if any, says no. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual bool Vf5(u32, u32, u32, u32);
};

struct Unk_Globals {
    u8 pad_0[0x150];
    Unk_Object* unk_150;
};

extern Unk_Globals data_006124E0;

//! 0x0026D4B4 sub_0026D4B4
bool sub_0026D4B4(void*, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_006124E0.unk_150 != 0 && data_006124E0.unk_150->Vf5(a1, a2, a3, a4)) {
        return false;
    }
    return true;
}
