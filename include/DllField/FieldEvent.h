// The base of the field's events, and what the field module's sources use to make one.
//
// gamesystem::GameEvent and the names of its derived classes are the game's (RTTI); every other name is a guess.
#pragma once

#include "types.h"

class Unk_Heap;

void* f_DllField_000001F8(u32 size, Unk_Heap* heap);  // operator new on a heap

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

namespace gamesystem {

class GameEvent {
public:
    GameEvent(Unk_Heap* heap);
    virtual ~GameEvent();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;

    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;  // the module that holds the event's code, when it has one of its own
};

class Unk_GameEventManager;

}  // namespace gamesystem

Unk_Heap* f_DllField_00000C18(gamesystem::Unk_GameEventManager* manager);  // its heap
void f_DllField_00000C28(gamesystem::Unk_GameEventManager* manager, gamesystem::GameEvent* event);

// Makes an event on the manager's heap and gives it to the manager. A template of its own because the same
// steps, with the event kept the same way, stand in the code of every event class made here.
template <class T>
T* Unk_AddEvent(gamesystem::Unk_GameEventManager* manager) {
    T* event = new (f_DllField_00000C18(manager)) T(f_DllField_00000C18(manager));
    f_DllField_00000C28(manager, event);
    return event;
}

struct Unk_EventOwner {
    u8 pad_0[0x18];
    gamesystem::Unk_GameEventManager* m_events;
};

struct Unk_EventField {
    u8 pad_0[0x60];
    Unk_EventOwner* m_owner;
};

struct Unk_EventLevel {
    u8 pad_0[0x48];
    Unk_EventField* m_field;
};

struct Unk_EventContext {
    u8 pad_0[0xC];
    Unk_EventLevel* m_level;
};
