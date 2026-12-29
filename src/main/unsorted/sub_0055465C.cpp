// file: src/main/unsorted/_ZN4__rw9__rb_treeIN2nn3nex10t_0018BEE4ESt4pairIKS3_NS2_10t_002AD720EENS_11__select1stIS7___0x0055465C.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

extern "C" bool sub_00191134(const void* left, const void* right);

// nn::nex::String, known here by its copy constructor.
class t_0018BEE4 : public RootObject {
public:
    t_0018BEE4(const t_0018BEE4& other);
    virtual ~t_0018BEE4();

    bool operator<(const t_0018BEE4& other) const { return sub_00191134(this, &other); }

private:
    char* m_text;
};

// A vector of bytes, known by its copy constructor.
class t_002AD720 {
public:
    t_002AD720(const t_002AD720& other);
    ~t_002AD720();

private:
    u8* m_begin;
    u8* m_end;
    u8* m_limit;
};

typedef MapTree<t_0018BEE4, t_002AD720>::Type Map_0055465C;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x0055465C _ZN4__rw9__rb_treeIN2nn3nex10t_0018BEE4ESt4pairIKS3_NS2_10t_002AD720EENS_11__select1stIS7_S3_EESt4lessIS3_ENS2_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_S3_S9_EESH_RKS7_ set=fpreg
template Map_0055465C::iterator Map_0055465C::_C_insert(Map_0055465C::_C_link_t, Map_0055465C::_C_link_t,
    const Map_0055465C::value_type&);
