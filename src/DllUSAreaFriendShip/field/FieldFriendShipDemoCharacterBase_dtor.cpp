// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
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
    virtual ~FieldFriendShipDemoCharacterBase();
};
//! DllUSAreaFriendShip:0x00001014 _ZN5field32FieldFriendShipDemoCharacterBaseD0Ev
FieldFriendShipDemoCharacterBase::~FieldFriendShipDemoCharacterBase() {
}
}
