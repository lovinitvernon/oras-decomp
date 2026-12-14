#include "gflnet/ErrManager.h"

// records error type 0xC and errCode when m_errLocked is false
//! 0x00421824 sub_00421824
void gflnet::err::ErrManager::sub_00421824(u32 errCode) {
    if (!m_errLocked) {
        m_errType = 0xC;
        m_errCode = errCode;
    }
}

// sets m_flag4C
//! 0x0042192C sub_0042192C
void gflnet::err::ErrManager::sub_0042192C() {
    m_flag4C = true;
}

// locks errors, notifies m_listener->OnError(1), sets m_errType = 9, and sets m_flag4C
//! 0x00421BC8 sub_00421BC8
void gflnet::err::ErrManager::sub_00421BC8() {
    if (!m_errLocked) {
        m_flag44 = true;
        m_errLocked = true;
        if (m_listener) {
            m_listener->OnError(1);
        }
        m_errType = 9;
    }
    m_flag4C = true;
}

// locks errors, notifies m_listener->OnError(1), and sets m_errType = 5
//! 0x00421C24 sub_00421C24
void gflnet::err::ErrManager::sub_00421C24() {
    if (!m_errLocked) {
        m_flag44 = true;
        m_errLocked = true;
        if (m_listener) {
            m_listener->OnError(1);
        }
        m_errType = 5;
    }
}
