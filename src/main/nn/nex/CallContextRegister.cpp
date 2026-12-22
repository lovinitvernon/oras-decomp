#include "nn/nex/MemAllocator.h"

// The remote calls NEX waits for, by their id. The class names are from the game's type
// information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

namespace nn {
namespace nex {

class CallContext;

class CallContextRegister {
public:
    CallContext* Find(u32 id);
    void Remove(u32 id);

    typedef qMap<u32, CallContext*> CallMap;

    u8 unk_0[0x20];
    CallMap m_calls;
};

//! 0x00171FCC _ZN2nn3nex19CallContextRegister4FindEj
CallContext* CallContextRegister::Find(u32 id) {
    CallMap::iterator it = m_calls.find(id);
    if (it == m_calls.end()) {
        return 0;
    }
    return it->second;
}

// The first half of 0x00179300; the second removes the id from another map, at +0x3C.
void CallContextRegister::Remove(u32 id) {
    m_calls.erase(m_calls.find(id));
}

// The map's function that the library's templates emit here.
//! 0x0018328C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex11CallContextEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE

}  // namespace nex
}  // namespace nn
