// file: src/main/unsorted/f_main_003D06B4.cpp
#include "types.h"
// Opens an application over the field and comes back to it, one step a call.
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
typedef void (*Unk_Callback)();
void sub_0014EA9C(u32 a, u32 b, u32 c);
// the events that close and open the field
class Unk_FadeEvent : public t_001094C4 {
public:
    virtual void SetTimes(Unk_Callback a, Unk_Callback b, u32 c);
    virtual void SetPlain();
    virtual void SetWait(u8 on);
};
struct Unk_Data;
struct Unk_ProcessManager;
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
template <class T> static T* AddEvent(Unk_EventManager* events) {
    T* event = new (sub_0012BC9C(events)) T(sub_0012BC9C(events));
    sub_00108D40(events, event);
    return event;
}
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
namespace field {
class EventAppCall;
}  // namespace field
struct Unk_AppParam {
    u8 opened;
    u8 unk_1[0x3F];
    u16 item;
};
struct Unk_AppResult {
    field::EventAppCall* owner;
    Unk_AppParam* shown;
    void* unk_8;
    u16 answer;
    u16 unk_E;
    u16 unk_10;
    u16 unk_12;
};
typedef void (*Unk_AppOpened)(Unk_AppResult* result, Unk_FieldWork* work);
typedef void (*Unk_AppClosed)(Unk_AppResult* result, Unk_FieldWork* work);
void sub_0011C448(u32 a);
void sub_003CFBA8(field::EventAppCall* event, Unk_FieldWork* work);
void sub_003D00A4(Unk_AppResult* result);
void sub_003D1FE4(Unk_FieldWork* work, u16 item);
void sub_003EF894();
void sub_003EFA40();
void sub_0044C71C(u32 frames);
void sub_0044ED28(f32 volume, u32 frames);
void sub_00450338(u32 frames);
namespace field {
class EventAppCall : public t_001094C4 {
public:
    virtual ~EventAppCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 unk_18;
    u8 kind;
    u8 fade;  // 1: no fade at the end, 2: none at the start, 3: another one, 4: none
    Unk_AppParam* param;
    u32 unk_24;
    u32 unk_28;
    Unk_AppClosed closed;
    Unk_AppOpened opened;
    Unk_AppResult result;
    u8 waits;
    bool closesField;
    u8 sound;
    u32 step;
};
//! 0x003D06B4 _ZN5field12EventAppCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventAppCall::Update(Unk_FieldWork* work) {
    switch (step) {
    case 0:
        sub_003D00A4(&result);
        if (sound == 1) {
            sub_0044C71C(10);
        }
        if (closesField) {
            Unk_FadeEvent* event = sub_0052B1FC(work->events);
            if (fade == 2 || fade == 4) {
                event->SetTimes(0, 0, 0);
            } else if (fade == 3) {
                event->SetPlain();
                sub_0014EA9C(0, 0, 0);
            } else {
                event->SetPlain();
            }
            event->SetWait(waits);
        }
        step++;
        break;
    case 1:
        if (kind == 11) {
            sub_0044ED28(0.5f, 30);
        }
        sub_003CFBA8(this, work);
        step++;
        break;
    case 2:
        AddEvent<EventProcessCall>(work->events);
        step++;
        break;
    case 3:
        if (opened != 0) {
            opened(&result, work);
        }
        step++;
        break;
    case 4:
        if (closesField) {
            if (kind == 11) {
                sub_0044ED28(1.0f, 30);
            }
            if (sound == 1) {
                sub_00450338(30);
            }
            Unk_FadeEvent* event = sub_0052B114(work->events);
            if (fade == 1 || fade == 4) {
                event->SetTimes(0, 0, 0);
            } else if (fade == 3) {
                event->SetTimes(sub_003EFA40, sub_003EF894, 0);
            } else {
                event->SetPlain();
            }
        }
        step++;
        break;
    case 5:
        switch (kind) {
        case 3:
            if (!param->opened && param->item != 0) {
                sub_003D1FE4(work, param->item);
            }
            break;
        case 4:  // the way the game looks for the kind shows five cases or more; that this one is 4 is a guess
            break;
        case 0x12:
            break;
        case 0x17:
        case 0x18:
            sub_0011C448(1);
            break;
        }
        if (closed != 0) {
            closed(&result, work);
        }
        step++;
        break;
    case 6:
        return 1;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}
}  // namespace field
