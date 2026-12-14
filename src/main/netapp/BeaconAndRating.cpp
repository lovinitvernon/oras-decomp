#include "types.h"

extern "C" void* sub_0012BA8C();
extern "C" void sub_0041B5E4(void* mgr, s32 arg);
extern "C" void sub_00430108(void* session);
extern "C" bool sub_00160B24(void* callCtx, u32 state);

namespace netapp {

namespace beacon {

// Reversed from netapp::beacon::GFEachOther (0x004497C8..0x00449964, vtable 0x005E05F4).
// Field and method names are guesses; offsets are the game's.
struct GFEachOther {
    u8 m_pad0[0xC4];
    void* m_session; // +0xC4

    bool IsStopped() const;
    bool Stop();
};

struct BeaconCallCtx {
    u8 m_pad0[0x10];
    u8 m_state; // +0x10
};

struct BeaconCallHolder {
    u8 m_pad0[0x15];
    u8 m_active;          // +0x15
    u8 m_pad16[2];
    BeaconCallCtx* m_ctx; // +0x18

    bool CancelPending();
};

//! 0x004497C8 _ZNK6netapp6beacon11GFEachOther9IsStoppedEv
bool GFEachOther::IsStopped() const {
    return m_session == 0;
}

//! 0x004498F8 _ZN6netapp6beacon11GFEachOther4StopEv
bool GFEachOther::Stop() {
    if (m_session != 0) {
        sub_0041B5E4(sub_0012BA8C(), -1);
        sub_00430108(m_session);
    }
    return true;
}

//! 0x00449BE4 _ZN6netapp6beacon16BeaconCallHolder13CancelPendingEv
bool BeaconCallHolder::CancelPending() {
    if (m_active != 0 && m_ctx != 0 && m_ctx->m_state == 1) {
        return sub_00160B24(m_ctx, 4);
    }
    return false;
}

} // namespace beacon

namespace rating {

// Reversed from netapp::rating::NexRatingClient (0x0044A998..0x0044ACA8, vtable 0x005E0610).
// Field and method names are guesses; offsets are the game's.
struct NexRatingClient {
    void* m_vtable;       // +0x00
    void* m_listeners[4]; // +0x04..+0x13

    bool AddListener(void* listener);
    void RemoveListener(void* listener);
};

//! 0x0044A998 _ZN6netapp6rating15NexRatingClient11AddListenerEPv
bool NexRatingClient::AddListener(void* listener) {
    for (u32 i = 0; i < 4; ++i) {
        if (m_listeners[i] == listener) {
            return false;
        }
    }
    for (u32 i = 0; i < 4; ++i) {
        if (m_listeners[i] == 0) {
            m_listeners[i] = listener;
            return true;
        }
    }
    return false;
}

//! 0x0044AA0C _ZN6netapp6rating15NexRatingClient14RemoveListenerEPv
void NexRatingClient::RemoveListener(void* listener) {
    for (u32 i = 0; i < 4; ++i) {
        if (m_listeners[i] == listener) {
            m_listeners[i] = 0;
            return;
        }
    }
}

} // namespace rating

} // namespace netapp
