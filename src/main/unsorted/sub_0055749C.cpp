// file: src/main/unsorted/_ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_NS2_10t_002A1BCCEENS_11__select1stI__0x0055749C.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

// A key that is a class around one word, as in the maps of TreeInsert.cpp.
class Unk_HandleKey {
public:
    Unk_HandleKey(const Unk_HandleKey& other) : m_value(other.m_value) {}
    ~Unk_HandleKey() {}
    bool operator<(const Unk_HandleKey& other) const { return m_value < other.m_value; }

private:
    u32 m_value;
};

// A list of StationURL, known by its copy constructor.
class t_002A1BCC {
public:
    t_002A1BCC(const t_002A1BCC& other);
    ~t_002A1BCC();

private:
    u32 unk_0[6];
};

typedef MapTree<Unk_HandleKey, t_002A1BCC>::Type Map_0055749C;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x0055749C _ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_NS2_10t_002A1BCCEENS_11__select1stIS7_S3_EESt4lessIS3_ENS2_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_S3_S9_EESH_RKS7_ set=fpreg
template Map_0055749C::iterator Map_0055749C::_C_insert(Map_0055749C::_C_link_t, Map_0055749C::_C_link_t,
    const Map_0055749C::value_type&);
