// file: src/main/unsorted/_d0s_code.bin_00229644.cpp
// file: src/main/unsorted/_ZN2nn3nex14BundlingPolicyD1Ev__0x00229644.cpp
// Class names are from the game's type information; other names are guesses.
#include "nn/nex/MemAllocator.h"

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
class Unk_Value_0055AD7C;
class BundlingPolicy : public RootObject {
public:
    virtual void Vf0();
    virtual ~BundlingPolicy();
    void* Find(u32 id);
    u32 unk_4[5];
    typedef qMap<u32, Unk_Value_0055AD7C*> Map;
    Map m_map;
};
//! 0x00229644 _ZN2nn3nex14BundlingPolicyD1Ev
BundlingPolicy::~BundlingPolicy() {}
// a guess: the lookup by id
void* BundlingPolicy::Find(u32 id) {
    Map::iterator it = m_map.find(id);
    if (it != m_map.end()) {
        return it->second;
    }
    return 0;
}
}  // namespace nex
}  // namespace nn
