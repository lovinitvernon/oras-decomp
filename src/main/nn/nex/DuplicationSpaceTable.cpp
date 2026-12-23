#include "nn/nex/MemAllocator.h"

// NEX's table of duplication spaces, by their 16-bit id. The class name is from the game's type
// information; every other name is a guess.
//
// The map's erase is not written here: the library's templates emit it because a member uses the
// map, and it matches only next to such a member (docs/findings/nex-containers.md).
//
// set=fpreg (docs/decisions/0010): the function marked with it differs with the default set and
// matches whole with fpreg.

struct t_00238DCC {  // a base known by its destructor
    virtual ~t_00238DCC();
    u32 unk_4[4];
};

namespace nn {
namespace nex {

class Unk_Value_00561E4C;

class DuplicationSpaceTable : public t_00238DCC {
public:
    virtual ~DuplicationSpaceTable();
    bool Remove(u16 id);

    qMap<u16, Unk_Value_00561E4C*> m_map;
};

//! 0x002732F4 _ZN2nn3nex21DuplicationSpaceTableD1Ev set=fpreg
DuplicationSpaceTable::~DuplicationSpaceTable() {}

// A member that uses the map; not an address of the game.
bool DuplicationSpaceTable::Remove(u16 id) {
    qMap<u16, Unk_Value_00561E4C*>::iterator it = m_map.find(id);
    if (it == m_map.end()) {
        return true;
    }
    m_map.erase(it);
    return true;
}

// The map's function that the library's templates emit here.
//! 0x00561E4C _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex18Unk_Value_00561E4CEENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_tS9_EEEE

}  // namespace nex
}  // namespace nn
