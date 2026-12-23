// Written from the destructor's teardown plan by scripts/strategies.py (family-destructor:member), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "Unk_DestructibleMember.h"

namespace gfl {
namespace proc {
class Manager {
public:
    virtual ~Manager();
};
}
}

namespace gflnet {
class Manager : public ::gfl::proc::Manager {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~Manager();
};
//! 0x00430134 _ZN6gflnet7ManagerD0Ev
//! 0x00430150 _ZN6gflnet7ManagerD1Ev
Manager::~Manager() {}
}
