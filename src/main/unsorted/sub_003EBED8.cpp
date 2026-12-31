// file: src/main/unsorted/f_main_003EBED8.cpp
#include "types.h"
// Closes the field, starts a battle with rented creatures and opens the field again, one step a call.
// The classes' names are the game's (RTTI); every other name is a guess.
class Unk_Heap;
struct Unk_EventManager;
void* sub_001235A8(u32 size, Unk_Heap* heap);  // operator new on a heap
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
struct Unk_FieldWork;
void sub_0014EA9C(u32 a0, u32 a1, u32 a2);
// gamesystem::GameEvent, under the address of its constructor
class t_001094C4 {
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Update(Unk_FieldWork* work) = 0;
    virtual void Unk_v5() = 0;
    u8 unk_4[0x14];
};
// the events that close and open the field
class Unk_FadeEvent : public t_001094C4 {
public:
    virtual void SetTimes(u32 a, u32 b, u32 c);
    virtual void SetPlain();
    virtual void SetWait(bool on);
};
struct Unk_Data {
    u8* save;
    u8 unk_4[0x20];
    void* unk_24;
    u8 unk_28[0x198];
    u8 unk_1C0;
};
struct Unk_ProcessManager {
    u32 unk_0;
    Unk_Heap* heap;
};
struct Unk_FieldWork {
    u8 unk_0[0x14];
    Unk_ProcessManager* processes;
    Unk_EventManager* events;
    Unk_Data* data;
};
Unk_Heap* sub_0012BC9C(Unk_EventManager*);
void sub_00108D40(Unk_EventManager*, t_001094C4*);
Unk_FadeEvent* sub_0052B114(Unk_EventManager* events);
Unk_FadeEvent* sub_0052B1FC(Unk_EventManager* events);
namespace field {
class EventProcessCall : public t_001094C4 {
public:
    EventProcessCall(Unk_Heap* heap) : t_001094C4(heap) {}
    virtual ~EventProcessCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
};
}  // namespace field
template <class T> static T* AddEvent(Unk_EventManager* events) {
    T* event = new (sub_0012BC9C(events)) T(sub_0012BC9C(events));
    sub_00108D40(events, event);
    return event;
}
// what the event is asked for
struct Unk_Place {
    f32 values[5];
};
struct Unk_Where {
    u32 kind;
    Unk_Place place;
};
struct Unk_BattleAsked {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2[0x2A];
    Unk_Where where;
    u8 unk_44[0x49];
    u8 unk_8D;
    u8 unk_8E[0x10];
};
typedef void (*Unk_Callback)();
void sub_003EF318();
void sub_003EE138();
void sub_003EE238();
class t_0019C498 : public t_001094C4 {
public:
    t_0019C498(Unk_Heap* heap);
    virtual ~t_0019C498();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    void Set(const Unk_Where& to, u8 a, u8 b, Unk_Callback call) {
        where = to;
        unk_30 = a;
        unk_31 = b;
        callback = call;
    }
    Unk_Where where;
    u8 unk_30;
    u8 unk_31;
    u8 unk_32[0xE];
    Unk_Callback callback;
    u32 unk_44;
};
namespace field {
class EventBattleDll : public t_001094C4 {
public:
    EventBattleDll(Unk_Heap* heap) : t_001094C4(heap), unk_20(0) {}
    virtual ~EventBattleDll();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    Unk_BattleAsked* asked;
    u32 unk_20;
};
}  // namespace field
void sub_001D7C0C(void* part);
void sub_002FFAAC(void* memory);  // operator delete
void sub_00367F58(Unk_ProcessManager* processes);
void sub_0044E358(void* sound, s32 frames);
void sub_00462968(u8* to, const u8* from);
// a part of the event, under the address of its destructor
struct t_003B68C0 {
    ~t_003B68C0();
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u8 unk_0[4];
};
static Unk_Callback CallbackOf(u32 kind) {
    switch (kind) {
    case 2:
        return sub_003EF318;
    case 3:
        return sub_003EE138;
    case 9:
        return sub_003EE238;
    }
    return 0;
}
namespace field {
class EventRentalBattleCall : public t_001094C4 {
public:
    virtual ~EventRentalBattleCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    void Clear() {
        if (made) {
            if (memory != 0) {
                delete memory;
                memory = 0;
            }
            sub_001D7C0C(part);
            made = false;
        }
    }
    void Open(Unk_FadeEvent* event) {
        if (unk_29 && !unk_2A) {
            event->SetPlain();
        } else {
            event->SetTimes(0, 0, 0);
        }
    }
    u32 step;
    u32 unk_1C;
    Unk_BattleAsked* asked;
    u32 unk_24;
    bool made;
    bool unk_29;
    bool unk_2A;
    u8 unk_2B[5];
    u8 part[0x240];
    t_003B68C0* memory;
    u8 unk_274[0xC];
    s32 frames;
};
//! 0x003EBED8 _ZN5field21EventRentalBattleCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventRentalBattleCall::Update(Unk_FieldWork* work) {
    switch (step) {
    case 0: {
        step = 1;
        t_0019C498* event = AddEvent<t_0019C498>(work->events);
        event->Set(asked->where, asked->unk_1, 1, CallbackOf(asked->where.kind));
        break;
    }
    case 1: {
        step = 2;
        Unk_FadeEvent* event = sub_0052B1FC(work->events);
        event->SetWait(true);
        event->SetTimes(0, 0, 0);
        break;
    }
    case 2: {
        {
            EventBattleDll* event = AddEvent<EventBattleDll>(work->events);
            event->asked = asked;
        }
        step = 3;
        break;
    }
    case 3:
        step = 4;
        break;
    case 4: {
        Unk_Data* data = work->data;
        sub_00367F58(work->processes);
        sub_00462968(data->save + 0x3418, asked->unk_8E);
        data->unk_1C0 = asked->unk_8D ? 1 : 0;
        Clear();
        step = 5;
        break;
    }
    case 5: {
        Unk_FadeEvent* event = sub_0052B114(work->events);
        Open(event);
        sub_0044E358(work->data->unk_24, frames);
        step = 6;
        break;
    }
    case 6:
        return 1;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}
}  // namespace field
