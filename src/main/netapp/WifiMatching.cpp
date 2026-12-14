#include "netapp/WifiMatching.h"

extern "C" u8 sub_004E6F6C(void* session);
extern "C" void sub_0012CA60(void* client, u32 a, u32 b);
extern "C" void sub_00434CF8(netapp::WifiMatching* self);
extern "C" void sub_004360F8(netapp::WifiMatching* self);

namespace netapp {

//! 0x00435EF0 _ZN6netapp12WifiMatching9SetFlag8AEv
void WifiMatching::SetFlag8A() {
    m_flag8A = 1;
}

//! 0x00435EFC _ZN6netapp12WifiMatching9SetFlag91Ev
void WifiMatching::SetFlag91() {
    m_flag91 = 1;
}

//! 0x00435F08 _ZN6netapp12WifiMatching9SetFlagA1Ev
void WifiMatching::SetFlagA1() {
    m_flagA1 = 1;
}

//! 0x00435F14 _ZN6netapp12WifiMatching12SetFlag8AAltEv
void WifiMatching::SetFlag8AAlt() {
    m_flag8A = 1;
}

//! 0x00435F20 _ZN6netapp12WifiMatching15OnSessionJoinedEv
void WifiMatching::OnSessionJoined() {
    m_isHost = sub_004E6F6C(m_session);
    m_flag8F = 1;
}

//! 0x00435F5C _ZN6netapp12WifiMatching9SetFlagA2Ev
void WifiMatching::SetFlagA2() {
    m_flagA2 = 1;
}

//! 0x00435F68 _ZN6netapp12WifiMatching16OnSessionUpdatedEv
void WifiMatching::OnSessionUpdated() {
    m_flag92 = 1;
    m_isHost = sub_004E6F6C(m_session);
}

//! 0x00435FAC _ZN6netapp12WifiMatching9SetFlag8FEv
void WifiMatching::SetFlag8F() {
    m_flag8F = 1;
}

//! 0x00435FC0 _ZN6netapp35WifiMatchingNexRatingClientListener16OnRatingCompleteEv
void WifiMatchingNexRatingClientListener::OnRatingComplete() {
    m_owner->SetRatingState(2);
}

//! 0x0043609C _ZN6netapp12WifiMatching6UpdateEv
void WifiMatching::Update() {
    if (m_nexClient != 0) {
        sub_0012CA60(m_nexClient, 0x1E, 0);
    }
    if (m_flag8B == 0) {
        sub_00434CF8(this);
    }
    if (m_flag8C != 0 && m_flag8B == 0) {
        sub_004360F8(this);
        m_flag8B = 1;
    }
}

} // namespace netapp
