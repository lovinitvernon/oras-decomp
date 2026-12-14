#ifndef NETAPP_P2P_CONNECTION_MANAGER_H
#define NETAPP_P2P_CONNECTION_MANAGER_H

#include "netapp/WifiMatching.h"
#include "types.h"

namespace netapp {
namespace p2p_matching {

struct LocalMatchManager {
    u8 m_pad0[0x12C];
    void* m_listener; // +0x12C
};

// Reversed from netapp::p2p_matching::P2P_ConnectionManager (0x00438D64..0x00439E00, vtable 0x005E0288).
// Field and method names are guesses; offsets are the game's.
struct P2P_ConnectionManager {
    u8 m_pad0[0x0C];
    void* m_errMgr;                // +0x0C: gflnet::err::ErrManager*
    LocalMatchManager* m_localMgr; // +0x10
    void* m_localNetGame;          // +0x14: gflnet::p2p::NetGame* (local wireless)
    u8 m_pad18[0x0C];
    WifiMatching* m_wifiMatching;  // +0x24: online Wi-Fi matching controller
    u32 m_28;                      // +0x28
    u32 m_2C;                      // +0x2C
    u8 m_pad30[0x24];
    u8 m_buffer54[0xA8];           // +0x54..+0xFC
    u32 m_bufferLen;               // +0xFC
    u8 m_pad100[6];
    s8 m_state106;                 // +0x106
    u8 m_flag107;                  // +0x107
    u8 m_pad108;
    u8 m_mode;                     // +0x109: 1 = online (WifiMatching), else local wireless
    u8 m_pad10A[7];
    u8 m_flag111;                  // +0x111
    u8 m_flag112;                  // +0x112
    u8 m_flag113;                  // +0x113

    void* GetNetGame();
    s8 GetState106();
    u32 CallNetGameIfReady(void* arg);
    void SetPair28(u32 a, u32 b);
    void CopyBuffer54(const void* src, u32 len);
    void ResetAndMark107();
    void ClearFlags111();
    void CallNetGameC7C0(void* arg);
    void CallNetGameC810(void* arg);
    u8 Mark107();
};

void DeleteConnectionManager(void* obj);

} // namespace p2p_matching
} // namespace netapp

#endif
