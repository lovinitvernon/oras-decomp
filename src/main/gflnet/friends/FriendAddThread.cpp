#include "gflnet/friends/FriendAddThread.h"

namespace gflnet {
namespace friends {

//! 0x00430CC0 _ZN6gflnet7friends15FriendAddThreadD1Ev
//! 0x00430C9C _ZN6gflnet7friends15FriendAddThreadD0Ev
FriendAddThread::~FriendAddThread() {
    m_state = -1;
}

}  // namespace friends
}  // namespace gflnet
