#include "nn/nex/MemAllocator.h"

// NEX's bandwidth counters. The class name and the virtual destructor are from the game's type
// information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

namespace nn {
namespace nex {

class RootObject {
public:
    static void operator delete(void* p);
    ~RootObject();
};

struct Unk_BandwidthCounter {
    ~Unk_BandwidthCounter();
    static void operator delete(void* p);
};

class BandwidthCounterMap : public RootObject {
public:
    virtual ~BandwidthCounterMap();

    typedef qMap<u32, Unk_BandwidthCounter*> CounterMap;

    u32 unk_4[2];
    CounterMap m_counters;
};

// Open: 0x00267180. The game frees the counters and the map's nodes through a pointer kept before
// each block, inlined here; the shared allocator class calls 0x00160F18 for that.
BandwidthCounterMap::~BandwidthCounterMap() {
    for (CounterMap::iterator it = m_counters.begin(); it != m_counters.end(); ++it) {
        delete it->second;
    }
    m_counters.clear();
}

// The map's functions that the library's templates emit here.
//! 0x00562EFC _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex20Unk_BandwidthCounterEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg

}  // namespace nex
}  // namespace nn
