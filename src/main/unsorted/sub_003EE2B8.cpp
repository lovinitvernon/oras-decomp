// file: src/main/unsorted/f_main_003EE2B8.cpp
#include "types.h"
// Closes the field, starts a battle of the Battle Institute and opens the field again, one step a call.
// The classes' names are the game's (RTTI); every other name is a guess.
class Unk_Heap;
struct Unk_EventManager;
void* sub_001235A8(u32 size, Unk_Heap* heap);  // operator new on a heap
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
struct Unk_FieldWork;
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
    u8 unk_28[0x1D0];
    void* memory;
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
// a kind of battle and its place
struct Unk_Request {
    u32 kind;
    Unk_Place place;
};
struct Unk_BattleAsked {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2[0x2A];
    Unk_Request request;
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
    void Set(const Unk_Request& to, u8 a, u8 b, Unk_Callback call) {
        request = to;
        unk_30 = a;
        unk_31 = b;
        callback = call;
    }
    Unk_Request request;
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
void sub_0016A720(void* records, u32 id);
void sub_0044E358(void* sound, s32 frames);
void sub_00139DA4(void* memory);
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
static void Count(Unk_FieldWork* work, u32 id) {
    sub_0016A720(work->data->save + 0x1C8D4, id);
}
static void Close(Unk_Data* data) {
    if (data->memory != 0) {
        sub_00139DA4(data->memory);
        data->memory = 0;
    }
}
namespace field {
class EventBattleInstBattleCall : public t_001094C4 {
public:
    virtual ~EventBattleInstBattleCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    Unk_BattleAsked* asked;
};
//! 0x003EE2B8 _ZN5field25EventBattleInstBattleCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventBattleInstBattleCall::Update(Unk_FieldWork* work) {
    switch (step) {
    case 0: {
        AddEvent<t_0019C498>(work->events)->Set(asked->request, asked->unk_1, 1, CallbackOf(asked->request.kind));
        step++;
        break;
    }
    case 1: {
        Unk_FadeEvent* event = sub_0052B1FC(work->events);
        event->SetWait(true);
        event->SetTimes(0, 0, 0);
        step++;
        break;
    }
    case 2: {
        EventBattleDll* event = AddEvent<EventBattleDll>(work->events);
        event->asked = asked;
        Count(work, 6);
        Count(work, 0x73);
        step++;
        break;
    }
    case 3:
        Close(work->data);
        step++;
        break;
    case 4:
        step = 5;
        break;
    case 5:
        sub_0052B114(work->events)->SetTimes(0, 0, 0);
        sub_0044E358(work->data->unk_24, -1);
        step = 7;
        break;
    case 6:
        step = 7;
        break;
    case 7:
        return 1;
    }
    return 0;
}
}  // namespace field
