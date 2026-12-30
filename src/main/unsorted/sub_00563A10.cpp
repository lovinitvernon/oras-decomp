// file: src/main/unsorted/_ZN4__rw9__rb_treeIN2nn3nex16Unk_Key_00563A10ESt4pairIKS3_hENS_11__select1stIS6_S3_EESt4le__0x00563A10.cpp
#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in a map NEX keeps, which calls the map's erase(iterator). The function
// reads neither the key nor the value: the key type and the Unk_ names are guesses.

namespace nn {
namespace nex {
class Unk_Key_00563A10 {  // the key's class
public:
    Unk_Key_00563A10(const Unk_Key_00563A10& other) : m_value(other.m_value) {}
    ~Unk_Key_00563A10() {}
    bool operator<(const Unk_Key_00563A10& other) const { return m_value < other.m_value; }
    u32 m_value;
};

// an object that keeps such a map
class Unk_MapOwner_00563A10 {
public:
    ~Unk_MapOwner_00563A10();

    u32 Count();

    typedef qMap<Unk_Key_00563A10, u8> Map;

    Map m_map;
};

Unk_MapOwner_00563A10::~Unk_MapOwner_00563A10() {
}

u32 Unk_MapOwner_00563A10::Count() {
    u32 count = 0;
    for (Map::iterator it = m_map.begin(); it != m_map.end(); ++it) {
        count++;
    }
    return count;
}

// The map's function that the library's templates emit here.
//! 0x00563A10 _ZN4__rw9__rb_treeIN2nn3nex16Unk_Key_00563A10ESt4pairIKS3_hENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEESJ_ set=fpreg

}  // namespace nex
}  // namespace nn
