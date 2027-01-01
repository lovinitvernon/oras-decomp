// file: src/main/unsorted/_ZN3app7heading7Process3vf2Ev__DllHeading_0x0000843C.cpp
#include "types.h"
// The class names are the game's (RTTI), t_ names come from a constructor's address; every other name is a guess.
//! DllHeading:0x0000843C _ZN3app7heading7Process3vf2Ev set=fpreg
struct Unk_Layouts {
    void* m_heap;
    u32 unk_4;
    void* m_files;
    void* unk_C;
    void* unk_10;
    u32 unk_14;
    void* m_system;
    u8 pad_1C[0x38];
};
extern "C" {
void f_DllHeading_000042E4(void*);
void* f_DllHeading_00000400(u32 id);
void* f_DllHeading_00000698(void* parent, u32 id, u32 size, u32 a, u32 b);
void* f_DllHeading_000003D0(u32 size, void* heap);
void f_DllHeading_000006A8(void* resources, u32 id);
void f_DllHeading_000006B0(u32 id);
void f_DllHeading_00008FCC(void*);
void* f_DllHeading_000001C8(void* system, u32 a);
void f_DllHeading_000001D0(void* layout, void* a, void* b);
void f_DllHeading_0000985C(void*);
u32 f_DllHeading_000006B8(void* allocator);
void f_DllHeading_000006C8(void* scene, void* a, void* b, u32 c, u32 d);
void f_DllHeading_00001FD0(void*);
void f_DllHeading_000006D8(u32, u32);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllHeading_000003D0(size, heap); }
struct t_DllHeading_00003750 : Unk_Layouts {
    t_DllHeading_00003750(void* heap, void* device, void* a, void* b);
};
struct t_DllHeading_000006A0 {
    t_DllHeading_000006A0(void* heap, void* device, u32 size);
    u8 pad_0[0x2C];
};
struct t_DllHeading_00008B24 {
    t_DllHeading_00008B24(Unk_Layouts* layouts);
    u8 pad_0[0x24];
};
struct t_DllHeading_00003298 {
    t_DllHeading_00003298(Unk_Layouts* layouts);
    u8 pad_0[0x40];
};
struct t_DllHeading_00000180 {
    t_DllHeading_00000180();
    u32 unk_0;
    u32 unk_4;
};
extern "C" void f_DllHeading_00000188(t_DllHeading_00000180* self, void* heap);
struct t_DllHeading_00002AD0 {
    t_DllHeading_00002AD0();
    u8 pad_0[0x34];
};
struct t_DllHeading_000006C0 {
    t_DllHeading_000006C0();
    u8 pad_0[0x68];
};
struct t_DllHeading_000006D0 {
    t_DllHeading_000006D0();
    u8 pad_0[0x54];
};
struct t_DllHeading_000014C4 {  // app::heading::Ball
    t_DllHeading_000014C4(Unk_Layouts* layouts);
    u8 pad_0[0x4F4];
};
struct t_DllHeading_00003BCC {  // app::heading::Effect
    t_DllHeading_00003BCC(Unk_Layouts* layouts);
    u8 pad_0[0x118];
};
struct t_DllHeading_00005F00 {  // app::heading::Reward
    t_DllHeading_00005F00(Unk_Layouts* layouts);
    u8 pad_0[0x2C];
};
struct t_DllHeading_00001AF4 {  // app::heading::Demo
    t_DllHeading_00001AF4(Unk_Layouts* layouts);
    u8 pad_0[0x20];
};
struct t_DllHeading_00008D2C {  // app::heading::PriorObj
    t_DllHeading_00008D2C(Unk_Layouts* layouts);
    u8 pad_0[0x1C];
};
struct t_DllHeading_00000728 {  // app::heading::Background
    t_DllHeading_00000728(Unk_Layouts* layouts);
    u8 pad_0[0x18];
};
struct Unk_Shown { u8 pad_0[0x14]; u32 m_level; };
namespace app {
namespace heading {
class BgUpFront : public t_DllHeading_00000180 {
public:
    BgUpFront(Unk_Layouts* layouts)
        : m_layouts(layouts), m_layout(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0), unk_28(8), unk_2C(0) {
        f_DllHeading_00000188(this, layouts->m_heap);
        f_DllHeading_00008FCC(this);
        ShowOnBoth();
        f_DllHeading_0000985C(this);
    }
    virtual ~BgUpFront();
    void ShowOnBoth() {
        void* system = m_layouts->m_system;
        void* left = f_DllHeading_000001C8(system, 0);
        void* right = f_DllHeading_000001C8(system, 1);
        f_DllHeading_000001D0(m_layout, left, right);
    }
    Unk_Layouts* m_layouts;
    void* m_layout;
    u32 unk_14;
    u32 unk_18;
    u8 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u8 unk_28;
    u32 unk_2C;
};
class Model {
public:
    Model(Unk_Layouts* layouts, u32 level, u32 a2)
        : m_layouts(layouts), m_scene(0), m_level(level), m_target(0), unk_B4(0), unk_B5(0), unk_B6(5), unk_B7(1), unk_B8(a2) {
        MakeScene();
        m_target = new (m_layouts->m_heap) t_DllHeading_000006D0();
        f_DllHeading_00001FD0(this);
    }
    virtual ~Model();
    void MakeScene() {
        MakeScene(m_layouts, m_layouts->m_heap);
    }
    void MakeScene(Unk_Layouts* layouts, void* heap) {
        void* allocator = layouts->unk_10;
        void* files = layouts->m_files;
        void* other = layouts->unk_C;
        u32 size = f_DllHeading_000006B8(allocator);
        m_scene = new (heap) t_DllHeading_000006C0();
        f_DllHeading_000006C8(m_scene, files, other, size, 0);
    }
    Unk_Layouts* m_layouts;
    t_DllHeading_000006C0* m_scene;
    t_DllHeading_00002AD0 m_pokemon[3];
    u32 m_level;
    t_DllHeading_000006D0* m_target;
    void* unk_B0;
    u8 unk_B4;
    u8 unk_B5;
    u8 unk_B6;
    u8 unk_B7;
    u32 unk_B8;
};
template <class T, class P>
static void Create(T*& to, P* me) {
    to = new (me->m_heap) T(me->m_layouts);
}
class Process {
public:
    virtual ~Process();
    virtual u32 vf2();
    void SetReady(bool on) { m_isReady = on ? 1 : 0; }
    void MakeLayouts() {
        m_layouts = new (m_heap) t_DllHeading_00003750(m_heap, m_device, m_allocator, unk_34);
    }
    u8 pad_4[0x1C];
    void* m_heap;
    void* m_device;
    void* m_allocator;
    Unk_Shown* m_shown;
    u8 m_isReady;
    u8 pad_31[3];
    u8 unk_34[0x57];
    u8 unk_8B;
    u8 pad_8C[4];
    u32 unk_90;
    u8 pad_94[4];
    t_DllHeading_000006A0* m_resources;
    u8 pad_9C[4];
    Unk_Layouts* m_layouts;
    t_DllHeading_000014C4* m_ball;
    t_DllHeading_00003BCC* m_effect;
    t_DllHeading_00008B24* unk_AC;
    BgUpFront* m_front;
    t_DllHeading_00003298* unk_B4;
    Model* m_model;
    t_DllHeading_00005F00* m_reward;
    t_DllHeading_00001AF4* m_demo;
    t_DllHeading_00008D2C* m_prior;
    t_DllHeading_00000728* m_background;
};
u32 Process::vf2() {
    f_DllHeading_000042E4(this);
    unk_8B = 0;
    m_heap = f_DllHeading_00000698(f_DllHeading_00000400(0x16), 0x89, 0x4E0000, 0, 0);
    m_device = f_DllHeading_00000698(f_DllHeading_00000400(0x17), 0x8A, 0x1500000, 0, 0);
    MakeLayouts();
    m_resources = new (m_heap) t_DllHeading_000006A0(m_heap, m_device, 0x64000);
    f_DllHeading_000006A8(m_resources, 0x20002);
    f_DllHeading_000006B0(0x120001);
    Create(m_ball, this);
    Create(m_effect, this);
    Create(unk_AC, this);
    Create(m_front, this);
    Create(unk_B4, this);
    u32 level = m_shown->m_level;
    m_model = new (m_heap) Model(m_layouts, level, unk_90);
    Create(m_reward, this);
    Create(m_demo, this);
    Create(m_prior, this);
    Create(m_background, this);
    SetReady(false);
    f_DllHeading_000006D8(2, 2);
    return 1;
}
}
}
