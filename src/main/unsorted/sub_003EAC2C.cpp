// file: src/main/unsorted/f_main_003EAC2C.cpp
#include "types.h"
// Waits for the connection, runs the contest's connecting screen and keeps its result, one step a call.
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
    u8 unk_0[0x24];
    void* unk_24;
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
#include <string.h>
struct Unk_Network;
void* sub_0041B650(Unk_Network* network);  // a getter that the linker put in place of its calls
struct Unk_ConnectParam {
    u32 unk_0[4];
    u32* result;
    u8 kind;
    void* unk_18;
    u32 value;
    u8 unk_20;
};
Unk_Network* sub_0012BA8C();
Unk_Heap* sub_0012BCA4(s32 id);
void sub_0033A2A8(u32 kind);
void sub_004405D4(void* network, u32 on);
u32 sub_0043F194(void* network);
void sub_0041B658(Unk_Network* network);
void sub_0041B6C0(Unk_Network* network);
void* sub_0041B6D0(Unk_Network* network, Unk_Heap* heap);
void sub_0036AEC0(Unk_ProcessManager* processes, Unk_ConnectParam* param);
u16* sub_003FE270(void* variables, u16 id);
static void Put(u16* to, u32 value) {
    *to = value;
}
namespace field {
class EventContestConnect : public t_001094C4 {
public:
    virtual ~EventContestConnect();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    u32 result;
    void* variables;
    u16 variable;
    u32 value;
    u8 kind;
    Unk_ConnectParam param;
};
//! 0x003EAC2C _ZN5field19EventContestConnect6UpdateEP13Unk_FieldWork set=fpreg
s32 EventContestConnect::Update(Unk_FieldWork* work) {
    s32 done = 0;
    switch (step) {
    case 0:
        sub_0033A2A8(1);
        sub_004405D4(sub_0041B650(sub_0012BA8C()), 1);
        step++;
        break;
    case 1:
        if (sub_0043F194(sub_0041B650(sub_0012BA8C()))) {
            sub_0041B6C0(sub_0012BA8C());
            sub_0052B1FC(work->events)->SetTimes(0, 0, 0);
            step++;
        }
        break;
    case 2: {
        Unk_Heap* heap = sub_0012BCA4(8);
        void* unk = sub_0041B6D0(sub_0012BA8C(), heap);
        memset(&param, 0, sizeof(param));
        param.result = &result;
        param.unk_18 = unk;
        param.kind = kind;
        param.value = value;
        param.unk_20 = 1;
        sub_0036AEC0(work->processes, &param);
        step++;
        break;
    }
    case 3:
        AddEvent<EventProcessCall>(work->events);
        step++;
        break;
    case 4:
        Put(sub_003FE270(variables, variable), result);
        if (result != 0) {
            sub_0041B658(sub_0012BA8C());
        }
        step++;
        break;
    case 5:
        sub_0052B114(work->events)->SetPlain();
        step++;
        break;
    case 6:
        step++;
        done = 1;
        break;
    }
    return done;
}
}  // namespace field
