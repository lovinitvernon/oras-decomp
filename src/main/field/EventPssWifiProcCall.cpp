#include "Unk_DestructibleMember.h"

namespace gamesystem {
class GameEvent {
public:
    virtual ~GameEvent();
};
}
namespace field {
class EventPssWifiProcCall : public gamesystem::GameEvent {
public:
    Unk_DestructibleMember m_guard;
    virtual ~EventPssWifiProcCall();
};
//! 0x003EB5C4 _ZN5field20EventPssWifiProcCallD1Ev
//! 0x003EB5A8 _ZN5field20EventPssWifiProcCallD0Ev
EventPssWifiProcCall::~EventPssWifiProcCall() {}
}
