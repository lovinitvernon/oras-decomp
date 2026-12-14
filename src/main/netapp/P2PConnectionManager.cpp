#include "netapp/P2PConnectionManager.h"

extern "C" u32 sub_00421DD8(void* errMgr);
extern "C" u32 sub_0042C7C0(void* netGame, void* arg);
extern "C" void sub_0042C810(void* netGame, void* arg);
extern "C" void sub_00300CDC(void* dst, const void* src, u32 len);
extern "C" void* sub_00139C3C();
extern "C" void sub_0041BBA0(void* obj, u32 arg);
extern "C" void* sub_00439710(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace netapp {
namespace p2p_matching {

//! 0x00438D64 _ZN6netapp12p2p_matching21P2P_ConnectionManager10GetNetGameEv
void* P2P_ConnectionManager::GetNetGame() {
    if (m_mode == 1) {
        return m_wifiMatching->m_netGame;
    }
    return m_localNetGame;
}

//! 0x00438D7C _ZN6netapp12p2p_matching21P2P_ConnectionManager11GetState106Ev
s8 P2P_ConnectionManager::GetState106() {
    return m_state106;
}

//! 0x00438D88 _ZN6netapp12p2p_matching21P2P_ConnectionManager18CallNetGameIfReadyEPv
u32 P2P_ConnectionManager::CallNetGameIfReady(void* arg) {
    void* netGame = (m_mode == 1) ? m_wifiMatching->m_netGame : m_localNetGame;
    if (sub_00421DD8(m_errMgr) == 0 && netGame != 0) {
        return sub_0042C7C0(netGame, arg);
    }
    return 0;
}

//! 0x00438DD4 _ZN6netapp12p2p_matching21P2P_ConnectionManager9SetPair28Ejj
void P2P_ConnectionManager::SetPair28(u32 a, u32 b) {
    m_28 = a;
    m_2C = b;
}

//! 0x00438DE0 _ZN6netapp12p2p_matching21P2P_ConnectionManager12CopyBuffer54EPKvj
void P2P_ConnectionManager::CopyBuffer54(const void* src, u32 len) {
    sub_00300CDC(m_buffer54, src, len);
    m_bufferLen = len;
}

//! 0x004391E8 _ZN6netapp12p2p_matching21P2P_ConnectionManager15ResetAndMark107Ev
void P2P_ConnectionManager::ResetAndMark107() {
    sub_0041BBA0(sub_00139C3C(), 0);
    m_flag107 = 1;
}

//! 0x00439330 _ZN6netapp12p2p_matching21P2P_ConnectionManager13ClearFlags111Ev
void P2P_ConnectionManager::ClearFlags111() {
    m_flag113 = 0;
    m_flag111 = 0;
    m_flag112 = 0;
}

//! 0x00439378 _ZN6netapp12p2p_matching21P2P_ConnectionManager15CallNetGameC7C0EPv
void P2P_ConnectionManager::CallNetGameC7C0(void* arg) {
    void* netGame = (m_mode == 1) ? m_wifiMatching->m_netGame : m_localNetGame;
    if (netGame != 0) {
        sub_0042C7C0(netGame, arg);
    }
}

//! 0x0043939C _ZN6netapp12p2p_matching21P2P_ConnectionManager15CallNetGameC810EPv
void P2P_ConnectionManager::CallNetGameC810(void* arg) {
    void* netGame = (m_mode == 1) ? m_wifiMatching->m_netGame : m_localNetGame;
    if (netGame != 0) {
        sub_0042C810(netGame, arg);
    }
}

//! 0x0043963C _ZN6netapp12p2p_matching21P2P_ConnectionManager7Mark107Ev
u8 P2P_ConnectionManager::Mark107() {
    m_flag107 = 1;
    return 1;
}

//! 0x00439700 _ZN6netapp12p2p_matching23DeleteConnectionManagerEPv
void DeleteConnectionManager(void* obj) {
    sub_002FFAAC(sub_00439710(obj));
}

} // namespace p2p_matching
} // namespace netapp
