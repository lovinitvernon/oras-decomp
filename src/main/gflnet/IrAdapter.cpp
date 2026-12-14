#include "gflnet/IrAdapter.h"

u32 sub_0010EE38(u32* event, long long timeout);
u32 sub_001FACEC();
u32 sub_001FAEB8();
void sub_001FBAB4();
void sub_00146078();

// sets m_flag6C and returns true
//! 0x0042104C sub_0042104C
bool gflnet::dev::IrAdapter::sub_0042104C() {
    m_flag6C = true;
    return true;
}

// polls m_event48 when m_flag6D is set; on IR state 4 calls sub_001FBAB4 and sub_00146078
//! 0x00421434 sub_00421434
bool gflnet::dev::IrAdapter::sub_00421434() {
    if (!m_flag6D) {
        return false;
    }
    if (sub_0010EE38(&m_event48, 0) != 0) {
        if (sub_001FAEB8() == 4) {
            sub_001FBAB4();
            sub_00146078();
        }
    }
    return true;
}

// returns true if IR state (sub_001FACEC) equals 2
//! 0x0042150C sub_0042150C
bool sub_0042150C() {
    return sub_001FACEC() == 2;
}

// sets m_flag6C and returns true
//! 0x00421524 sub_00421524
bool gflnet::dev::IrAdapter::sub_00421524() {
    m_flag6C = true;
    return true;
}
