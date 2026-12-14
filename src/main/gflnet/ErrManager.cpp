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
