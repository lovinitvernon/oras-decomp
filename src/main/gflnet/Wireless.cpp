#include "gflnet/Wireless.h"

bool sub_001234FC();

// marks wireless initialized and returns true
//! 0x00430E20 sub_00430E20
bool gflnet::scan::Wireless::sub_00430E20() {
    if (!m_initialized) {
        m_initialized = true;
    }
    return true;
}

// clears m_initialized, m_unk8, and m_stateC when initialized
//! 0x00430E48 sub_00430E48
void gflnet::scan::Wireless::sub_00430E48() {
    if (m_initialized) {
        m_initialized = false;
        m_unk8 = 0;
        m_stateC = 0;
    }
}

// stores cb in m_callback8C when initialized, low byte of m_stateC is 1, and cb is non-null
//! 0x00431018 sub_00431018
void gflnet::scan::Wireless::sub_00431018(void* cb) {
    if (m_initialized && *(u8*)&m_stateC == 1 && cb) {
        m_callback8C = cb;
    }
}

// notifies m_listener via slot 5 (+0x14) and clears m_param18
//! 0x0043103C sub_0043103C
void gflnet::scan::Wireless::sub_0043103C() {
    if (m_listener) {
        m_listener->OnClear();
    }
    m_param18 = 0;
}

// returns the negated boolean from sub_001234FC
//! 0x00431068 sub_00431068
bool sub_00431068() {
    return !sub_001234FC();
}

// notifies m_listener via slot 4 (+0x10) with m_param18
//! 0x00431078 sub_00431078
void gflnet::scan::Wireless::sub_00431078() {
    if (m_listener) {
        m_listener->Notify(m_param18);
    }
}

// clamps m_step32 up to at least 0xB
//! 0x00431FCC sub_00431FCC
void gflnet::scan::Wireless::sub_00431FCC() {
    if (m_step32 < 0xB) {
        m_step32 = 0xB;
    }
}

// returns true when m_step32 == 0xD
//! 0x00431FE0 sub_00431FE0
bool gflnet::scan::Wireless::sub_00431FE0() {
    return m_step32 == 0xD;
}
