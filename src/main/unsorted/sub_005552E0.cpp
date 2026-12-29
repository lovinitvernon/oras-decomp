// file: src/main/unsorted/_ZN4__rw9__rb_treeIN2nn3nex10t_0018BEE4ESt4pairIKS3_PNS2_18Unk_Value_005552E0EENS_11__sele__0x005552E0.cpp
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

class Unk_Value_005552E0;

typedef MapTree<t_0018BEE4, Unk_Value_005552E0*>::Type Map_005552E0;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x005552E0 _ZN4__rw9__rb_treeIN2nn3nex10t_0018BEE4ESt4pairIKS3_PNS2_18Unk_Value_005552E0EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_S3_SA_EESI_RKS8_ set=fpreg
template Map_005552E0::iterator Map_005552E0::_C_insert(Map_005552E0::_C_link_t, Map_005552E0::_C_link_t,
    const Map_005552E0::value_type&);
