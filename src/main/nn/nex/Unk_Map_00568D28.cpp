#include "nn/nex/MemAllocator.h"

// A map of NEX's from a 16-bit id to a pointer. Its owner is not known; all names are guesses.
//
// The map's erase is not written here: the library's templates emit it because a member uses the
// map, and it matches only next to such a member (docs/findings/nex-containers.md).

namespace nn {
namespace nex {

class Unk_Value_00568D28;

struct Unk_Table {
    typedef qMap<u16, Unk_Value_00568D28*> Map;

    ~Unk_Table();
    bool Remove(u16 id);

    Map m_map;
};

// Open: 0x002A0EC4, the map's destructor; the check does not know the map functions it calls.
Unk_Table::~Unk_Table() {}

bool Unk_Table::Remove(u16 id) {
    Map::iterator it = m_map.find(id);
    if (it == m_map.end()) {
        return true;
    }
    m_map.erase(it);
    return true;
}

// The map's function that the library's templates emit here.
//! 0x00568D28 _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex18Unk_Value_00568D28EENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_tS9_EEEE

}  // namespace nex
}  // namespace nn
