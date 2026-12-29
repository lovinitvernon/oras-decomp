// file: src/DllField/app/battle_house/Select1View/f_DllField_000E94D0.cpp
#include "types.h"

// Methods of second bases in the map code. The class names are the game's; the members' and methods' names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};
class Unk_ViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    virtual bool Handle1(u32 a1);
    virtual bool Handle2(u32 a1);
};
class Unk_Runner {
public:
    virtual void Vf0();
    virtual void Leave();
};
extern "C" {
void* f_DllField_00000228(void* view);
bool f_DllField_00000308(void* a0, u32 a1, s32 a2);
}

//! DllField:0x000E94D0 _ZThn120_N3app12battle_house11Select1View7Handle0Ej
namespace app { namespace battle_house {
class Unk_SelectBase {
public:
    virtual void Vf0();
    u8 pad_4[0x74];
};
class Unk_SelectListener {
public:
    virtual bool Handle0(u32 a1);
};
class Select1View : public Unk_SelectBase, public Unk_SelectListener {
public:
    virtual bool Handle0(u32 a1);
    u8 pad_7C[4];
    Unk_Runner* unk_80;
    u8 pad_84[4];
    s32 unk_88;
    u8 pad_8C[0x135];
    bool unk_1C1;
};
bool Select1View::Handle0(u32 a1) {
    if (unk_88 != -1) {
        if (!f_DllField_00000308(f_DllField_00000228(this), 0, unk_88)) {
            return true;
        }
    }
    if (a1 != 1) {
        return true;
    }
    if (!unk_1C1) {
        unk_80->Leave();
    }
    return false;
}
} }
