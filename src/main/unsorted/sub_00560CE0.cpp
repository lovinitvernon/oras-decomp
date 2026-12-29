// file: src/main/unsorted/_ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex18Unk_Value_00560CE0EENS_11__select1stIS6_jEESt4less__0x00560CE0.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class Unk_Handle {
public:
    Unk_Handle(const Unk_Handle& other) : m_value(other.m_value) {}
    ~Unk_Handle() {}

private:
    u32 m_value;
};

struct Unk_Value_00560CE0 {
    Unk_Handle m_first;
    Unk_Handle m_second;
};

typedef MapTree<u32, Unk_Value_00560CE0>::Type Map_00560CE0;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x00560CE0 _ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex18Unk_Value_00560CE0EENS_11__select1stIS6_jEESt4lessIjENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_jS8_EESG_RKS6_ set=fpreg
template Map_00560CE0::iterator Map_00560CE0::_C_insert(Map_00560CE0::_C_link_t, Map_00560CE0::_C_link_t,
    const Map_00560CE0::value_type&);
