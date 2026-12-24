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

void* f_DllField_00000C10(void* id, u32 a1);  // loads the module of an event

// The same for an event whose code is in a module of its own.
template <class T>
T* Unk_AddModuleEvent(gamesystem::Unk_GameEventManager* manager, void* id) {
    void* module = f_DllField_00000C10(id, 0);
    T* event = new (f_DllField_00000C18(manager)) T(f_DllField_00000C18(manager));
    event->m_module = module;
    f_DllField_00000C28(manager, event);
    return event;
}

struct Unk_EventGame;

struct Unk_EventOwner {
    u8 pad_0[0x18];
    gamesystem::Unk_GameEventManager* m_events;
    Unk_EventGame* unk_1C;
};

struct Unk_EventPlayer;

struct Unk_EventMap {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_EventField {
    u8 pad_0[0x60];
    Unk_EventOwner* m_owner;
    u8 pad_64[0xA8];
    Unk_EventMap* m_map;
    u8 pad_110[0x54];
    Unk_EventPlayer* m_player;
};

struct Unk_EventLevel {
    u8 pad_0[0x18];
    gamesystem::Unk_GameEventManager* m_events;
    void* unk_1C;
    u8 pad_20[0x28];
    Unk_EventField* m_field;
    u8 pad_4C[0x18];
    void* unk_64;
};

struct Unk_EventContext {
    u8 pad_0[0xC];
    Unk_EventLevel* m_level;
    u8 pad_10[0xC];
    void* unk_1C;
};

// What a script command gets: its arguments start at the second word.
struct Unk_CommandArgs {
    u32 unk_0;
    u32 m_args[6];
};

Unk_EventContext* f_DllField_00001048();
void f_DllField_00002940(Unk_EventContext* context);

// Makes an event between getting the context and giving it back.
template <class T>
T* Unk_CallEvent(gamesystem::Unk_GameEventManager* manager) {
    Unk_EventContext* context = f_DllField_00001048();
    T* event = Unk_AddEvent<T>(manager);
    f_DllField_00002940(context);
    return event;
}

template <class T>
T* Unk_CallModuleEvent(gamesystem::Unk_GameEventManager* manager, void* id) {
    void* module = f_DllField_00000C10(id, 0);
    Unk_EventContext* context = f_DllField_00001048();
    T* event = new (f_DllField_00000C18(manager)) T(f_DllField_00000C18(manager));
    event->m_module = module;
    f_DllField_00000C28(manager, event);
    f_DllField_00002940(context);
    return event;
}
