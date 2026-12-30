// file: src/main/unsorted/_ZN2nn3nex12ItemRegisterINS0_13DOCallContextEED1Ev__0x0052C8DC.cpp
#include "nn/nex/MemAllocator.h"

// Owners of NEX's maps. Class names with a type name are from the game's type information; every
// other name is a guess.

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
// the base's own destructor is 0x00241490
class t_00241490 : public RootObject {
public:
    virtual ~t_00241490();
    u8 unk_4[0x3C];
};
}  // namespace nex
}  // namespace nn

//! 0x0052C8DC _ZN2nn3nex12ItemRegisterINS0_13DOCallContextEED1Ev set=fpreg
namespace nn {
namespace nex {
class Unk_Value_00567C78;
class DOCallContext;
template <class T>
class ItemRegister {
public:
    virtual ~ItemRegister();
    bool Remove(u32 id);
    typedef qMap<u32, Unk_Value_00567C78*> Map;
    Map m_map;
};
template <class T>
ItemRegister<T>::~ItemRegister() {}
template <class T>
bool ItemRegister<T>::Remove(u32 id) {
    typename Map::iterator it = m_map.find(id);
    if (it == m_map.end()) {
        return true;
    }
    m_map.erase(it);
    return true;
}
template class ItemRegister<DOCallContext>;
}
}
