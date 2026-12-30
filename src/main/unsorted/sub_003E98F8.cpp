// file: src/main/unsorted/f_main_003E98F8.cpp
#include "types.h"
// Closes the field, opens the bag to sell and opens the field again, one step a call.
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
struct Unk_SaveData;
struct Unk_GameData {
    u8* save;
    u8 unk_4[0x10];
    void* unk_14;
    u8 unk_18[0x168];
    void* unk_180;
};
struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_GameData* data;
    u8 unk_20[0x70];
    void* unk_90;
};
struct Unk_BagParam {
    u8 mode;
    u8 pocket : 4;
    u8 place : 4;
    u16 unk_2;
    u8 unk_4[0x24];
    void* bag;
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    u16 unk_40;
    u16 sold;
};
class t_0019BFC0 {
public:
    t_0019BFC0(Unk_BagParam* param);
    u8 unk_0[0x10];
    u32 module;
    u8 unk_14[8];
    Unk_ProcessManager* manager;
    u8 unk_20[8];
};
Unk_Heap* sub_0012BCA4(s32 id);
Unk_Game* sub_0014E380();
u32 sub_0036F518(const char* path, u32 a);
void sub_003AB610(Unk_ProcessManager* processes, t_0019BFC0* process);
void sub_003FE92C();
Unk_Game* sub_004E4600();
void sub_003FE528(void* variables, u32 id, bool on);
static void Start(Unk_ProcessManager* processes, Unk_BagParam* param) {
    Unk_BagParam* given = param;
    u32 module = sub_0036F518("rom2:/DllBag.cro", 0);
    t_0019BFC0* process = new (processes->heap) t_0019BFC0(given);
    process->manager = processes;
    process->module = module;
    sub_003AB610(processes, process);
}
static void Setup(Unk_BagParam* param, u8 mode) {
    sub_0012BCA4(0x16);
    memset(param, 0, sizeof(*param));
    param->mode = mode;
    param->pocket = 0;
    param->place = 0;
    param->place = 15;
    param->unk_2 = 0;
    Unk_GameData* data = sub_0014E380()->data;
    param->bag = data->save + 0x129A0;
    param->unk_30 = data->save + 0x2D4;
    param->unk_34 = data->save + 0xE80;
    param->unk_38 = data->unk_180;
    param->unk_2C = data->unk_14;
    param->unk_3C = data->save + 0x3418;
}
namespace field {
class EventShopSellCall : public t_001094C4 {
public:
    virtual ~EventShopSellCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    Unk_BagParam param;
};
//! 0x003E98F8 _ZN5field17EventShopSellCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventShopSellCall::Update(Unk_FieldWork* work) {
    switch (step) {
    case 0:
        sub_0052B1FC(work->events)->SetPlain();
        step++;
        break;
    case 1: {
        Setup(&param, 3);
        Start(work->processes, &param);
        AddEvent<EventProcessCall>(work->events);
        step++;
        break;
    }
    case 2:
        AddEvent<EventProcessCall>(work->events);
        step++;
        break;
    case 3:
        sub_003FE92C();
        sub_003FE528(sub_004E4600()->unk_90, 0x800C, param.sold == 1);
        sub_0052B114(work->events)->SetPlain();
        step++;
        break;
    case 4:
        return 1;
    }
    return 0;
}
}  // namespace field
