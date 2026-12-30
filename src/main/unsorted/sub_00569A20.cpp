// file: src/main/unsorted/_ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005693C4EENS_11__select1stIS7_jEESt4les__0x00569A20.cpp
#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in a map NEX keeps, which calls the map's erase(iterator). The function
// reads neither the key nor the value: the key type and the Unk_ names are guesses.

namespace nn {
namespace nex {
class Unk_Value_005693C4;

// an object that keeps such a map
class Unk_MapOwner_00569A20 {
public:
    ~Unk_MapOwner_00569A20();
    void RemoveAll();

    typedef qMap<u32, Unk_Value_005693C4*> Map;

    Map m_map;
};

Unk_MapOwner_00569A20::~Unk_MapOwner_00569A20() {
    m_map.clear();
}

void Unk_MapOwner_00569A20::RemoveAll() {
    for (Map::iterator it = m_map.begin(); it != m_map.end();) {
        m_map.erase(it++);
    }
}

// The map's function that the library's templates emit here.
//! 0x00569A20 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005693C4EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg

}  // namespace nex
}  // namespace nn
