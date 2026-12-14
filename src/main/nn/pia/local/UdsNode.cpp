#include "nn/pia/local/UdsMigrationManager.h"
#include "types.h"

extern "C" bool sub_002BB41C(void* node);
extern "C" void sub_002BE84C(void* obj, void* arg);

namespace nn {
namespace pia {
namespace local {

struct UdsMigrationNodeInfoFull {
    void* m_vtable;               // +0x00
    u8 m_active;                  // +0x04
    u8 m_pad5[3];
    u16 m_nodeId;                 // +0x08
    u16 m_0A;                     // +0x0A
    u32 m_0C;                     // +0x0C
    unsigned long long m_tick;    // +0x10

    void Reset();
};

struct MigrationStateHolder {
    void* m_vtable; // +0x00
    u8 m_state;     // +0x04
};

// Reversed from nn::pia::local::UdsNode (0x002BEDC8..0x002C1E80, vtable 0x005DAFCC).
// Field and method names are guesses; offsets are the game's.
struct UdsNode {
    u8 m_pad0[0x1154];
    u32 m_1154;                         // +0x1154
    u32 m_1158;                         // +0x1158
    u8 m_pad115C[0x28];
    MigrationStateHolder* m_migMgr;     // +0x1184
    u8 m_pad1188[0x17C5];
    u8 m_migrationEnabled;              // +0x294D
    u8 m_pad294E[0x121];
    u8 m_flag2A6F;                      // +0x2A6F
    void* m_obj2A70;                    // +0x2A70

    bool IsMigrationReady();
    void Dispatch2A70(void* arg);
    void SetPair1154(u32 a, u32 b);
};

//! 0x002BE3A8 _ZN2nn3pia5local24UdsMigrationNodeInfoFull5ResetEv
void UdsMigrationNodeInfoFull::Reset() {
    m_active = 0;
    m_nodeId = 0;
    m_0A = 0;
    m_tick = 0;
}

//! 0x002BF0B4 _ZN2nn3pia5local7UdsNode16IsMigrationReadyEv
bool UdsNode::IsMigrationReady() {
    if (!sub_002BB41C(this)) {
        return false;
    }
    if (m_migrationEnabled != 0) {
        if (m_migMgr->m_state < 3) {
            return false;
        }
    }
    return true;
}

//! 0x002C0E1C _ZN2nn3pia5local7UdsNode12Dispatch2A70EPv
void UdsNode::Dispatch2A70(void* arg) {
    if (m_flag2A6F != 0) {
        sub_002BE84C(m_obj2A70, arg);
    }
}

//! 0x002C0E44 _ZN2nn3pia5local7UdsNode11SetPair1154Ejj
void UdsNode::SetPair1154(u32 a, u32 b) {
    m_1154 = a;
    m_1158 = b;
}

} // namespace local
} // namespace pia
} // namespace nn
