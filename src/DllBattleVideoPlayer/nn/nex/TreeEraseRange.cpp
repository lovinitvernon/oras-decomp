#include "nn/nex/MemAllocator.h"

// std::map's erase(first, last) in the maps NEX keeps, with erase(iterator) inlined, one
// instantiation for each map type. The function reads neither the key nor the value, so the key
// type and the Unk_Value names (after the address) are guesses.
//
// set=fpreg (docs/decisions/0010): with the default set the same source gives other code; with
// fpreg every function here matches whole.

namespace nn {
namespace nex {

class Unk_Value_DllBattleVideoPlayer_000075EC;
class Unk_Value_DllBattleVideoPlayer_0000DEA8;

typedef MapTree<u32, Unk_Value_DllBattleVideoPlayer_000075EC*>::Type Map_DllBattleVideoPlayer_000075EC;
typedef MapTree<u32, Unk_Value_DllBattleVideoPlayer_0000DEA8*>::Type Map_DllBattleVideoPlayer_0000DEA8;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! DllBattleVideoPlayer:0x000075EC _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex39Unk_Value_DllBattleVideoPlayer_000075ECEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_DllBattleVideoPlayer_000075EC::iterator Map_DllBattleVideoPlayer_000075EC::erase(Map_DllBattleVideoPlayer_000075EC::iterator,
    Map_DllBattleVideoPlayer_000075EC::iterator);

//! DllBattleVideoPlayer:0x0000DEA8 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex39Unk_Value_DllBattleVideoPlayer_0000DEA8EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg
template Map_DllBattleVideoPlayer_0000DEA8::iterator Map_DllBattleVideoPlayer_0000DEA8::erase(Map_DllBattleVideoPlayer_0000DEA8::iterator,
    Map_DllBattleVideoPlayer_0000DEA8::iterator);
