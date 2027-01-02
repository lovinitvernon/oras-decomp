#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in the maps NEX keeps, with erase(iterator) inlined, one
// instantiation for each map type. The function reads neither the key nor the value, so the key
// type and the Unk_Value names (after the address) are guesses.
//
// set=fpreg (docs/decisions/0010): with the default set the same source gives other code; with
// fpreg the function matches whole.
//
// The same shape as DllBattleMatch:0x0000D498 (src/DllBattleMatch/nn/nex/TreeEraseRange.cpp)
// with DllGts's own map type; the _C_erase it calls is bound in symbols.txt.

namespace nn {
namespace nex {

class Unk_Value_DllGts_0001C560;

typedef MapTree<u32, Unk_Value_DllGts_0001C560*>::Type Map_DllGts_0001C560;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! DllGts:0x0001C560 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex25Unk_Value_DllGts_0001C560EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_DllGts_0001C560::iterator Map_DllGts_0001C560::erase(Map_DllGts_0001C560::iterator,
    Map_DllGts_0001C560::iterator);
