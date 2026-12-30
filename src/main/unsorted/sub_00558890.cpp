// file: src/main/unsorted/_ZN4__rw9__rb_treeIN2nn3nex10Unk_HandleESt4pairIKS3_PNS2_18Unk_SelectedObjectEENS_11__sele__0x00558890.cpp
#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in a map NEX keeps, which calls the map's erase(iterator). The function
// reads neither the key nor the value: the key type and the Unk_ names are guesses.

namespace nn {
namespace nex {
class Unk_Handle {  // the key's class
public:
    Unk_Handle(const Unk_Handle& other) : m_value(other.m_value) {}
    ~Unk_Handle() {}
    bool operator<(const Unk_Handle& other) const { return m_value < other.m_value; }
    u32 m_value;
};
class Unk_SelectedObject;

// an object that keeps such a map
class Unk_MapOwner_00558890 {
public:
    ~Unk_MapOwner_00558890();
    void RemoveAll();

    bool Has(const Unk_Handle& key);

    typedef qMap<Unk_Handle, Unk_SelectedObject*> Map;

    Map m_map;
};

Unk_MapOwner_00558890::~Unk_MapOwner_00558890() {
    m_map.clear();
}

void Unk_MapOwner_00558890::RemoveAll() {
    for (Map::iterator it = m_map.begin(); it != m_map.end();) {
        m_map.erase(it++);
    }
}

bool Unk_MapOwner_00558890::Has(const Unk_Handle& key) {
    Map::iterator it = m_map.find(key);
    if (it == m_map.end()) {
        return false;
    }
    return true;
}

// The map's function that the library's templates emit here.
//! 0x00558890 _ZN4__rw9__rb_treeIN2nn3nex10Unk_HandleESt4pairIKS3_PNS2_18Unk_SelectedObjectEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEESL_ set=fpreg

}  // namespace nex
}  // namespace nn
