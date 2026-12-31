// file: src/main/unsorted/f_main_003E06A4.cpp
#include "types.h"
// Shows an egg that hatches and asks for a name, one step a call.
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
    virtual void SetWait(bool on);
};
class Unk_Pokemon;
class Unk_Party;
class Unk_Dex;
struct Unk_Data {
    u8* save;
    u8 unk_4[0x10];
    Unk_Party* party;
    u8 unk_18[0x10];
    void* place;
};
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
// gfl::str::StrBuf, under the address of its constructor
class t_0012B740 {
public:
    t_0012B740(u32 length, Unk_Heap* heap);
    virtual ~t_0012B740();
    u32 unk_4;
    u16 unk_8;
    u16 length;
    u32 unk_C;
};
typedef t_0012B740 StrBuf;
void* sub_0013FA78(u32 size, Unk_Heap* heap, u32 kind);
inline void* operator new(u32 size, Unk_Heap* heap, u32 kind) throw() {
    return sub_0013FA78(size, heap, kind);
}
struct Unk_EggParam {
    Unk_Pokemon* egg;
    bool named;
};
struct Unk_NameParam {
    void Set(void* newConfig, u32 newKind) {
        config = newConfig;
        kind = newKind;
    }
    void* config;
    u32 kind;
    u32 unk_8;
    Unk_Pokemon* pokemon;
    bool unk_10;
    StrBuf* name;
    u32 unk_18[3];
};
Unk_Heap* sub_0012BCA4(u32 id);
u32 sub_00153310(const Unk_Pokemon* pokemon);
void sub_0016A720(void* records, u32 id);
void sub_0036884C(Unk_ProcessManager* processes, Unk_EggParam* param);
void sub_00368E14(Unk_ProcessManager* processes, Unk_NameParam* param);
void sub_003B43EC(Unk_Pokemon* pokemon, StrBuf* name);
void sub_003B54FC(Unk_Pokemon* pokemon);
void sub_003EF440();
void sub_003EF9B8();
void sub_0044D288();
void sub_0046713C(Unk_Dex* dex, Unk_Pokemon* pokemon);
void sub_004673C8(Unk_Dex* dex, Unk_Pokemon* pokemon, u32 a);
void sub_00467B5C(Unk_Dex* dex, u32 kind);
void sub_0046973C(u32 a, u32 b, Unk_Pokemon* pokemon, Unk_Data* data, u32 c, u32 d);
void sub_004698D8(u32 a, u32 kind, Unk_Party* party, Unk_Data* data, u32 b);
void sub_0046F688(Unk_Pokemon* egg, void* status, u32 place, Unk_Heap* heap);
bool sub_004CF388(StrBuf* a, StrBuf* b);
u16 sub_004CF3B0(const StrBuf* text);  // its length; a getter that the linker put in place of its calls
void sub_004D1788(Unk_Pokemon* pokemon, StrBuf* to);
u32 sub_004D88E8(void* place);
namespace field {
class EventEggDemoCall : public t_001094C4 {
public:
    virtual ~EventEggDemoCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 unk_18;
    u32 step;
    Unk_EggParam egg;
    Unk_NameParam name;
    StrBuf* text;
};
//! 0x003E06A4 _ZN5field16EventEggDemoCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventEggDemoCall::Update(Unk_FieldWork* work) {
    s32 done = 0;
    switch (step) {
    case 0:
        sub_0052B1FC(work->events)->SetTimes(sub_003EF440, sub_003EF9B8, 0);
        step++;
        break;
    case 1: {
        sub_0012BCA4(0x16);
        Unk_Data* data = work->data;
        Unk_ProcessManager* processes = work->processes;
        u8* save = data->save;
        void* here = data->place;
        Unk_Dex* dex = reinterpret_cast<Unk_Dex*>(save + 0x13648);
        void* status = save + 0x129A0;
        u32 place = sub_004D88E8(here);
        sub_0046F688(egg.egg, status, place, sub_0012BCA4(8));
        sub_004698D8(13, sub_00153310(egg.egg), data->party, data, 0);
        sub_0016A720(data->save + 0x1C8D4, 9);
        sub_003B54FC(egg.egg);
        sub_0046973C(2, 0, egg.egg, data, 0, 0);
        sub_004673C8(dex, egg.egg, 1);
        sub_0046713C(dex, egg.egg);
        sub_00467B5C(dex, sub_00153310(egg.egg));
        sub_0036884C(processes, &egg);
        step++;
        break;
    }
    case 2:
        AddEvent<EventProcessCall>(work->events);
        step++;
        break;
    case 3:
        if (egg.named) {
            step = 4;
        } else {
            step = 7;
        }
        break;
    case 4: {
        Unk_Heap* heap = sub_0012BCA4(0x16);
        Unk_ProcessManager* processes = work->processes;
        Unk_Data* data = work->data;
        text = new (heap, 1) StrBuf(13, heap);
        sub_004D1788(egg.egg, text);
        Unk_NameParam* to = &name;
        to->Set(data->save + 0x3418, 1);
        to->unk_10 = false;
        to->name = text;
        sub_00368E14(processes, to);
        step++;
        break;
    }
    case 5:
        AddEvent<EventProcessCall>(work->events);
        step++;
        break;
    case 6:
        if (sub_004CF3B0(text) != 0) {
            Unk_Heap* heap = sub_0012BCA4(0x16);
            StrBuf* old = new (heap, 1) StrBuf(13, heap);
            sub_004D1788(name.pokemon, old);
            if (!sub_004CF388(old, text)) {
                sub_003B43EC(name.pokemon, text);
                sub_0016A720(work->data->save + 0x1C8D4, 0x20);
            }
            delete old;
        }
        delete text;
        step++;
        break;
    case 7:
        sub_0052B114(work->events)->SetPlain();
        sub_0044D288();
        step++;
        break;
    case 8:
        done = 1;
        break;
    }
    return done;
}
}  // namespace field
