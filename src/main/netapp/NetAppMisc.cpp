#include "types.h"

extern "C" bool sub_004417A4(void* obj, u32 slot);
extern "C" void* sub_00151D10(void* mgr, void* key);
extern "C" void sub_00145334(void* dst, const void* src, u32 size);

namespace netapp {

// Peer identity tuple used by netapp session/PSS matching helpers (names are guesses).
struct PeerId {
    u32 m_principalId;          // +0x00
    u32 m_04;                   // +0x04
    unsigned long long m_uid;   // +0x08
};

struct FlaggedEntry {
    u8 m_pad0[0xC8];
    u32 m_flags;                // +0xC8
};

struct LargePeerSlot {
    u8 m_pad0[0x1B8];
    u32 m_principalId;          // +0x1B8
    u32 m_1BC;                  // +0x1BC
    unsigned long long m_uid;   // +0x1C0
    u32 m_1C8;                  // +0x1C8
    u32 m_active;               // +0x1CC

    void ClearIfPeer(const PeerId* peer);
    void CopyPayload(const void* src);
};

struct SmallPeerSlot {
    u8 m_pad0[0x18];
    u32 m_principalId;          // +0x18
    u32 m_1C;                   // +0x1C
    unsigned long long m_uid;   // +0x20
    u32 m_28;                   // +0x28
    u32 m_active;               // +0x2C

    void ClearIfPeer(const PeerId* peer);
};

struct EntryHolder {
    u8 m_pad0[0x38];
    void* m_mgr;                // +0x38

    void MarkItemFlags(u8* item);
};

//! 0x00441834 _ZN6netapp10HasAnySlotEPv
bool HasAnySlot(void* obj) {
    if (sub_004417A4(obj, 0)) {
        return true;
    }
    if (sub_004417A4(obj, 1)) {
        return true;
    }
    if (sub_004417A4(obj, 2)) {
        return true;
    }
    return false;
}

//! 0x00441D08 _ZN6netapp13LargePeerSlot11ClearIfPeerEPKNS_6PeerIdE
void LargePeerSlot::ClearIfPeer(const PeerId* peer) {
    if (m_active == 0) {
        return;
    }
    u32 pid = peer->m_principalId;
    if ((m_principalId == pid && m_principalId != 0) ||
        (m_uid == peer->m_uid && m_uid != 0)) {
        m_active = 0;
    }
}

//! 0x00441D60 _ZN6netapp13LargePeerSlot11CopyPayloadEPKv
void LargePeerSlot::CopyPayload(const void* src) {
    sub_00145334((u8*)this + 8, src, 0x19C);
}

//! 0x00441DB4 _ZN6netapp13SmallPeerSlot11ClearIfPeerEPKNS_6PeerIdE
void SmallPeerSlot::ClearIfPeer(const PeerId* peer) {
    if (m_active == 0) {
        return;
    }
    u32 pid = peer->m_principalId;
    if ((m_principalId == pid && m_principalId != 0) ||
        (m_uid == peer->m_uid && m_uid != 0)) {
        m_active = 0;
    }
}

//! 0x00442468 _ZN6netapp11EntryHolder13MarkItemFlagsEPh
void EntryHolder::MarkItemFlags(u8* item) {
    FlaggedEntry* entry = (FlaggedEntry*)sub_00151D10(m_mgr, item + 8);
    if (entry != 0) {
        entry->m_flags |= 0x100;
    }
    item[7] |= 0x80;
}

} // namespace netapp
