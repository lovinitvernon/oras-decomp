// file: src/main/unsorted/_ZN4__rw9__rb_treeIaSt4pairIKaN2nn3nex19DataStoreRatingInfoEENS_11__select1stIS6_aEESt4les__0x0055E400.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

class _DDL_DataStoreRatingInfo : public RootObject {
public:
    virtual ~_DDL_DataStoreRatingInfo() {}

private:
    u64 unk_8;
    u32 unk_10;
    u64 unk_18;
};

class DataStoreRatingInfo : public _DDL_DataStoreRatingInfo {
public:
    virtual ~DataStoreRatingInfo() {}
};

typedef MapTree<s8, DataStoreRatingInfo>::Type Map_0055E400;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x0055E400 _ZN4__rw9__rb_treeIaSt4pairIKaN2nn3nex19DataStoreRatingInfoEENS_11__select1stIS6_aEESt4lessIaENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_aS8_EESG_RKS6_ set=fpreg
template Map_0055E400::iterator Map_0055E400::_C_insert(Map_0055E400::_C_link_t, Map_0055E400::_C_link_t,
    const Map_0055E400::value_type&);
