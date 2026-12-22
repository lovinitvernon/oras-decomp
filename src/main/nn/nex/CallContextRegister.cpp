#include <vector>

#include "nn/nex/MemAllocator.h"

// The remote calls NEX waits for, by their id. The class names are from the game's type
// information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

namespace nn {
namespace nex {

class CallContext;

class CallContextRegister {
public:
    ~CallContextRegister();  // virtual in the game

    CallContext* Find(u32 id);
    void Remove(u32 id);
    void GetTimes(u32 key, std::vector<u32, MemAllocator<u32> >& values);

    typedef qMap<u32, CallContext*> CallMap;
    typedef std::multimap<u32, u32, std::less<u32>, MemAllocator<std::pair<const u32, u32> > >
        TimeMap;

    u8 unk_0[0x20];
    CallMap m_calls;
    TimeMap m_times;
};

//! 0x00171FCC _ZN2nn3nex19CallContextRegister4FindEj
CallContext* CallContextRegister::Find(u32 id) {
    CallMap::iterator it = m_calls.find(id);
    if (it == m_calls.end()) {
        return 0;
    }
    return it->second;
}

// Open: 0x002679F4, which first cancels the calls still waiting.
CallContextRegister::~CallContextRegister() {}

// The first function of what the function list has as 0x00179300.
void CallContextRegister::Remove(u32 id) {
    m_calls.erase(m_calls.find(id));
    m_times.erase(id);
}

// Open: 0x0017202C.
void CallContextRegister::GetTimes(u32 key, std::vector<u32, MemAllocator<u32> >& values) {
    values.clear();
    std::pair<TimeMap::iterator, TimeMap::iterator> range = m_times.equal_range(key);
    for (; range.first != range.second; ++range.first) {
        values.push_back(range.first->second);
    }
}

// The maps' functions that the library's templates emit here. ThreadVariable<unsigned int> uses
// the second map's type too, which is why its value is a u32.
//! 0x0018328C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex11CallContextEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEE
//! 0x001838EC _ZN4__rw9__rb_treeIjSt4pairIKjjENS_11__select1stIS3_jEESt4lessIjEN2nn3nex12MemAllocatorIS3_EEE5eraseENS_14__rw_tree_iterIS3_iPS3_RS3_NS_17__rw_rb_tree_nodeISB_S3_jS5_EEEESI_ set=fpreg

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

typedef MapTree<u32, u32>::Type Tree_001899A4;

//! 0x001899A4 _ZN4__rw9__rb_treeIjSt4pairIKjjENS_11__select1stIS3_jEESt4lessIjEN2nn3nex12MemAllocatorIS3_EEE5eraseENS_14__rw_tree_iterIS3_iPS3_RS3_NS_17__rw_rb_tree_nodeISB_S3_jS5_EEEE
template Tree_001899A4::iterator Tree_001899A4::erase(Tree_001899A4::iterator);
