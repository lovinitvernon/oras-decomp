#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 92 bytes.
// All names are guesses.

extern "C" {
u32 sub_0053A18C(void*, u32, u32, u32, u32, u32);
}

namespace nn {
namespace nex {

class Unk_DataStoreLogicServerClientTemplateBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
};

class Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual u32 Handle11(u32 a1, u32 a2, u32 a3, u32 a4);
};

class Unk_DataStoreLogicServerClientTemplate : public Unk_DataStoreLogicServerClientTemplateBase, public Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual u32 Handle11(u32 a1, u32 a2, u32 a3, u32 a4);
};

//! 0x00539878 _ZN2nn3nex38Unk_DataStoreLogicServerClientTemplate8Handle11Ejjjj
//! 0x004F2708 _ZThn92_N2nn3nex38Unk_DataStoreLogicServerClientTemplate8Handle11Ejjjj
u32 Unk_DataStoreLogicServerClientTemplate::Handle11(u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0053A18C(this, a1, a2, 0, a3, a4);
}

}
}
