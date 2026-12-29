// file: src/main/unsorted/_ZN5field19EventPokeRideActionD0Ev__DllFieldEventPokeRideAction_0x000009FC.cpp
//! DllFieldEventPokeRideAction:0x000009FC _ZN5field19EventPokeRideActionD0Ev
#include "types.h"
class t_DllFieldEventPokeRideAction_000002D0 {
public:
    virtual ~t_DllFieldEventPokeRideAction_000002D0();
    u8 pad_4[0x40];
};
class t_DllFieldEventPokeRideAction_000002C8 {
public:
    ~t_DllFieldEventPokeRideAction_000002C8();
    u32 m_0;
};
class t_DllFieldEventPokeRideAction_000002B8 {
public:
    ~t_DllFieldEventPokeRideAction_000002B8();
    u32 m_0;
};
class t_0039E1B8 {
public:
    ~t_0039E1B8();
    u8 pad_0[0x40];
};
class t_00395FB8 {
public:
    ~t_00395FB8();
    u8 pad_0[0x24];
};
namespace field {
class EventPokeRideAction : public ::t_DllFieldEventPokeRideAction_000002D0 {
public:
    t_DllFieldEventPokeRideAction_000002C8 m_44;
    t_0039E1B8 m_48[6];
    t_00395FB8 m_1C8[5];
    u8 pad_27C[0x8];
    t_DllFieldEventPokeRideAction_000002B8 m_284;
    virtual ~EventPokeRideAction();
};
EventPokeRideAction::~EventPokeRideAction() {
}
}
