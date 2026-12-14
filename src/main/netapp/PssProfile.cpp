#include "types.h"

extern "C" void sub_001EBE00(void* target, void* data);
extern "C" void sub_0043DE68(void* profile, u32 bit, u32 value);

namespace netapp {
namespace pss {

// Reversed from netapp::pss / PSS profile & action helpers (0x0043D2C4..0x0043DE68).
// Class, field, and method names are guesses; offsets are the game's.
struct PssActionManager {
    u8 m_pad0[0x18];
    u8 m_data[0x44];      // +0x18
    u8 m_active;          // +0x5C
    u8 m_pad5D[3];
    u8 m_enabled;         // +0x60
    u8 m_pad61[0xE00F];
    void* m_target;       // +0xE070
    u8 m_padE074[0x0E];
    u8 m_flagE082;        // +0xE082
    u8 m_padE083;
    u8 m_ready;           // +0xE084

    void StartAction();
    void ClearReady();
    void StopAction();
    void SetFlagE082(u8 val);
};

struct PssPeerId {
    u32 m_principalId;          // +0x00
    u32 m_04;                   // +0x04
    unsigned long long m_uid;   // +0x08

    bool IsValid() const;
    bool IsUidAtLeast(const PssPeerId* other) const;
};

struct PssProfile {
    u32 m_flags;                // +0x00
    u8 m_pad4[0x64];
    unsigned long long m_uid;   // +0x68
    u32 m_words[10];            // +0x70..+0x94
    u8 m_pad98[0x30];
    u32 m_statusFlags;          // +0xC8

    unsigned long long GetUid() const;
    u32 GetTopFlag() const;
    void SetUid(unsigned long long uid);
    void ClearWords();
    void ClearMidFlags();
    void SetFlag80();
    void SetBit6();
};

//! 0x0043D2C4 _ZN6netapp3pss16PssActionManager11StartActionEv
void PssActionManager::StartAction() {
    if (m_enabled != 0 && m_ready != 0) {
        m_active = 1;
        sub_001EBE00(m_target, m_data);
    }
}

//! 0x0043D2FC _ZN6netapp3pss16PssActionManager10ClearReadyEv
void PssActionManager::ClearReady() {
    m_ready = 0;
}

//! 0x0043D30C _ZN6netapp3pss16PssActionManager10StopActionEv
void PssActionManager::StopAction() {
    if (m_enabled != 0 && m_ready != 0 && m_active == 1) {
        m_active = 0;
        sub_001EBE00(m_target, m_data);
        m_ready = 0;
    }
}

//! 0x0043D358 _ZN6netapp3pss16PssActionManager11SetFlagE082Eh
void PssActionManager::SetFlagE082(u8 val) {
    m_flagE082 = val;
}

//! 0x0043D628 _ZNK6netapp3pss9PssPeerId7IsValidEv
bool PssPeerId::IsValid() const {
    return m_principalId != 0 || m_uid != 0;
}

//! 0x0043D6C8 _ZNK6netapp3pss9PssPeerId12IsUidAtLeastEPKS1_
bool PssPeerId::IsUidAtLeast(const PssPeerId* other) const {
    return m_uid >= other->m_uid;
}

//! 0x0043DDD0 _ZNK6netapp3pss10PssProfile6GetUidEv
unsigned long long PssProfile::GetUid() const {
    const unsigned long long* p = &m_uid;
    return *p;
}

//! 0x0043DDDC _ZNK6netapp3pss10PssProfile10GetTopFlagEv
u32 PssProfile::GetTopFlag() const {
    return m_flags >> 31;
}

//! 0x0043DDE8 _ZN6netapp3pss10PssProfile6SetUidEy
void PssProfile::SetUid(unsigned long long uid) {
    m_uid = uid;
}

//! 0x0043DDF0 _ZN6netapp3pss10PssProfile10ClearWordsEv
void PssProfile::ClearWords() {
    m_words[0] = 0;
    m_words[1] = 0;
    m_words[2] = 0;
    m_words[3] = 0;
    m_words[4] = 0;
    m_words[5] = 0;
    m_words[6] = 0;
    m_words[7] = 0;
    m_words[8] = 0;
    m_words[9] = 0;
    m_flags &= 0x00FFFFFF;
}

//! 0x0043DE2C _ZN6netapp3pss10PssProfile13ClearMidFlagsEv
void PssProfile::ClearMidFlags() {
    m_statusFlags &= ~0x1FE00;
}

//! 0x0043DE40 _ZN6netapp3pss10PssProfile9SetFlag80Ev
void PssProfile::SetFlag80() {
    m_statusFlags |= 0x80;
}

//! 0x0043DE50 _ZN6netapp3pss10PssProfile7SetBit6Ev
void PssProfile::SetBit6() {
    sub_0043DE68(this, 6, 1);
}

} // namespace pss
} // namespace netapp
