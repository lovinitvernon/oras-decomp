#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 120 bytes.
// View_Lower is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Row {
public:
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[5];
};

void f_DllPorocCase_00000224(void*, u32, u32, u32);
extern const Unk_Row data_DllPorocCase_0000F75C[];
extern const u32 data_DllPorocCase_0000F298[];
}

namespace app {
namespace poroc_case {
namespace blender {

class Unk_View_LowerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_View_LowerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1, u32 a2, s32 a3, u32 a4);
};

class View_Lower : public Unk_View_LowerBase, public Unk_View_LowerListener {
public:
    virtual void Handle2(u32 a1, u32 a2, s32 a3, u32 a4);
};

//! DllPorocCase:0x0000C504 _ZN3app10poroc_case7blender10View_Lower7Handle2Ejjij
//! DllPorocCase:0x0000E458 _ZThn120_N3app10poroc_case7blender10View_Lower7Handle2Ejjij
void View_Lower::Handle2(u32 a1, u32 a2, s32 a3, u32 a4) {
    if (a3 != -1) {
        f_DllPorocCase_00000224(this, 0, data_DllPorocCase_0000F75C[a3].unk_4, data_DllPorocCase_0000F298[a4]);
    }
}

}
}
}
