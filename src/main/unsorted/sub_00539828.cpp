#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 92 bytes. All names are guesses.

extern "C" {
u32 sub_005398B8(void*, u32, u32, u32, u32, u32, u32, u32);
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
    virtual u32 Handle4(u32 a1, u32 a2, u32 a3);
};

class Unk_DataStoreLogicServerClientTemplate
    : public Unk_DataStoreLogicServerClientTemplateBase,
      public Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual u32 Handle4(u32 a1, u32 a2, u32 a3);
};

//! 0x00539828 _ZN2nn3nex38Unk_DataStoreLogicServerClientTemplate7Handle4Ejjj
//! 0x004F26B0 _ZThn92_N2nn3nex38Unk_DataStoreLogicServerClientTemplate7Handle4Ejjj
u32 Unk_DataStoreLogicServerClientTemplate::Handle4(u32 a1, u32 a2, u32 a3) {
    return sub_005398B8(this, a1, a2, a3, 0, 0, 0, 0);
}
}
}
