#include "gflnet/friends/FriendLoginThread.h"

namespace gflnet {
namespace friends {

//! 0x00430DCC _ZN6gflnet7friends17FriendLoginThreadD1Ev
//! 0x00430DA8 _ZN6gflnet7friends17FriendLoginThreadD0Ev
FriendLoginThread::~FriendLoginThread() {
    m_state = -1;
}

}  // namespace friends
}  // namespace gflnet
