#include "types.h"

extern "C" void sub_00183FA0(void* dst, const void* src, u32 size);
extern "C" u32 sub_002C4FE0(void* ptr);
extern "C" u32 sub_002C4808(void* a, void* b, u32 c);

namespace nn {
namespace pia {
namespace local {

typedef void (*UdsNodeCallback)(u32 eventType, u32 arg, void* userData);

// Reversed from nn::pia::local::UdsMessage (0x002BAEE4..0x002BB120).
// Field and method names are guesses; offsets are the game's.
struct UdsMessage {
    void* m_vtable;      // +0x00
    u8 m_frame[0x10];    // +0x04..+0x13
    u8 m_data[0x5CC];    // +0x14..+0x5DF (total 0x5DC bytes from +0x04)
    u16 m_payloadLen;    // +0x5E0
    u8 m_msgType;        // +0x5E2
    u8 m_subType;        // +0x5E3
    u16 m_srcNodeId;     // +0x5E4
    u16 m_dstNodeId;     // +0x5E6

    u16 ReadU16(u32 offset) const;
    u8* GetDataPtr(u32 offset);
    void SetData(const void* src, u16 len);
    u8 ReadU8(u32 offset) const;
};

// Reversed from nn::pia::local::UdsNodeBase (0x002BB41C..0x002BC424).
// Field and method names are guesses; offsets are the game's.
struct UdsNodeBase {
    void* m_vtable;              // +0x00
    u16 m_nodeId;                // +0x04
    u8 m_pad6[0x0A];
    unsigned long long m_tick;   // +0x10
    u8 m_pad18[6];
    u8 m_state;                  // +0x1E
    u8 m_pad1F[0x2D];
    UdsNodeCallback m_callback;  // +0x4C
    void* m_userData;            // +0x50

    bool IsConnected() const;
    u32 ForwardCheck1(void* ptr);
    void InvokeCallback1(u32 arg);
    u32 ForwardCheck3(void* a, void* b, u32 c);
    void OnDisconnect(u32 reason);
    void InvokeCallback4();
};

//! 0x002BAEE4 _ZNK2nn3pia5local10UdsMessage7ReadU16Ej
u16 UdsMessage::ReadU16(u32 offset) const {
    return *(const u16*)(m_data + offset);
}

//! 0x002BAFF0 _ZN2nn3pia5local10UdsMessage10GetDataPtrEj
u8* UdsMessage::GetDataPtr(u32 offset) {
    return m_data + offset;
}

//! 0x002BB100 _ZN2nn3pia5local10UdsMessage7SetDataEPKvt
void UdsMessage::SetData(const void* src, u16 len) {
    m_payloadLen = len;
    sub_00183FA0(m_data, src, len);
}

//! 0x002BB110 _ZNK2nn3pia5local10UdsMessage6ReadU8Ej
u8 UdsMessage::ReadU8(u32 offset) const {
    return m_data[offset];
}

//! 0x002BB41C _ZNK2nn3pia5local11UdsNodeBase11IsConnectedEv
bool UdsNodeBase::IsConnected() const {
    return m_nodeId != 0 && m_state > 1;
}

//! 0x002BB820 _ZN2nn3pia5local11UdsNodeBase13ForwardCheck1EPv
u32 UdsNodeBase::ForwardCheck1(void* ptr) {
    if (ptr == 0) {
        return 0xE0E14826;
    }
    return sub_002C4FE0(ptr);
}

//! 0x002BBF74 _ZN2nn3pia5local11UdsNodeBase15InvokeCallback1Ej
void UdsNodeBase::InvokeCallback1(u32 arg) {
    if (m_callback != 0) {
        m_callback(1, arg, m_userData);
    }
}

//! 0x002BBF90 _ZN2nn3pia5local11UdsNodeBase13ForwardCheck3EPvS3_j
u32 UdsNodeBase::ForwardCheck3(void* a, void* b, u32 c) {
    if (a == 0 || b == 0) {
        return 0xE0E14826;
    }
    return sub_002C4808(a, b, c);
}

//! 0x002BC3D4 _ZN2nn3pia5local11UdsNodeBase12OnDisconnectEj
void UdsNodeBase::OnDisconnect(u32 reason) {
    if (reason == 1) {
        m_nodeId = 0;
        m_tick = 0;
    }
    if (m_callback != 0) {
        m_callback(2, reason, m_userData);
    }
}

//! 0x002BC408 _ZN2nn3pia5local11UdsNodeBase15InvokeCallback4Ev
void UdsNodeBase::InvokeCallback4() {
    if (m_callback != 0) {
        m_callback(4, 0, m_userData);
    }
}

} // namespace local
} // namespace pia
} // namespace nn
