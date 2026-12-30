// file: src/main/unsorted/f_main_003E8808.cpp
#include "types.h"
class Unk_Heap;
class Unk_Events;
class t_001094C4 {
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x14];
};
class t_005DF11C : public t_001094C4 {
public:
    t_005DF11C(Unk_Heap* heap) : t_001094C4(heap) {}
    virtual ~t_005DF11C();
    virtual bool v2();
};
class t_003B68C0 {
public:
    ~t_003B68C0();
    void* unk_0[6];
};
struct Unk_Factory {
    u32 unk_0;
    Unk_Heap* heap;
};
struct Unk_Modules {
    void** items;
    u32 count;
    void Reserve(Unk_Heap* heap, u32 number);
};
struct Unk_Work;
extern "C" void** sub_0012BAFC(Unk_Heap* heap, u32 size);
inline void Unk_Modules::Reserve(Unk_Heap* heap, u32 number) {
    if (items == 0) {
        items = sub_0012BAFC(heap, number * sizeof(void*));
        count = number;
    }
}
extern "C" void sub_0011F074(u32, u32, u32);
struct Unk_Process {
    void SetModule(u32 at, void* module) {
        if (modules.count <= at) {
            sub_0011F074(0, 0, 0);
        }
        modules.items[at] = module;
    }
    u8 pad_0[0x14];
    Unk_Modules modules;
    Unk_Factory* owner;
    void* first;
    void* second;
    u8 pad_28[0x10];
    Unk_Work* work;
};
struct Unk_Paths {
    const char* at[2];
};
struct Unk_AllPaths {
    Unk_Paths unk_0[3];
    Unk_Paths battle;
};
struct Unk_Work {
    u8 pad_0[0x3C];
    void SetFlag(u32 flag) { flags |= flag; }
    void* player;
    u8 pad_40[0x68];
    u32 flags;
};
struct Unk_Game {
    u8 pad_0[0x14];
    Unk_Factory* factory;
    Unk_Events* events;
};
struct Unk_Call {
    u8 pad_0[0x18];
    u32 step;
    u8 pad_1C[4];
    Unk_Work* work;
    u8 pad_24[4];
    bool loaded;
    u8 pad_29[7];
    u8 unk_30[0x240];
    t_003B68C0* objects;
};
extern "C" {
extern const Unk_AllPaths data_00587250;
void sub_0011F074(u32, u32, u32);
void* sub_0012BAEC();
void** sub_0012BAFC(Unk_Heap* heap, u32 size);
Unk_Heap* sub_0012BC9C(Unk_Events* manager);
void* sub_0012BCA4(u32 id);
void sub_00108D40(Unk_Events* manager, t_001094C4* event);
void* sub_001235A8(u32 size, Unk_Heap* heap);
Unk_Process* sub_0019C038(void* memory);
void sub_001D7C0C(void* at);
void sub_002FF2F8(void* memory);
void sub_002FFAAC(void* memory);
void* sub_0036F624(void* loader, const char* path, u32 a2);
void sub_0036F75C(void* loader, void* module, u32 a2);
void sub_003AB610(Unk_Factory* factory, Unk_Process* process);
void sub_0044CB38(void* player, u32 a1);
void sub_0044FF04(u32 a0);
void* sub_004F2D98(u32 size, Unk_Heap* heap, u32 a2);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
inline void operator delete(void* memory) { sub_002FFAAC(memory); }
template <class T>
static T* Unk_AddEvent(Unk_Events* manager) {
    T* event = new (sub_0012BC9C(manager)) T(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
static Unk_Process* Make(Unk_Factory* factory) {
    void* memory = sub_001235A8(0x48, factory->heap);
    Unk_Process* process = 0 != memory ? sub_0019C038(memory) : 0;
    process->owner = factory;
    sub_003AB610(factory, process);
    return process;
}
static Unk_Process* Start(Unk_Game* game, const char* const* paths, u16 count) {
    void** modules = static_cast<void**>(sub_004F2D98(count * sizeof(void*), game->factory->heap, 1));
    void* loader = sub_0012BAEC();
    for (s32 i = 0; i < count; i++) {
        modules[i] = sub_0036F624(loader, paths[i], 1);
    }
    for (s32 i = 0; i < count; i++) {
        sub_0036F75C(loader, modules[i], 0);
    }
    Unk_Process* process = Make(game->factory);
    process->modules.Reserve(game->factory->heap, count);
    for (s32 i = 0; count > i; i++) {
        process->SetModule(i, modules[i]);
    }
    sub_002FF2F8(modules);
    Unk_AddEvent<t_005DF11C>(game->events);
    return process;
}
static void SetUp(Unk_Process* process, Unk_Work* work) {
    void* first = sub_0012BCA4(0x16);
    void* second = sub_0012BCA4(0x17);
    process->second = second;
    process->work = work;
    process->first = first;
}
template <class T>
static void SafeDelete(T*& object) {
    if (!(object != 0)) {
        return;
    }
    delete object;
    object = 0;
}
static void Unload(Unk_Call* me) {
    if (!(me->loaded)) {
        return;
    }
    SafeDelete(me->objects);
    sub_001D7C0C(me->unk_30);
    me->loaded = false;
}
//! 0x003E8808 sub_003E8808 set=fpreg
extern "C" u32 sub_003E8808(Unk_Call* me, Unk_Game* game) {
    switch (me->step) {
    case 0: {
        Unk_Paths paths = data_00587250.battle;
        me->work->SetFlag(0x100);
        me->work->SetFlag(0x2000);
        sub_0044CB38(me->work->player, 0);
        SetUp(Start(game, paths.at, 2), me->work);
        me->step++;
        break;
    }
    case 1:
        Unload(me);
        sub_0044FF04(0xA);
        me->step = 2;
        break;
    case 2:
        return 1;
    }
    return 0;
}
