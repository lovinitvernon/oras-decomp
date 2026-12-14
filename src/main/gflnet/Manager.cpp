#include "gflnet/Manager.h"

u32 sub_0042D3FC(void* sub, u32 a1, u32 a2, u32 a3, u32 a4);

// sets m_flag40
//! 0x00430108 sub_00430108
void gflnet::scan::Manager::sub_00430108() {
    m_flag40 = true;
}

// sets m_flag83 and m_state78 = 7 if m_flag83 was false; returns true
//! 0x00430458 sub_00430458
bool gflnet::scan::Manager::sub_00430458() {
    if (!m_flag83) {
        m_flag83 = true;
        m_state78 = 7;
    }
    return true;
}

// forwards m_sub24 and four arguments to sub_0042D3FC
//! 0x0043047C sub_0043047C
u32 gflnet::scan::Manager::sub_0043047C(u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0042D3FC(m_sub24, a1, a2, a3, a4);
}

// releases m_sub28, deletes m_sub24, releases m_sub20 and m_sub0, clears m_unk58, returns this
//! 0x00430678 sub_00430678
gflnet::scan::Manager* gflnet::scan::Manager::sub_00430678() {
    if (m_sub28) {
        m_sub28->Release();
        m_sub28 = 0;
    }
    if (m_sub24) {
        delete m_sub24;
        m_sub24 = 0;
    }
    if (m_sub20) {
        m_sub20->Release();
        m_sub20 = 0;
    }
    if (m_sub0) {
        m_sub0->Release();
        m_sub0 = 0;
    }
    m_unk58 = 0;
    return this;
}
