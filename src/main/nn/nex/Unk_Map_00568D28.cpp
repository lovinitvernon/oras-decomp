#include "nn/nex/MemAllocator.h"

// A map of NEX's from a 16-bit id to a pointer. Its owner, whose destructor is in 0x0024F8F4, has two
// of them; the rest of it is not written here. All names are guesses.
//
// The map's erase is not written here: the library's templates emit it because a member uses the
// map, and it matches only next to such a member (docs/findings/nex-containers.md).
//
// set=fpreg (docs/decisions/0010): the function marked with it differs with the default set and
// matches whole with fpreg.

namespace nn {
namespace nex {

class Unk_Value_00568D28;

struct Unk_Table {
    typedef qMap<u16, Unk_Value_00568D28*> Map;

    ~Unk_Table();
    bool Remove(u16 id);

    Map m_first;
    Map m_second;
};

Unk_Table::~Unk_Table() {}

bool Unk_Table::Remove(u16 id) {
    Map::iterator it = m_first.find(id);
    if (it == m_first.end()) {
        return true;
    }
    m_first.erase(it);
    return true;
}

// The map's functions that the library's templates emit here.
//! 0x002A0EC4 _ZN2nn3nex4qMapItPNS0_18Unk_Value_00568D28EED1Ev set=fpreg
//! 0x00568D28 _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex18Unk_Value_00568D28EENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_tS9_EEEE

}  // namespace nex
}  // namespace nn
