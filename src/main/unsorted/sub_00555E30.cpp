// file: src/main/unsorted/_ZN4__rw9__rb_treeIN2nn3nex10t_0018BEE4ESt4pairIKS3_tENS_11__select1stIS6_S3_EESt4lessIS3___0x00555E30.cpp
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

typedef MapTree<t_0018BEE4, u16>::Type Map_00555E30;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x00555E30 _ZN4__rw9__rb_treeIN2nn3nex10t_0018BEE4ESt4pairIKS3_tENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_S3_S8_EESG_RKS6_ set=fpreg
template Map_00555E30::iterator Map_00555E30::_C_insert(Map_00555E30::_C_link_t, Map_00555E30::_C_link_t,
    const Map_00555E30::value_type&);
