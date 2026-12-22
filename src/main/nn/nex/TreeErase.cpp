#include "nn/nex/MemAllocator.h"

// std::map's erase(iterator) in the maps NEX keeps, one instantiation for each map type. The
// function reads neither the key nor the value, so which map each address belongs to is not
// known: the key type and the Unk_Value names (after the address) are guesses.
//
// Two maps also have their erase(first, last) here, which calls the erase above it. Those two are
// set=fpreg (docs/decisions/0010): the default set gives other code, fpreg matches them whole.

namespace nn {
namespace nex {

class Unk_Value_00182C30;
class Unk_Value_001899A4;
class Unk_Value_00192404;
class Unk_Value_00550718;
class Unk_Value_00553438;
class Unk_Value_00559B8C;
class Unk_Value_0055A590;
class Unk_Value_0055C3A4;
class Unk_Value_0055F04C;
class Unk_Value_00565038;
class Unk_Value_0056710C;
class Unk_Value_00567C78;
class Unk_Value_005693C4;

typedef MapTree<u32, Unk_Value_00182C30*>::Type Map_00182C30;
typedef MapTree<u32, Unk_Value_001899A4*>::Type Map_001899A4;
typedef MapTree<u32, Unk_Value_00192404*>::Type Map_00192404;
typedef MapTree<u32, Unk_Value_00550718*>::Type Map_00550718;
typedef MapTree<u32, Unk_Value_00553438*>::Type Map_00553438;
typedef MapTree<u32, Unk_Value_00559B8C*>::Type Map_00559B8C;
typedef MapTree<u32, Unk_Value_0055A590*>::Type Map_0055A590;
typedef MapTree<u32, Unk_Value_0055C3A4*>::Type Map_0055C3A4;
typedef MapTree<u32, Unk_Value_0055F04C*>::Type Map_0055F04C;
typedef MapTree<u32, Unk_Value_00565038*>::Type Map_00565038;
typedef MapTree<u32, Unk_Value_0056710C*>::Type Map_0056710C;
typedef MapTree<u32, Unk_Value_00567C78*>::Type Map_00567C78;
typedef MapTree<u32, Unk_Value_005693C4*>::Type Map_005693C4;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x00182C30 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00182C30EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00182C30::iterator Map_00182C30::erase(Map_00182C30::iterator);

//! 0x005599FC _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00182C30EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_00182C30::iterator Map_00182C30::erase(Map_00182C30::iterator, Map_00182C30::iterator);

//! 0x001899A4 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_001899A4EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_001899A4::iterator Map_001899A4::erase(Map_001899A4::iterator);

//! 0x00192404 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00192404EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00192404::iterator Map_00192404::erase(Map_00192404::iterator);

//! 0x00550718 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00550718EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00550718::iterator Map_00550718::erase(Map_00550718::iterator);

//! 0x00553438 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00553438EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00553438::iterator Map_00553438::erase(Map_00553438::iterator);

//! 0x00559B8C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00559B8CEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00559B8C::iterator Map_00559B8C::erase(Map_00559B8C::iterator);

//! 0x0055A590 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055A590EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_0055A590::iterator Map_0055A590::erase(Map_0055A590::iterator);

//! 0x0055ABEC _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055A590EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_0055A590::iterator Map_0055A590::erase(Map_0055A590::iterator, Map_0055A590::iterator);

//! 0x0055C3A4 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055C3A4EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_0055C3A4::iterator Map_0055C3A4::erase(Map_0055C3A4::iterator);

//! 0x0055F04C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0055F04CEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_0055F04C::iterator Map_0055F04C::erase(Map_0055F04C::iterator);

//! 0x00565038 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00565038EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00565038::iterator Map_00565038::erase(Map_00565038::iterator);

//! 0x0056710C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0056710CEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_0056710C::iterator Map_0056710C::erase(Map_0056710C::iterator);

//! 0x00567C78 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00567C78EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_00567C78::iterator Map_00567C78::erase(Map_00567C78::iterator);

//! 0x005693C4 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005693C4EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
template Map_005693C4::iterator Map_005693C4::erase(Map_005693C4::iterator);
