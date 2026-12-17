#ifndef GFLNET_NEX_NEXDISPATCHTHREAD_H
#define GFLNET_NEX_NEXDISPATCHTHREAD_H

#include "gfl/base/Thread.h"

namespace gflnet {
namespace nex {

// RTTI: gflnet::nex::NexDispatchThread, a gfl::base::Thread. members are guesses from its destructor.
class NexDispatchThread : public ::gfl::base::Thread {
public:
    virtual ~NexDispatchThread();

    u8 unk_27[0x11];  // +0x27: not used by the destructor
    s32 m_state;      // +0x38, a guess: the destructor sets it to -1
};

}  // namespace nex
}  // namespace gflnet

#endif
