#ifndef NETAPP_WIFI_MATCHING_H
#define NETAPP_WIFI_MATCHING_H

#include "types.h"

namespace netapp {

// Payload header passed to WifiMatching::OnMatchDataReceived (names are guesses).
struct MatchNotifyData {
    u8 m_pad0[0x10];
    u8** m_bufHandle; // +0x10: pointer to buffer pointer (payload starts at *m_bufHandle + 8)
    u32 m_bufSize;    // +0x14
};

struct WifiMatching;

// Reversed from netapp::WifiMatching::WifiMatchingNexRatingClientListener (0x00435FC0).
struct WifiMatchingNexRatingClientListener {
    void* m_vtable;        // +0x00
    WifiMatching* m_owner; // +0x04

    void OnRatingComplete();
};

// Reversed from netapp::WifiMatching (0x00435DA0..0x00436480, vtable 0x005E0194).
// Field and method names are guesses; offsets are the game's.
struct WifiMatching {
    u8 m_pad0[0x80];
    void* m_netGame;      // +0x80: gflnet::p2p::NetGame*
    u8 m_pad84[6];
    u8 m_flag8A;          // +0x8A: error / failure flag
    u8 m_flag8B;          // +0x8B: initialized / active flag
    u8 m_flag8C;          // +0x8C: pending start flag
    u8 m_pad8D;
    u8 m_isHost;          // +0x8E: result of sub_004E6F6C(m_148)
    u8 m_flag8F;          // +0x8F
    u8 m_pad90;
    u8 m_flag91;          // +0x91
    u8 m_flag92;          // +0x92
    u8 m_pad93[9];
    u32 m_recvSize;       // +0x9C
    u8 m_flagA0;          // +0xA0
    u8 m_flagA1;          // +0xA1
    u8 m_flagA2;          // +0xA2
    u8 m_padA3[5];
    u32 m_ratingState;    // +0xA8
    u8 m_padAC[0x98];
    void* m_nexClient;    // +0x144
    void* m_session;      // +0x148
    u8 m_pad14C[4];
    u8* m_recvPtr;        // +0x150

    void SetFlag8A();
    void SetFlag91();
    void SetFlagA1();
    void SetFlag8AAlt();
    void OnSessionJoined();
    void SetFlagA2();
    void OnSessionUpdated();
    void SetFlag8F();
    void SetRatingState(u32 state) { m_ratingState = state; }
    void Update();
};

} // namespace netapp

#endif
