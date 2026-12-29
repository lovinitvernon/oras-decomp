#include "types.h"

// The two demos of the battle module start their scene (names of members are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
void* f_DllBattle_00000218(void*);
}
struct Unk_Device {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
};
extern "C" Unk_Device* f_DllBattle_000001D8(u32 id);
extern "C" void* f_DllBattle_000001E0(void*, u32, u32, u32, u32);
struct t_DllBattle_000001F0 {
    t_DllBattle_000001F0();
    u32 unk_0[6];
};
extern "C" void f_DllBattle_000001F8(void*, u32, u32, u32, u32);

namespace app { namespace travelPokeDemo {
template<class T> class trpk_IScene {
public:
    trpk_IScene() {}
    virtual ~trpk_IScene();
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    T* owner;
    void* unk_8;
};
class trpk_Main : public trpk_IScene<trpk_Main> {
public:
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    trpk_Main(void* data) : view(0), model(0), unk_18(0), ending(0) {
        room = data;
        owner = this;
        f_DllBattle_000001D8(0x17)->v2C();
        f_DllBattle_000001F8(&heaps, 0x167, 0x200000, 0x168, 0x1950000);
        void* system = f_DllBattle_00000190();
        void* made = f_DllBattle_00000200(system);
        device = made;
        top = f_DllBattle_00000208(made, 0);
        bottom = f_DllBattle_00000210(device, 0);
        files = f_DllBattle_00000218(system);
    }
    virtual ~trpk_Main();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    void* room;
    void* view;
    void* model;
    u8 unk_18;
    u8 ending;
    t_DllBattle_000001F0 heaps;
    void* device;
    void* top;
    void* bottom;
    void* files;
};
}}
// the process that shows the demo
struct Unk_Proctrpk_Main {
    u8 unk_0[0x20];
    void* heap;
    app::travelPokeDemo::trpk_Main* scene;
    struct {
        u32 unk_0;
        void* data;
    }* args;
};

//! DllBattle:0x000024D8 f_DllBattle_000024D8 set=fpreg
extern "C" u32 f_DllBattle_000024D8(Unk_Proctrpk_Main* me) {
    me->heap = f_DllBattle_000001E0(f_DllBattle_000001D8(0x16), 0x166, 0x20000, 0, 0);
    me->scene = new (me->heap) app::travelPokeDemo::trpk_Main(me->args->data);
    me->scene->v08();
    return 1;
}

namespace app { namespace capture {
template<class T> class IScene {
public:
    IScene() {}
    virtual ~IScene();
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    T* owner;
    void* unk_8;
};
class Main : public IScene<Main> {
public:
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    Main() : view(0), model(0), unk_18(0), ending(0) {
        owner = this;
        f_DllBattle_000001D8(0x17)->v2C();
        f_DllBattle_000001F8(&heaps, 0x167, 0x200000, 0x168, 0x1950000);
        void* system = f_DllBattle_00000190();
        void* made = f_DllBattle_00000200(system);
        device = made;
        top = f_DllBattle_00000208(made, 0);
        files = f_DllBattle_00000218(system);
    }
    virtual ~Main();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    void* view;
    void* model;
    u8 unk_18;
    u8 ending;
    t_DllBattle_000001F0 heaps;
    void* device;
    void* top;
    void* files;
};
}}
// the process that shows the demo
struct Unk_ProcMain {
    u8 unk_0[0x20];
    void* heap;
    app::capture::Main* scene;
    struct {
        u32 unk_0;
        void* data;
    }* args;
};

//! DllBattle:0x00002EF4 f_DllBattle_00002EF4 set=fpreg
extern "C" u32 f_DllBattle_00002EF4(Unk_ProcMain* me) {
    me->heap = f_DllBattle_000001E0(f_DllBattle_000001D8(0x16), 0x166, 0x20000, 0, 0);
    me->scene = new (me->heap) app::capture::Main();
    me->scene->v08();
    return 1;
}
