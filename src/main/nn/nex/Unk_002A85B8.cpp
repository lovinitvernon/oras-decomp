#include <vector>

#include "nn/nex/MemAllocator.h"

// 0x002A85B8 collects objects in a local map by their id, takes out the ids it is given and sends
// to the rest. Every name here is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

namespace nn {
namespace nex {

class Unk_Channel;
extern "C" void Unk_Send(Unk_Channel* channel, u32 kind, u32 unk);  // a virtual call in the game

struct Unk_Target {
    u8 unk_0[0x58];
    u32 m_id;
    u8 unk_5C[0xc4];
    Unk_Channel* m_channel;
};

typedef std::vector<u32, MemAllocator<u32> > Unk_IdList;
typedef std::vector<Unk_Target*, MemAllocator<Unk_Target*> > Unk_TargetList;

// Open: only the parts of 0x002A85B8 that use the map.
void Unk_SendToOthers(Unk_IdList& ids, Unk_TargetList& targets) {
    typedef qMap<u32, Unk_Target*> TargetMap;

    TargetMap others;
    for (Unk_TargetList::iterator target = targets.begin(); target != targets.end(); ++target) {
        others.insert(TargetMap::value_type((*target)->m_id, *target));
    }
    for (Unk_IdList::iterator id = ids.begin(); id != ids.end(); ++id) {
        others.erase(*id);
    }
    for (TargetMap::iterator it = others.begin(); it != others.end(); ++it) {
        if (it->second->m_channel != 0) {
            Unk_Send(it->second->m_channel, 5, 0);
        }
    }
}

// The map's function that the library's templates emit here.
//! 0x00564524 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex10Unk_TargetEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg

}  // namespace nex
}  // namespace nn
