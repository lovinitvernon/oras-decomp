// file: src/main/unsorted/_ZN3app6puzzle7Process3vf2Ev__DllPuzzle_0x0000B018.cpp
#include "types.h"
// Every type, field and helper name here is a guess unless the game names it; the offsets and calls are the game's.
//! DllPuzzle:0x0000B018 _ZN3app6puzzle7Process3vf2Ev set=fpreg
extern "C" {
void f_DllPuzzle_000053F4(void*);
void* f_DllPuzzle_000001B0(u32 id);
void* f_DllPuzzle_00000A68(void* heap, u32 id, u32 size, u32 a, u32 b);
void* f_DllPuzzle_00000288(u32 size, void* heap);
void f_DllPuzzle_00000A88(void* resources, u32 id);
void f_DllPuzzle_00000A90(u32 id);
void f_DllPuzzle_00008764(void* camera);
void f_DllPuzzle_00001944(void* bg);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllPuzzle_00000288(size, heap); }
struct t_DllPuzzle_00000A70 {
    t_DllPuzzle_00000A70(void* heap);
    u32 unk_0[3];
};
struct t_DllPuzzle_00000A78 {
    t_DllPuzzle_00000A78();
    u32 unk_0;
    void* m_heap;
    void* m_deviceHeap;
    t_DllPuzzle_00000A70* m_allocator;
    t_DllPuzzle_00000A70* m_deviceAllocator;
    u32 unk_14;
};
struct t_DllPuzzle_00009650 {
    t_DllPuzzle_00009650(void* heap, void* device, void* a, void* b, void* c, void* d, void* e);
    u8 pad_0[0x30];
    void* m_scene;
    u8 pad_34[0x10];
};
struct t_DllPuzzle_00000A80 {
    t_DllPuzzle_00000A80(void* heap, void* device, u32 size);
    u8 pad_0[0x2C];
};
struct t_DllPuzzle_0000B560 {
    t_DllPuzzle_0000B560();
    u32 unk_0[12];
};
struct t_DllPuzzle_00000A98 {
    t_DllPuzzle_00000A98();
    u32 unk_0[6];
};
struct t_DllPuzzle_00004834 {
    t_DllPuzzle_00004834(t_DllPuzzle_00009650* context);
    u8 pad_0[0x167C];
};
struct t_DllPuzzle_00001754 {
    t_DllPuzzle_00001754(t_DllPuzzle_00009650* context);
    u8 pad_0[0x20];
};
struct t_DllPuzzle_0000838C {
    t_DllPuzzle_0000838C(t_DllPuzzle_00009650* context);
    u8 pad_0[0x50];
};
struct t_DllPuzzle_0000304C {
    t_DllPuzzle_0000304C(t_DllPuzzle_00009650* context);
    u8 pad_0[0x64];
};
struct t_DllPuzzle_0000BD08 {
    t_DllPuzzle_0000BD08(t_DllPuzzle_00009650* context, void* game, u8 level);
    u8 pad_0[0xD8];
};
struct Unk_PuzzleShown {
    u8 pad_0[0x14];
    void* m_game;
    u8 pad_18[0x1E4];
    u8 unk_1FC;
    u8 unk_1FD;
    u8 unk_1FE;
    void Open(bool a) {
        unk_1FC = 1;
        unk_1FE = a ? 1 : 0;
    }
};
template <class T, class P>
static void Create(T*& to, P* me) {
    to = new (me->m_heap) T(me->m_context);
}
namespace app {
namespace puzzle {
class Camera {
public:
    Camera(t_DllPuzzle_00009650* context)
        : m_context(context), unk_8(1), m_scene(context->m_scene), unk_10(28.0f), unk_14(28.0f), unk_18(36.0f), unk_1C(0),
          unk_20(2), unk_21(0), unk_22(5), unk_23(5) {
        f_DllPuzzle_00008764(this);
    }
    virtual ~Camera();
    t_DllPuzzle_00009650* m_context;
    u8 unk_8;
    void* m_scene;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    u32 unk_1C;
    u8 unk_20;
    u8 unk_21;
    u8 unk_22;
    u8 unk_23;
    u8 pad_24[0x54];
    t_DllPuzzle_0000B560 m_parts[3];
};
class Bg {
public:
    Bg(t_DllPuzzle_00009650* context) : unk_4(4), m_context(context), m_scene(context->m_scene), unk_10(0) {
        f_DllPuzzle_00001944(this);
    }
    virtual ~Bg();
    u8 unk_4;
    t_DllPuzzle_00009650* m_context;
    void* m_scene;
    u32 unk_10;
    u32 unk_14;
    t_DllPuzzle_00000A98 m_file;
};
class Process {
public:
    virtual ~Process();
    virtual u32 vf2();
    void MakeContext() {
        m_context = new (m_heap) t_DllPuzzle_00009650(m_heap, m_device, m_allocator, m_deviceAllocator, m_heaps, unk_3C, unk_44);
    }
    u32 Ready(u8 ready) {
        m_isReady = ready;
        return 1;
    }
    void* GetHeap() const { return m_heap; }
    u32 m_step;
    u8 pad_8[0x18];
    bool m_isReady;
    void* m_heap;
    void* m_device;
    t_DllPuzzle_00000A70* m_allocator;
    t_DllPuzzle_00000A70* m_deviceAllocator;
    t_DllPuzzle_00000A78* m_heaps;
    t_DllPuzzle_00000A80* m_resources;
    void* unk_3C;
    Unk_PuzzleShown* m_shown;
    u8 unk_44[0x6C];
    u32 m_level;
    u8 pad_B4[0xC];
    t_DllPuzzle_00009650* m_context;
    Camera* m_camera;
    Bg* m_bg;
    t_DllPuzzle_0000BD08* unk_CC;
    t_DllPuzzle_00004834* unk_D0;
    t_DllPuzzle_00001754* unk_D4;
    t_DllPuzzle_0000838C* unk_D8;
    t_DllPuzzle_0000304C* unk_DC;
};
u32 Process::vf2() {
    m_shown->Open(false);
    f_DllPuzzle_000053F4(this);
    m_heap = f_DllPuzzle_00000A68(f_DllPuzzle_000001B0(0x16), 0x8B, 0x4E0000, 0, 0);
    m_device = f_DllPuzzle_00000A68(f_DllPuzzle_000001B0(0x17), 0x8C, 0x1500000, 0, 0);
    if (m_allocator == 0) {
        m_allocator = new (m_heap) t_DllPuzzle_00000A70(m_heap);
    }
    if (m_deviceAllocator == 0) {
        m_deviceAllocator = new (m_heap) t_DllPuzzle_00000A70(m_device);
    }
    m_heaps = new (m_heap) t_DllPuzzle_00000A78();
    m_heaps->m_heap = m_heap;
    m_heaps->m_allocator = m_allocator;
    m_heaps->m_deviceHeap = m_device;
    m_heaps->m_deviceAllocator = m_deviceAllocator;
    MakeContext();
    m_resources = new (m_heap) t_DllPuzzle_00000A80(m_heap, m_device, 0x64000);
    f_DllPuzzle_00000A88(m_resources, 0x20003);
    f_DllPuzzle_00000A88(m_resources, 0x20004);
    f_DllPuzzle_00000A90(0x120002);
    Create(m_camera, this);
    Create(unk_D0, this);
    Create(unk_D4, this);
    Create(unk_D8, this);
    Create(unk_DC, this);
    Create(m_bg, this);
    void* game = m_shown->m_game;
    unk_CC = new (m_heap) t_DllPuzzle_0000BD08(m_context, game, m_level);
    Ready(1);
    return 1;
}
}
}
