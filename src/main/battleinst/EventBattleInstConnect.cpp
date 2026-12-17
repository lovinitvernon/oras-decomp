namespace gamesystem {
class GameEvent {
public:
    virtual ~GameEvent();
};
}

namespace battleinst {

// RTTI: battleinst::EventBattleInstConnect, a gamesystem::GameEvent. no member to destroy.
// its complete-object destructor (0x001E8388) is matched as a tiny function.
class EventBattleInstConnect : public gamesystem::GameEvent {
public:
    virtual ~EventBattleInstConnect();
};

//! 0x002FFA9C _ZN10battleinst22EventBattleInstConnectD0Ev
EventBattleInstConnect::~EventBattleInstConnect() {}

}  // namespace battleinst
