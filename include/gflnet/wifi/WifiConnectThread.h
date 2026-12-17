#ifndef GFLNET_WIFI_WIFICONNECTTHREAD_H
#define GFLNET_WIFI_WIFICONNECTTHREAD_H

#include "gfl/base/Thread.h"

namespace gflnet {
namespace wifi {

// RTTI: gflnet::wifi::WifiConnectThread, a gfl::base::Thread. members are guesses from its destructor.
class WifiConnectThread : public ::gfl::base::Thread {
public:
    virtual ~WifiConnectThread();

    u8 unk_27[0x15];  // +0x27: not used by the destructor
    s32 m_state;      // +0x3C, a guess: the destructor sets it to -1
};

}  // namespace wifi
}  // namespace gflnet

#endif
