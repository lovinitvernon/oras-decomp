#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 92 bytes.
// All names are guesses.

extern "C" {
u32 sub_00539A38(void*, u32, u32, u32, u32, u32, u32, u32);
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
    virtual u32 Handle2(u32 a1, u32 a2, u32 a3);
};

class Unk_DataStoreLogicServerClientTemplate : public Unk_DataStoreLogicServerClientTemplateBase, public Unk_DataStoreLogicServerClientTemplateListener {
public:
    virtual u32 Handle2(u32 a1, u32 a2, u32 a3);
};

//! 0x0053ABB4 _ZN2nn3nex38Unk_DataStoreLogicServerClientTemplate7Handle2Ejjj
//! 0x004F28E4 _ZThn92_N2nn3nex38Unk_DataStoreLogicServerClientTemplate7Handle2Ejjj
u32 Unk_DataStoreLogicServerClientTemplate::Handle2(u32 a1, u32 a2, u32 a3) {
    return sub_00539A38(this, a1, a2, a3, 0, 0, 0, 0);
}

}
}
