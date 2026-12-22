#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in the maps NEX keeps, with erase(iterator) inlined, one
// instantiation for each map type. The function reads neither the key nor the value, so the key
// type and the Unk_Value names (after the address) are guesses.
//
// set=fpreg (docs/decisions/0010): with the default set the same source gives other code; with
// fpreg every function here matches whole.

namespace nn {
namespace nex {

class Unk_Value_DllBattleMatch_0000D498;

typedef MapTree<u32, Unk_Value_DllBattleMatch_0000D498*>::Type Map_DllBattleMatch_0000D498;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! DllBattleMatch:0x0000D498 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex33Unk_Value_DllBattleMatch_0000D498EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_DllBattleMatch_0000D498::iterator Map_DllBattleMatch_0000D498::erase(Map_DllBattleMatch_0000D498::iterator,
    Map_DllBattleMatch_0000D498::iterator);
