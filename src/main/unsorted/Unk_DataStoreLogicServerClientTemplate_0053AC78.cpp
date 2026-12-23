#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 92 bytes.
// All names are guesses.

extern "C" {
u32 sub_00539BB8(void*, u32, u32, u32, u32);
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
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual u32 Handle18(u32 a1, u32 a2, u32 a3, u32 a4);
};

class Unk_DataStoreLogicServerClientTemplate : public Unk_DataStoreLogicServerClientTemplateBase, public Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual u32 Handle18(u32 a1, u32 a2, u32 a3, u32 a4);
};

//! 0x0053AC78 _ZN2nn3nex38Unk_DataStoreLogicServerClientTemplate8Handle18Ejjjj
//! 0x004F29B0 _ZThn92_N2nn3nex38Unk_DataStoreLogicServerClientTemplate8Handle18Ejjjj
u32 Unk_DataStoreLogicServerClientTemplate::Handle18(u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_00539BB8(this, a1, a2, a3, a4);
}

}
}
