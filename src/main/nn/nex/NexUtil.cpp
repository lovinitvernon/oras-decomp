#include "types.h"

extern "C" void sub_00132FC4(void* mutex);
extern "C" bool sub_00170A28(void* buf, u32 a, u32 b, u16 c);
extern "C" void sub_00146078();
extern "C" void sub_00170ABC(void* buf);
extern "C" void sub_00178358(void* buf);
extern "C" bool sub_00160B24(void* ctx, u32 state);
extern "C" u32 sub_00173520(u32 maxVal);

namespace nn {
namespace nex {

// Reversed from nn::nex core utilities, mutex, and socket helpers (0x0015E464..0x00161098).
// Class, field, and method names are guesses; offsets are the game's.

struct Handle1C {
    u8 m_pad0[0x1C];
    s32 m_1C; // +0x1C

    void ResetA();
    void ResetB();
};

struct ListNode {
    ListNode* m_next;
    ListNode* m_prev;
};

struct IntrusiveList {
    u32 m_size;      // +0x00
    ListNode m_head; // +0x04

    void InitA();
    void InitB();
};

struct RecursiveMutex {
    u32 m_lockObj;     // +0x00
    void* m_owner;     // +0x04
    u32 m_lockCount;   // +0x08

    void Unlock();
};

struct BufferHolder18 {
    u8 m_pad0[0x18];
    void* m_buf; // +0x18
    u8 m_pad1C[0x38];
    u32 m_count; // +0x54

    void Init(u32 a, u32 b, u32 c);
    void Release();
    void Destroy();
};

struct NexCallCtx {
    u8 m_pad0[0x10];
    u8 m_state; // +0x10
};

struct CallCtxHolder {
    u8 m_pad0[3];
    u8 m_active;       // +0x03
    u8 m_pad4[0x124];
    NexCallCtx* m_ctx; // +0x128

    bool CancelPending();
};

//! 0x0015E464 _ZN2nn3nex8Handle1C6ResetAEv
void Handle1C::ResetA() {
    m_1C = -1;
}

//! 0x0015E4A0 _ZN2nn3nex8Handle1C6ResetBEv
void Handle1C::ResetB() {
    m_1C = -1;
}

//! 0x0015E4AC _ZN2nn3nex13IntrusiveList5InitAEv
void IntrusiveList::InitA() {
    m_head.m_next = &m_head;
    m_size = 0;
    m_head.m_prev = &m_head;
}

//! 0x0015E4C4 _ZN2nn3nex13IntrusiveList5InitBEv
void IntrusiveList::InitB() {
    m_head.m_next = &m_head;
    m_size = 0;
    m_head.m_prev = &m_head;
}

//! 0x0016035C _ZN2nn3nex14RecursiveMutex6UnlockEv
void RecursiveMutex::Unlock() {
    if (--m_lockCount == 0) {
        m_owner = 0;
        sub_00132FC4(this);
    }
}

//! 0x00160890 _ZN2nn3nex14BufferHolder184InitEjjj
void BufferHolder18::Init(u32 a, u32 b, u32 c) {
    if (!sub_00170A28(&m_buf, a, b, (u16)c)) {
        sub_00146078();
    }
    m_count = 0;
}

//! 0x001608C0 _ZN2nn3nex14BufferHolder187ReleaseEv
void BufferHolder18::Release() {
    sub_00170ABC(&m_buf);
    m_count -= 1;
}

//! 0x001608E0 _ZN2nn3nex14BufferHolder187DestroyEv
void BufferHolder18::Destroy() {
    if (m_buf != 0) {
        sub_00178358(&m_buf);
        m_buf = 0;
    }
}

//! 0x00160AF4 _ZN2nn3nex13CallCtxHolder13CancelPendingEv
bool CallCtxHolder::CancelPending() {
    if (m_active != 0 && m_ctx != 0 && m_ctx->m_state == 1) {
        return sub_00160B24(m_ctx, 4);
    }
    return false;
}

//! 0x00161080 _ZN2nn3nex21GenerateEphemeralPortEv
u16 GenerateEphemeralPort() {
    return (u16)(sub_00173520(0x3FFF) + 0xC000);
}

} // namespace nex
} // namespace nn
