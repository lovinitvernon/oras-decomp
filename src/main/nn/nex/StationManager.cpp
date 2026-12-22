#include "nn/nex/MemAllocator.h"

// NEX's stations, by their id. The class name is from the game's type information; every other name
// is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

namespace nn {
namespace nex {

struct Unk_Station {
    u8 unk_0[0x74];
    u32 m_id;
};

struct Unk_StationReference {
    Unk_Station* m_station;
    void* m_unk4;

    void Release();
};

class StationManager {
public:
    Unk_StationReference* Find(Unk_Station* station);
    void Remove(Unk_Station* station);

    typedef qMap<u32, Unk_StationReference*> StationMap;

    u8 unk_0[0x3c];
    StationMap m_stations;
};

// The lookup that 0x00233FB4 (find or add a station) starts with; the rest of it is open.
Unk_StationReference* StationManager::Find(Unk_Station* station) {
    StationMap::iterator it = m_stations.find(station->m_id);
    if (it == m_stations.end()) {
        return 0;
    }
    return it->second;
}

// Open: 0x00234A9C. The work on the reference is one call here; the game has it inlined.
void StationManager::Remove(Unk_Station* station) {
    StationMap::iterator it = m_stations.find(station->m_id);
    if (it->second->m_station == station) {
        it->second->Release();
        m_stations.erase(it);
    }
}

// The map's functions that the library's templates emit here.
//! 0x00557818 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex20Unk_StationReferenceEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE

}  // namespace nex
}  // namespace nn
