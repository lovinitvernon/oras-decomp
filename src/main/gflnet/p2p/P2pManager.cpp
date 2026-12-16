#include "Unk_DestructibleMember.h"

namespace gfl { namespace proc {
class Manager {
public:
    virtual ~Manager();
};
} }
namespace gflnet { namespace p2p {
class P2pManager : public gfl::proc::Manager {
public:
    Unk_DestructibleMember m_guard;
    virtual ~P2pManager();
};
//! 0x0042920C _ZN6gflnet3p2p10P2pManagerD1Ev
//! 0x004291F0 _ZN6gflnet3p2p10P2pManagerD0Ev
P2pManager::~P2pManager() {}
} }
