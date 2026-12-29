// file: src/main/unsorted/_ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex10t_002A2294EENS_11__select1stIS6_jEESt4lessIjENS4_1__0x00561A94.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

class RefCountedObject : public RootObject {
public:
    virtual ~RefCountedObject();

private:
    u32 m_count;
};

// nn::nex::Buffer, known here by its copy constructor.
class t_002A2294 : public RefCountedObject {
public:
    t_002A2294(const t_002A2294& other);
    virtual ~t_002A2294();

private:
    u8 unk_8;
    void* unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
};

typedef MapTree<u32, t_002A2294>::Type Map_00561A94;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x00561A94 _ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex10t_002A2294EENS_11__select1stIS6_jEESt4lessIjENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_jS8_EESG_RKS6_ set=fpreg
template Map_00561A94::iterator Map_00561A94::_C_insert(Map_00561A94::_C_link_t, Map_00561A94::_C_link_t,
    const Map_00561A94::value_type&);
