// file: src/main/unsorted/f_main_001E67E8.cpp
#include "types.h"
// Shows the videos of the Battle Institute, one step a call.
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
};
struct Unk_ProcessManager;
struct Unk_FieldWork {
    u8 unk_0[0x14];
    Unk_ProcessManager* processes;
    Unk_EventManager* events;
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
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_001094C4 {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_001094C4(heap) {}
    virtual ~FatalErrorEvent();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 unk_18;
};
}  // namespace errorevent
}  // namespace app
template <class T> static T* AddEvent(Unk_EventManager* events) {
    T* event = new (sub_0012BC9C(events)) T(sub_0012BC9C(events));
    sub_00108D40(events, event);
    return event;
}
struct Unk_VideoParam {
    u8 kind;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    void* data;
    u8 result;
};
void sub_0014EA9C(u32 a0, u32 a1, u32 a2);
void* sub_0012BCA4(u32 id);
void* sub_003AA200(u32 heap, u32 size);
void sub_0036A8F8(Unk_ProcessManager* processes, Unk_VideoParam* param);
void sub_00139DA4(void* memory);
void sub_001E7214(Unk_EventManager* events, t_001094C4* event);
namespace battleinst {
class EventBattleInstCallBattleVideo : public t_001094C4 {
public:
    virtual ~EventBattleInstCallBattleVideo();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    Unk_VideoParam* param;
    u32 step;
    void* data;
    bool own;
    u8 mode;
};
//! 0x001E67E8 _ZN10battleinst30EventBattleInstCallBattleVideo6UpdateEP13Unk_FieldWork set=fpreg
s32 EventBattleInstCallBattleVideo::Update(Unk_FieldWork* work) {
    s32 done = 0;
    switch (step) {
    case 0:
        sub_0052B1FC(work->events)->SetTimes(0, 0, 0);
        step++;
        break;
    case 1: {
        sub_0012BCA4(0x16);
        Unk_ProcessManager* processes = work->processes;
        param = static_cast<Unk_VideoParam*>(sub_003AA200(8, sizeof(Unk_VideoParam)));
        Unk_VideoParam* made = param;
        if (own) {
            made->kind = 1;
        } else if (mode != 0x65) {
            made->kind = 2;
        } else {
            made->kind = 0;
        }
        made->unk_1 = 0;
        made->unk_3 = 0;
        made->unk_2 = 1;
        void* shown = data;
        made->data = shown;
        if (shown == 0) {
            sub_0014EA9C(0, 0, 0);
        }
        sub_0036A8F8(processes, param);
        step++;
        break;
    }
    case 2:
        AddEvent<field::EventProcessCall>(work->events);
        step++;
        break;
    case 3:
        if (param->result == 2) {
            sub_00139DA4(param);
            Unk_EventManager* events = work->events;
            sub_001E7214(events, new (sub_0012BC9C(events)) app::errorevent::FatalErrorEvent(sub_0012BC9C(events)));
            done = 1;
        } else {
            sub_00139DA4(param);
            step++;
        }
        break;
    case 4:
        sub_0052B114(work->events)->SetPlain();
        step++;
        break;
    case 5:
        done = 1;
        break;
    }
    return done;
}
}  // namespace battleinst
