// file: src/DllField/app/pss/pss_interfare_window/GraphicWork/f_DllField_000E93D0.cpp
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
u32 f_DllField_00000908(u32 a0);
u32 f_DllField_00000748(u32 a0);
bool f_DllField_00000740(u32 a0);
u32 f_DllField_00000910(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
}

//! DllField:0x000E93D0 _ZThn116_N3app3pss20pss_interfare_window11GraphicWork7Handle0Ejj
namespace app { namespace pss { namespace pss_interfare_window {
class GraphicWork : public Unk_ViewBase, public Unk_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Object* unk_84;
};
bool GraphicWork::Handle0(u32 a1, u32 a2) {
    u32 kind = unk_78 ? 0x11 : 0x2A;
    u32 first = f_DllField_00000908(a1);
    u32 second = f_DllField_00000748(a1);
    unk_79 = a2;
    if (f_DllField_00000740(a1) && !f_DllField_00000910(f_DllField_00000228(this), 0, kind, first, second, 0)) {
        if (unk_84 != 0) {
            unk_84->Vf2();
        }
        return false;
    }
    return true;
}
} } }
