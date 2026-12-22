#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in the maps NEX keeps, with erase(iterator) inlined, one
// instantiation for each map type. The function reads neither the key nor the value, so the key
// type and the Unk_Value names (after the address) are guesses.
//
// set=fpreg (docs/decisions/0010): with the default set the same source gives other code; with
// fpreg every function here matches whole.

namespace nn {
namespace nex {

class Unk_Value_0055AD7C;
class Unk_Value_0055B890;
class Unk_Value_0055DB00;
class Unk_Value_0055E8A4;
class Unk_Value_00560538;

typedef MapTree<u32, Unk_Value_0055AD7C*>::Type Map_0055AD7C;
typedef MapTree<u32, Unk_Value_0055B890*>::Type Map_0055B890;
typedef MapTree<u32, Unk_Value_0055DB00*>::Type Map_0055DB00;
typedef MapTree<u32, Unk_Value_0055E8A4*>::Type Map_0055E8A4;
typedef MapTree<u32, Unk_Value_00560538*>::Type Map_00560538;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x0055AD7C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055AD7CEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_0055AD7C::iterator Map_0055AD7C::erase(Map_0055AD7C::iterator,
    Map_0055AD7C::iterator);

//! 0x0055B890 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055B890EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_0055B890::iterator Map_0055B890::erase(Map_0055B890::iterator,
    Map_0055B890::iterator);

//! 0x0055DB00 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055DB00EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_0055DB00::iterator Map_0055DB00::erase(Map_0055DB00::iterator,
    Map_0055DB00::iterator);

//! 0x0055E8A4 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055E8A4EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_0055E8A4::iterator Map_0055E8A4::erase(Map_0055E8A4::iterator,
    Map_0055E8A4::iterator);

//! 0x00560538 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00560538EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_00560538::iterator Map_00560538::erase(Map_00560538::iterator,
    Map_00560538::iterator);
