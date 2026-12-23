#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 8
// bytes first. The first base's vtable uses 0x00435F20, matched in
// src/main/netapp/WifiMatching.cpp.
// netapp::WifiMatching is the game's name; every other name and the fields are guesses.

extern "C" {
u8 sub_004E6F6C(void*);
}

namespace netapp {

class Unk_WifiMatchingBase {
public:
    virtual void Vf0();

    u8 pad_4[4];
};

class Unk_WifiMatchingListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void OnSessionJoined();
};

class WifiMatching : public Unk_WifiMatchingBase, public Unk_WifiMatchingListener {
public:
    virtual void OnSessionJoined();

    u8 pad_C[0x82];
    u8 m_isHost;
    u8 m_flag8F;
    u8 pad_90[2];
    u8 m_flag92;
    u8 pad_93[0xb5];
    void* m_session;
};

//! 0x004F23F4 _ZThn8_N6netapp12WifiMatching15OnSessionJoinedEv
void WifiMatching::OnSessionJoined() {
    m_isHost = sub_004E6F6C(m_session);
    m_flag8F = 1;
}

}
