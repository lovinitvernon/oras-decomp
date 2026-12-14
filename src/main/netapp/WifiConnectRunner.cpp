#include "types.h"

namespace netapp {
namespace wifi {

// Reversed from netapp::wifi::WifiConnectRunner (0x00448BD4..0x00448F20, vtable 0x005E0554).
// Field and method names are guesses; offsets are the game's.
struct WifiConnectRunner {
    u8 m_pad0[0x0D];
    u8 m_hasError;            // +0x0D
    u8 m_pad0E[3];
    u8 m_flag11;              // +0x11
    u8 m_flag12;              // +0x12
    u8 m_pad13[9];
    u32 m_errorCode;          // +0x1C
    unsigned long long m_20;  // +0x20
    u8 m_pad28[0x24];
    u8 m_flag4C;              // +0x4C

    void SetFlag4C();
    void SetError0(u32 unused, u32 err);
    void SetFlag11();
    void SetError1(u32 unused, u32 err);
    void SetFlag12();
    void SetError2(u32 unused, u32 err);
    void SetTick20(unsigned long long tick);
};

//! 0x00448BFC _ZN6netapp4wifi17WifiConnectRunner9SetFlag4CEv
void WifiConnectRunner::SetFlag4C() {
    m_flag4C = 1;
}

//! 0x00448C08 _ZN6netapp4wifi17WifiConnectRunner9SetError0Ejj
void WifiConnectRunner::SetError0(u32 unused, u32 err) {
    (void)unused;
    m_errorCode = err;
    m_hasError = 1;
}

//! 0x00448C40 _ZN6netapp4wifi17WifiConnectRunner9SetFlag11Ev
void WifiConnectRunner::SetFlag11() {
    m_flag11 = 1;
}

//! 0x00448C4C _ZN6netapp4wifi17WifiConnectRunner9SetError1Ejj
void WifiConnectRunner::SetError1(u32 unused, u32 err) {
    (void)unused;
    m_errorCode = err;
    m_hasError = 1;
}

//! 0x00448CC8 _ZN6netapp4wifi17WifiConnectRunner9SetFlag12Ev
void WifiConnectRunner::SetFlag12() {
    m_flag12 = 1;
}

//! 0x00448CD4 _ZN6netapp4wifi17WifiConnectRunner9SetError2Ejj
void WifiConnectRunner::SetError2(u32 unused, u32 err) {
    (void)unused;
    m_errorCode = err;
    m_hasError = 1;
}

//! 0x00448CE4 _ZN6netapp4wifi17WifiConnectRunner9SetTick20Ey
void WifiConnectRunner::SetTick20(unsigned long long tick) {
    m_20 = tick;
}

} // namespace wifi
} // namespace netapp
