#include "types.h"

#include "DllField/FieldEvent.h"

// The events of leaving through an entrance, one class for each kind.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_EntrancePlace {
    u32 unk_0[4];
};

struct Unk_Entrance {
    u8 pad_0[0x1C];
    Unk_EntrancePlace m_place;
};

namespace field {

class EventEntranceOutPerformanceBase : public gamesystem::GameEvent {
public:
    EventEntranceOutPerformanceBase(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventEntranceOutPerformanceBase();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    u32 unk_18;
    u8 unk_1C[0x41];
    bool unk_5D;
};

class EventEntranceOutPerformanceMAT : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceMAT(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {}
    virtual ~EventEntranceOutPerformanceMAT();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

class EventEntranceOutPerformanceDOOR : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceDOOR(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {}
    virtual ~EventEntranceOutPerformanceDOOR();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

class EventEntranceOutPerformanceWARP : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceWARP(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {}
    virtual ~EventEntranceOutPerformanceWARP();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    u32 unk_60;
};

class EventEntranceOutPerformanceSTAIRS : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceSTAIRS(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {}
    virtual ~EventEntranceOutPerformanceSTAIRS();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

class EventEntranceOutPerformanceUPLADDER : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceUPLADDER(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {}
    virtual ~EventEntranceOutPerformanceUPLADDER();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

class EventEntranceOutPerformanceDOWNLADDER : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceDOWNLADDER(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {
        unk_5D = false;
    }
    virtual ~EventEntranceOutPerformanceDOWNLADDER();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

class EventEntranceOutPerformanceONLY_SCRIPT : public EventEntranceOutPerformanceBase {
public:
    EventEntranceOutPerformanceONLY_SCRIPT(Unk_Heap* heap) : EventEntranceOutPerformanceBase(heap) {}
    virtual ~EventEntranceOutPerformanceONLY_SCRIPT();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

}  // namespace field

void f_DllField_00089B7C(field::EventEntranceOutPerformanceBase* event, const Unk_EntrancePlace* place);

//! DllField:0x00026548 f_DllField_00026548 set=fpreg
void f_DllField_00026548(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceMAT* event = Unk_AddEvent<field::EventEntranceOutPerformanceMAT>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x000265C0 f_DllField_000265C0 set=fpreg
void f_DllField_000265C0(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceDOOR* event = Unk_AddEvent<field::EventEntranceOutPerformanceDOOR>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x00026638 f_DllField_00026638 set=fpreg
void f_DllField_00026638(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceWARP* event = Unk_AddEvent<field::EventEntranceOutPerformanceWARP>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x000266B0 f_DllField_000266B0 set=fpreg
void f_DllField_000266B0(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceBase* event = Unk_AddEvent<field::EventEntranceOutPerformanceBase>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x00026728 f_DllField_00026728 set=fpreg
void f_DllField_00026728(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceSTAIRS* event = Unk_AddEvent<field::EventEntranceOutPerformanceSTAIRS>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x000267A0 f_DllField_000267A0 set=fpreg
void f_DllField_000267A0(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceUPLADDER* event = Unk_AddEvent<field::EventEntranceOutPerformanceUPLADDER>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x00026818 f_DllField_00026818 set=fpreg
void f_DllField_00026818(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceDOWNLADDER* event = Unk_AddEvent<field::EventEntranceOutPerformanceDOWNLADDER>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}

//! DllField:0x00026894 f_DllField_00026894 set=fpreg
void f_DllField_00026894(const Unk_Entrance* entrance, Unk_EventOwner* owner) {
    field::EventEntranceOutPerformanceONLY_SCRIPT* event = Unk_AddEvent<field::EventEntranceOutPerformanceONLY_SCRIPT>(owner->m_events);
    f_DllField_00089B7C(event, &entrance->m_place);
}
