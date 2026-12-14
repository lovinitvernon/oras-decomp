#include "types.h"

extern "C" void sub_00430458(void* obj);
extern "C" void sub_0042C810(void* netGame, u16 syncNo);
extern "C" void sub_00139DA4(void* ptr);

namespace netapp {
namespace ir {

struct IrSessionHolder {
    u32 m_00;
    void* m_session; // +0x04
};

// Reversed from netapp::ir::{AutoIrConnect, IrConnectOnly} (0x0043A460..0x0043A96C).
// Field and method names are guesses; offsets are the game's.
struct IrConnectBase {
    u8 m_pad0[9];
    u8 m_disconnecting;        // +0x09
    u8 m_padA[0x0A];
    void* m_sendBuf;           // +0x14
    u32 m_sendSize;            // +0x18
    u8 m_pad1C[8];
    IrSessionHolder* m_holder; // +0x24
    void* m_listener;          // +0x28
    void* m_extraListener;     // +0x2C

    bool IsNotConnected() const;
    void SetListener(void* listener);
    bool SetSendData(void* buf, u32 size);
    bool Cancel();
    void* GetListener() const;
    bool IsNotConnectedAlt() const;
    void SetExtraListener(void* listener);
};

// Reversed from netapp::ir::IrConnectRunner (0x0043A970..0x0043AF48, vtable 0x005E0314).
// Field and method names are guesses; offsets are the game's.
struct IrConnectRunner {
    u8 m_pad0[4];
    u8 m_state;         // +0x04 (5 = sending, 6 = ready, 7 = syncing, 8 = closing)
    u8 m_pad5;
    u16 m_syncNo;       // +0x06
    u8 m_flag08;        // +0x08
    u8 m_pad9[0x0B];
    void* m_sendPtr;    // +0x14
    u32 m_sendSize;     // +0x18
    u8 m_pad1C[0x0C];
    void* m_netGame;    // +0x28

    bool StartSend(void* ptr, u32 size, u8 flag, u16 syncNo);
    bool Close();
    bool StartTimingSync(u16 syncNo);
    bool ForceClose();
};

//! 0x0043A4DC _ZNK6netapp2ir13IrConnectBase14IsNotConnectedEv
bool IrConnectBase::IsNotConnected() const {
    return m_holder == 0;
}

//! 0x0043A4F0 _ZN6netapp2ir13IrConnectBase11SetListenerEPv
void IrConnectBase::SetListener(void* listener) {
    m_listener = listener;
}

//! 0x0043A4F8 _ZN6netapp2ir13IrConnectBase11SetSendDataEPvj
bool IrConnectBase::SetSendData(void* buf, u32 size) {
    m_sendBuf = buf;
    m_sendSize = size;
    return true;
}

//! 0x0043A7D4 _ZN6netapp2ir13IrConnectBase6CancelEv
bool IrConnectBase::Cancel() {
    if (m_holder != 0) {
        m_disconnecting = 1;
        sub_00430458(m_holder->m_session);
    }
    return true;
}

//! 0x0043A94C _ZNK6netapp2ir13IrConnectBase11GetListenerEv
void* IrConnectBase::GetListener() const {
    return m_listener;
}

//! 0x0043A954 _ZNK6netapp2ir13IrConnectBase17IsNotConnectedAltEv
bool IrConnectBase::IsNotConnectedAlt() const {
    return m_holder == 0;
}

//! 0x0043A968 _ZN6netapp2ir13IrConnectBase16SetExtraListenerEPv
void IrConnectBase::SetExtraListener(void* listener) {
    m_extraListener = listener;
}

//! 0x0043A970 _ZN6netapp2ir15IrConnectRunner9StartSendEPvjht
bool IrConnectRunner::StartSend(void* ptr, u32 size, u8 flag, u16 syncNo) {
    if (m_state == 6 && m_netGame != 0) {
        if (flag != 0) {
            m_flag08 = flag;
            m_syncNo = syncNo;
        }
        m_sendPtr = ptr;
        m_state = 5;
        m_sendSize = size;
        return true;
    }
    return false;
}

//! 0x0043AA5C _ZN6netapp2ir15IrConnectRunner5CloseEv
bool IrConnectRunner::Close() {
    if (m_state >= 8) {
        return false;
    }
    m_state = 8;
    return true;
}

//! 0x0043AA78 _ZN6netapp2ir15IrConnectRunner15StartTimingSyncEt
bool IrConnectRunner::StartTimingSync(u16 syncNo) {
    if (m_state == 6 && m_netGame != 0) {
        m_syncNo = syncNo;
        sub_0042C810(m_netGame, syncNo);
        m_state = 7;
        return true;
    }
    return false;
}

//! 0x0043AD78 _ZN6netapp2ir15IrConnectRunner10ForceCloseEv
bool IrConnectRunner::ForceClose() {
    if (m_state < 8) {
        m_state = 8;
    }
    return true;
}

//! 0x0043AF40 _ZN6netapp2ir12DeleteHelperEPvS1_
void DeleteHelper(void* unused, void* ptr) {
    (void)unused;
    sub_00139DA4(ptr);
}

} // namespace ir
} // namespace netapp
