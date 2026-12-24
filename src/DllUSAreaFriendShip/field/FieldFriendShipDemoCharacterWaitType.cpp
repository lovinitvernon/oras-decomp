// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllUSAreaFriendShip_000001E0 { ~t_DllUSAreaFriendShip_000001E0(); };  // a member type known by its destructor

namespace field {
class IFieldFriendShipDemoCharacter {
public:
    virtual ~IFieldFriendShipDemoCharacter() {}
};
}

namespace field {
class FieldFriendShipDemoCharacterBase : public ::field::IFieldFriendShipDemoCharacter {
public:
    u8 pad_4[44];
    t_DllUSAreaFriendShip_000001E0 m_30;  // a guess: its type from the destructor
    virtual ~FieldFriendShipDemoCharacterBase() {
    }
};
}

namespace field {
class FieldFriendShipDemoCharacterWaitType : public ::field::FieldFriendShipDemoCharacterBase {
public:
    virtual ~FieldFriendShipDemoCharacterWaitType();
};
//! DllUSAreaFriendShip:0x00002E74 _ZN5field36FieldFriendShipDemoCharacterWaitTypeD1Ev
//! DllUSAreaFriendShip:0x00002E54 _ZN5field36FieldFriendShipDemoCharacterWaitTypeD0Ev
FieldFriendShipDemoCharacterWaitType::~FieldFriendShipDemoCharacterWaitType() {
}
}
