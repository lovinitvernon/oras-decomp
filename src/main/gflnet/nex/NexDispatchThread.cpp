#include "gflnet/nex/NexDispatchThread.h"

namespace gflnet {
namespace nex {

//! 0x00423D5C _ZN6gflnet3nex17NexDispatchThreadD1Ev
//! 0x00423D38 _ZN6gflnet3nex17NexDispatchThreadD0Ev
NexDispatchThread::~NexDispatchThread() {
    m_state = -1;
}

}  // namespace nex
}  // namespace gflnet
