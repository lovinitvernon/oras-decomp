// file: src/main/unsorted/sub_004F1690.cpp
#include "types.h"

// The copy of a virtual setter that a second base's vtable uses: `this` is
// moved back by 4 bytes first, here fused into the store offset. The first
// base's vtable uses 0x00448CE4 (src/main/netapp/WifiConnectRunner.cpp).
// netapp::wifi::WifiConnectRunner is the game's name; the bases, method
// name and fields are guesses, only the offsets are the game's.

namespace netapp {
namespace wifi {

class Unk_WifiRunnerBase {
public:
    virtual void vf0();
};

class Unk_WifiRunnerSecond {
public:
    virtual void vf0();
    virtual void Tick(u32 unused, unsigned long long tick);
};

class WifiConnectRunner : public Unk_WifiRunnerBase, public Unk_WifiRunnerSecond {
public:
    virtual void Tick(u32 unused, unsigned long long tick);

    u8 pad_8[0x18];
    unsigned long long m_tick20;  // +0x20
};

//! 0x004F1690 _ZThn4_N6netapp4wifi17WifiConnectRunner4TickEjy
void WifiConnectRunner::Tick(u32 unused, unsigned long long tick) {
    (void)unused;
    m_tick20 = tick;
}

}
}
