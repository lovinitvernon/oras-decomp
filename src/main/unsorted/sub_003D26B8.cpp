// file: src/main/unsorted/f_main_003D26B8.cpp
#include "types.h"
// Pets a Pokemon and goes to the game that the player chooses, one step a call.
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
struct Unk_Data {
    u8* save;
    u8 unk_4[0x10];
    Unk_Party* party;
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
// makes an event and adds it to those that run
template <class T> static void AddEvent(Unk_EventManager* events, T*& event) {
    event = new (sub_0012BC9C(events)) T(sub_0012BC9C(events));
    sub_00108D40(events, event);
}
class Unk_Party {
public:
    u8 unk_0[0x19];
    u8 chosen;
};
u8 sub_004D3628(const Unk_Party* party);  // the chosen one; a getter that the linker put in place of its calls
namespace field {
class EventLoveCall;
}  // namespace field
struct Unk_LoveProcess {
    u8 unk_0[0x28];
    field::EventLoveCall* owner;
};
struct Unk_Screens {
    u8 unk_0[0x2C];
    void* menu;
};
u32 sub_0012CC5C(Unk_FieldWork* work, Unk_Pokemon* pokemon, u32 kind);
u32 sub_00153310(const Unk_Pokemon* pokemon);
void sub_0016A720(void* records, u32 id);
Unk_Screens* sub_0019C3C0();
void sub_0019C3C8(void* menu, s32* game, s32* level);
Unk_LoveProcess* sub_00369098(Unk_FieldWork* work);
bool sub_00370A04();
void sub_00371518(u32 a, u32 b);
Unk_Pokemon* sub_003B63DC(Unk_Party* party, u32 index);
void sub_0044ED28(f32 volume, u32 frames);
void sub_00478B60(u32 sound, u32 kind, u32 a, u32 b);
u32 sub_004D2D84(Unk_Pokemon* pokemon, void* status);
Unk_Pokemon* sub_004D38E0(Unk_Party* party, u32 index);
static void Cry(u32 sound, Unk_Pokemon* pokemon) {
    sub_00478B60(sound, sub_00153310(pokemon), 0, 0);
}
extern u8 data_005F63E6;
namespace field {
class EventNutsCall : public t_001094C4 {
public:
    EventNutsCall(Unk_Heap* heap) : t_001094C4(heap) {
        step = 0;
        asked.level = -1;
        asked.chosen = -1;
        done = false;
    }
    virtual ~EventNutsCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    struct Asked {
        s32 level;
        s32 chosen;
    } asked;
    bool done;
};
class EventHeadingCall : public t_001094C4 {
public:
    EventHeadingCall(Unk_Heap* heap) : t_001094C4(heap) {
        step = 0;
        asked.level = -1;
        asked.chosen = -1;
        done = false;
    }
    virtual ~EventHeadingCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    struct Asked {
        s32 level;
        s32 chosen;
    } asked;
    bool done;
};
class EventPuzzleCall : public t_001094C4 {
public:
    EventPuzzleCall(Unk_Heap* heap) : t_001094C4(heap), step(0), done(false) {}
    virtual ~EventPuzzleCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    struct Asked {
        Asked() : level(-1), chosen(-1) {}
        s32 level;
        s32 chosen;
    } asked;
    bool done;
};
class EventLoveCall : public t_001094C4 {
public:
    virtual ~EventLoveCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    struct Asked {
        Unk_Party* party;
    } asked;
    u32 unk_1C;
    u32 step;
    u32 answered;
};
//! 0x003D26B8 _ZN5field13EventLoveCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventLoveCall::Update(Unk_FieldWork* work) {
    switch (step) {
    case 0:
        step = 1;
        break;
    case 1:
        sub_0052B1FC(work->events)->SetPlain();
        sub_0044ED28(0.3f, 60);
        step++;
        break;
    case 2: {
        if (sub_00370A04()) {
            sub_00371518(2, 4);
        }
        sub_00369098(work)->owner = this;
        sub_0016A720(work->data->save + 0x1C8D4, 0x9B);
        Asked* to = &asked;
        Cry(0x235, sub_003B63DC(to->party, sub_004D3628(to->party)));
        answered = 0;
        step++;
        break;
    }
    case 3:
        if (answered != 0) {
            s32 game;
            s32 level;
            sub_0019C3C8(sub_0019C3C0()->menu, &game, &level);
            Asked* to = &asked;
            switch (game) {
            case 0: {
                EventNutsCall* event;
                AddEvent(work->events, event);
                event->asked.level = level;
                event->asked.chosen = sub_004D3628(to->party);
                break;
            }
            case 1: {
                EventHeadingCall* event;
                AddEvent(work->events, event);
                event->asked.level = level;
                event->asked.chosen = sub_004D3628(to->party);
                break;
            }
            case 2: {
                EventPuzzleCall* event;
                AddEvent(work->events, event);
                event->asked.level = level;
                event->asked.chosen = sub_004D3628(to->party);
                break;
            }
            }
            step = 4;
        }
        break;
    case 4:
        break;
    case 5:
        step = 2;
        break;
    case 6: {
        data_005F63E6 = 0;
        sub_0052B114(work->events);
        sub_0044ED28(1.0f, 30);
        Unk_Data* data = work->data;
        Unk_Party* party = data->party;
        Unk_Pokemon* pokemon = sub_004D38E0(party, sub_004D3628(party));
        sub_0012CC5C(work, pokemon, sub_004D2D84(pokemon, data->save + 0x129A0));
        step++;
        break;
    }
    case 7:
        return 1;
    }
    return 0;
}
}  // namespace field
