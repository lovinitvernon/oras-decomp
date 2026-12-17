#ifndef GFLNET_FRIENDS_FRIENDADDTHREAD_H
#define GFLNET_FRIENDS_FRIENDADDTHREAD_H

#include "gfl/base/Thread.h"

namespace gflnet {
namespace friends {

// RTTI: gflnet::friends::FriendAddThread, a gfl::base::Thread. members are guesses from its destructor.
class FriendAddThread : public ::gfl::base::Thread {
public:
    virtual ~FriendAddThread();

    u8 unk_27[0x19];  // +0x27: not used by the destructor
    s32 m_state;      // +0x40, a guess: the destructor sets it to -1
};

}  // namespace friends
}  // namespace gflnet

#endif
