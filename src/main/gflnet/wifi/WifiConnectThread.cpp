#include "gflnet/wifi/WifiConnectThread.h"

namespace gflnet {
namespace wifi {

//! 0x0042FDFC _ZN6gflnet4wifi17WifiConnectThreadD1Ev
//! 0x0042FDD8 _ZN6gflnet4wifi17WifiConnectThreadD0Ev
WifiConnectThread::~WifiConnectThread() {
    m_state = -1;
}

}  // namespace wifi
}  // namespace gflnet
