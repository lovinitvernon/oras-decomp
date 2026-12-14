#include "types.h"

extern "C" void sub_00137BE4(void* entry, u32 a, u32 b);

namespace gfl {
namespace grp {

// Reversed from gfl::grp::RenderTarget and display buffer helpers (0x00371A80..0x00371EB4).
// Class, field, and method names are guesses; offsets are the game's.

struct RenderTargetEntry {
    u32 m_00;
    u8 m_active;     // +0x04
    u8 m_pad5[0x3B]; // total size 0x40
};

struct RenderTargetTable {
    RenderTargetEntry* m_entries; // +0x00
    u16 m_count;                  // +0x04

    void InvokeEntry(u32 idx, u32 a, u32 b);
};

struct RenderTargetImpl {
    u8 m_pad0[5];
    u8 m_flag05;      // +0x05
    u8 m_cleared;     // +0x06
    u8 m_pad7;
    u8 m_flag08;      // +0x08
    u8 m_pad9[0x97];
    void* m_bufA;     // +0xA0
    void* m_bufB;     // +0xA4
    u8 m_padA8[0x0C];
    u32 m_renderMode; // +0xB4
};

struct RenderTargetController {
    u32 m_00;
    RenderTargetImpl* m_impl; // +0x04

    void SetDisplayBuffers(void* bufA, void* bufB);
    void ClearDisplayBuffers();
    void SetFlag08(u8 val);
    void SetFlag05(u8 val);
    void SetRenderMode(u32 mode);
};

//! 0x00371A80 _ZN3gfl3grp17RenderTargetTable11InvokeEntryEjjj
void RenderTargetTable::InvokeEntry(u32 idx, u32 a, u32 b) {
    if (idx < m_count) {
        RenderTargetEntry* entry = &m_entries[idx];
        if (entry->m_active != 0) {
            sub_00137BE4(entry, a, b);
        }
    }
}

//! 0x00371E44 _ZN3gfl3grp22RenderTargetController17SetDisplayBuffersEPvS2_
void RenderTargetController::SetDisplayBuffers(void* bufA, void* bufB) {
    RenderTargetImpl* impl = m_impl;
    impl->m_bufA = bufA;
    impl->m_bufB = bufB;
    impl->m_cleared = 0;
}

//! 0x00371E5C _ZN3gfl3grp22RenderTargetController19ClearDisplayBuffersEv
void RenderTargetController::ClearDisplayBuffers() {
    RenderTargetImpl* impl = m_impl;
    if (impl->m_cleared == 0) {
        impl->m_cleared = 1;
        impl->m_bufA = 0;
        impl->m_bufB = 0;
    }
}

//! 0x00371E84 _ZN3gfl3grp22RenderTargetController9SetFlag08Eh
void RenderTargetController::SetFlag08(u8 val) {
    m_impl->m_flag08 = val;
}

//! 0x00371E90 _ZN3gfl3grp22RenderTargetController9SetFlag05Eh
void RenderTargetController::SetFlag05(u8 val) {
    m_impl->m_flag05 = val;
}

//! 0x00371E9C _ZN3gfl3grp22RenderTargetController13SetRenderModeEj
void RenderTargetController::SetRenderMode(u32 mode) {
    RenderTargetImpl* impl = m_impl;
    if (mode == 0 || mode == 1 || mode == 3) {
        impl->m_renderMode = mode;
    }
}

} // namespace grp
} // namespace gfl
