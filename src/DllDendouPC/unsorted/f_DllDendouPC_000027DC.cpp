// file: src/main/unsorted/f_DllDendouPC_000027DC__DllDendouPC_0x000027DC.cpp
#include "types.h"
// Start of the hall of fame's screens: the drawing helper, its two cameras and the Pokemon model. The class PokeModel is
// the game's; every other name is a guess.
extern "C" {
void* f_DllDendouPC_000001F0(u32 size, void* heap);
extern const u32 data_005A5700;
extern const u32 data_005A5704;
extern const u32 data_005A5708;
extern const u32 data_005A570C;
}
inline void* operator new(u32 size, void* heap) throw() { return f_DllDendouPC_000001F0(size, heap); }
struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_Vec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};
struct Unk_View { Unk_Vec3 from; Unk_Vec3 to; f32 nearest; f32 farthest; };
struct Unk_Screen { u32 colour; u32 unk_4; u32 depth; u32 place; bool mirrored; };
struct Unk_Setup { Unk_View view; Unk_Screen screen; };
struct Unk_Buffers {
    Unk_Buffers() {
        unk_20 = 8;
        unk_C = 0x40;
        unk_0 = 0;
        unk_8 = 0x80;
        unk_10 = 0x40;
        unk_14 = 0x40;
        unk_18 = 0xC0;
    }
    u32 unk_0; u32 unk_4; u32 unk_8; u32 unk_C; u32 unk_10; u32 unk_14; u32 unk_18; u32 unk_1C; u32 unk_20; };
struct Unk_DendouParam { void* unk_0; void* heap; void* unk_8; void* unk_C; void* unk_10; };
class t_DllDendouPC_000004A8 {
public:
    t_DllDendouPC_000004A8();
    virtual void vf0();
    void* GetScene() const { return scene; }
    u8 unk_4[0x34];
    void* scene;
    u8 unk_3C[0x10];
};
class t_DllDendouPC_000004E0 {
public:
    t_DllDendouPC_000004E0();
    u8 unk_0[0x68];
};
extern "C" {
void f_DllDendouPC_000004B0(void* util, Unk_DendouParam* param, u32 a);
void f_DllDendouPC_000004B8(void* util, s32 a, u32 b, Unk_DendouParam* param, u32 c, const Unk_Buffers* buffers);
void f_DllDendouPC_000004D0(void* util, Unk_DendouParam* param, u32 count, const Unk_Setup* setup, u32 a, u32 b);
void f_DllDendouPC_000004D8(void* util, void* a, u32 b, Unk_DendouParam* param, u32 c, u32 d, u32 e, u32 f);
void f_DllDendouPC_000004E8(void* model, void* a, void* b, u32 kind, u32 c);
void f_DllDendouPC_000004F0(void* util);
}
namespace app {
namespace dendou_pc {
class PokeModel {
public:
    PokeModel(void* heap, void* a, void* b, void* scene, u32 kind) : m_heap(heap), m_8(a), m_C(b), m_scene(scene) {
        m_model = new (m_heap) t_DllDendouPC_000004E0;
        f_DllDendouPC_000004E8(m_model, a, b, kind, 0);
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0;
    }
    virtual ~PokeModel();
    void* m_heap;
    void* m_8;
    void* m_C;
    void* m_scene;
    t_DllDendouPC_000004E0* m_model;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
};
}
}
struct Unk_DendouGraphics {
    void* unk_0;
    void* unk_4;
    t_DllDendouPC_000004A8* util;
    u8 unk_C[0x80];
    app::dendou_pc::PokeModel* model;
};
extern "C" void f_DllDendouPC_00001F64(Unk_DendouGraphics* me, Unk_DendouParam* param);
//! DllDendouPC:0x000027DC f_DllDendouPC_000027DC set=fpreg
extern "C" void f_DllDendouPC_000027DC(Unk_DendouGraphics* me, Unk_DendouParam* param, u32 kind) {
    me->util = new (param->heap) t_DllDendouPC_000004A8;
    f_DllDendouPC_000004B0(me->util, param, 0);
    Unk_Buffers buffers;
    buffers.unk_4 = 0xC;
    buffers.unk_1C = 0x20;
    f_DllDendouPC_000004B8(me->util, -1, 0, param, 1, &buffers);
    static const Unk_Setup setup = {
        { Unk_Vec3(0.0f, 0.0f, 1.0f), Unk_Vec3(0.0f, 0.0f, 0.0f), 1.0f, 1000.0f },
        { data_005A5700, 0, data_005A5704, data_005A5708, data_005A570C != 0 },
    };
    f_DllDendouPC_000004D0(me->util, param, 1, &setup, 0, 0);
    f_DllDendouPC_000004D8(me->util, me->unk_0, 1, param, 1, 2, 1, 1);
    me->model = new (param->heap) app::dendou_pc::PokeModel(param->heap, param->unk_C, param->unk_10, me->util->GetScene(), kind);
    f_DllDendouPC_00001F64(me, param);
    f_DllDendouPC_000004F0(me->util);
}
