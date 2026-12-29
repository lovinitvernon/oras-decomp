// file: src/main/unsorted/_ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex18Unk_Value_00566D68EENS_11__select1stIS6_jEESt4less__0x00566D68.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

// nn::nex::StationURL, known here by its copy constructor.
class t_00205560 : public RootObject {
public:
    t_00205560(const t_00205560& other);
    virtual ~t_00205560();

private:
    u32 unk_4[0x19];
};

struct Unk_Time {
    Unk_Time() {}

    u64 m_value;
};

struct Unk_Value_00566D68 {
    Unk_Time unk_0;
    t_00205560 m_url;
};

typedef MapTree<u32, Unk_Value_00566D68>::Type Map_00566D68;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x00566D68 _ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex18Unk_Value_00566D68EENS_11__select1stIS6_jEESt4lessIjENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_jS8_EESG_RKS6_ set=fpreg
template Map_00566D68::iterator Map_00566D68::_C_insert(Map_00566D68::_C_link_t, Map_00566D68::_C_link_t,
    const Map_00566D68::value_type&);
