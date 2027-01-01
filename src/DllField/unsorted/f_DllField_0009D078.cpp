// file: src/main/unsorted/f_DllField_0009D078__DllField_0x0009D078.cpp
#include "types.h"
#include "Unk_Vector3.h"
//! DllField:0x0009D078 f_DllField_0009D078 set=fpreg
// A step of a field scene's start: makes its parts. Struct and field names are guesses.
struct Unk_Heap;
struct Unk_Scene;
struct Unk_Slots { u32 unk_0[2]; };
struct Unk_Owner {
    u8 pad_0[0x58];
    u32 unk_58;
    u32 unk_5C;
    u8 pad_60[0x1C];
    Unk_Slots unk_7C;
    Unk_Slots unk_84;
};
struct Unk_Game {
    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x15C];
    void* unk_188;
};
struct Unk_Ctx {
    u8 pad_0[0x1C];
    Unk_Game* game;
};
class t_DllField_000A0530 {
public:
    t_DllField_000A0530();
    void SetPlaces(u32 places) { unk_B74 = places; }
    u8 pad_0[0x18];
    u32 unk_18;
    u8 pad_1C[0xA88];
    u32 unk_AA4;
    u8 pad_AA8[0x3C];
    u32 unk_AE4;
    u8 pad_AE8[8];
    void* unk_AF0;
    u8 pad_AF4[0x80];
    u32 unk_B74;
    u8 pad_B78[4];
    void* unk_B7C;
    u8 pad_B80[0x8B8];
};
class t_DllField_0001EFBC {
public:
    t_DllField_0001EFBC();
    u32 unk_0[2];
};
struct Unk_Setup {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_Scene* scene;
};
class t_DllField_0003832C {
public:
    t_DllField_0003832C(const Unk_Setup& setup, void* a2, void* a3);
    u8 pad_0[0x708];
};
struct Unk_HeapPair { u32 unk_0; Unk_Heap* heap; };
struct Unk_Two { Unk_HeapPair* heaps; u32 unk_4; };
struct Unk_TimerBase {
    Unk_TimerBase(Unk_Scene* scene, void* state) : unk_0(scene), unk_4(state) {}
    Unk_Scene* unk_0;
    void* unk_4;
};
class Unk_Timer : public Unk_TimerBase {
public:
    Unk_Timer(Unk_Scene* scene, void* state)
        : Unk_TimerBase(scene, state), unk_8(0), unk_C(0), unk_10(0), unk_14(-1), unk_18(-1), unk_1C(0), unk_1D(0), unk_1E(1) {}
    u8 unk_8;
    u32 unk_C;
    u32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
};
class t_DllField_001073A8 {
public:
    t_DllField_001073A8() : unk_4(0) {}
    virtual void vf0();
    u8 unk_4;
};
class t_DllField_00000E38 {
public:
    t_DllField_00000E38();
    u32 unk_0;
};
class t_DllField_00004B70 {
public:
    t_DllField_00004B70();
    u32 unk_0[2];
};
extern "C" {
void f_DllField_00000420(u32, u32, u32);
void f_DllField_00000330(u32, u32, u32);
void* f_DllField_000005F8();
void f_DllField_00004B50(void*, u32);
void* f_DllField_000004A8(Unk_Ctx*);
void* f_DllField_00000B20(void*, u32);
void* f_DllField_00000B18(void*, u32);
void* f_DllField_00000B10(void*, u32);
void* f_DllField_00002268(void*, u32);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void* f_DllField_00004B68(void*);
void* f_DllField_00000360(Unk_Ctx*);
void f_DllField_0009E3D4(t_DllField_000A0530*, u32, u32, Unk_Ctx*, void*, Unk_Owner*, void*);
void f_DllField_00078CF8(void*, void*);
u32 f_DllField_000041E8(void*);
void* f_DllField_00000F80(Unk_Slots*, u32);
void* f_DllField_00004978(void*);
void f_DllField_00000240(void*);
void f_DllField_00004B78(void*, u32, Unk_Heap*);
void f_DllField_00004B80(void*, void*);
void f_DllField_00004B88(void*);
void f_DllField_00004B90(void*);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
struct Unk_Cells {
    Unk_Cells() : unk_0(0), unk_C(0), unk_18(0), unk_1C(0) {}
    u32 unk_0;
    u32 unk_4[2];
    u32 unk_C;
    u32 unk_10[2];
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20[3];
    t_DllField_00000E38 unk_2C;
    t_DllField_00000E38 unk_30;
};
class Unk_Stage {
public:
    Unk_Stage() : unk_B4(0), unk_C4(0), unk_C8(0), unk_CC(0), unk_D0(0.0f, 0.0f, 0.0f) {}
    void Close() {
        if (task != 0) {
            f_DllField_00000240(f_DllField_00004978(task));
            task = 0;
        }
    }
    void Open(Unk_Heap* heap) {
        if (task != 0) {
            f_DllField_00000330(0, 0, 0);
            Close();
        }
        task = new (heap) t_DllField_00004B70;
        f_DllField_00004B78(task, 1, heap);
        f_DllField_00004B80(task, &unk_4C);
    }
    void Init(Unk_Scene* owner, Unk_Two from) {
        scene = owner;
        heaps = from;
        unk_44 = 0;
        unk_34 = 0;
        unk_58 = 0;
        unk_5C = 0;
        unk_64 = 0;
        unk_68 = 0;
        unk_7C = 0;
        unk_70 = 1.0f;
        unk_54 = 0x27;
        Open(from.heaps->heap);
    }
    Unk_Scene* scene;
    Unk_Two heaps;
    u8 pad_C[0x28];
    u32 unk_34;
    u8 pad_38[0xC];
    u32 unk_44;
    void* task;
    t_DllField_001073A8 unk_4C;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u8 pad_60[4];
    u32 unk_64;
    u32 unk_68;
    u8 pad_6C[4];
    f32 unk_70;
    u8 pad_74[8];
    u32 unk_7C;
    Unk_Cells unk_80;
    u32 unk_B4;
    u8 pad_B8[0xC];
    u32 unk_C4;
    u32 unk_C8;
    u8 unk_CC;
    Unk_Vector3 unk_D0;
};
struct Unk_Scene {
    Unk_Owner* owner;
    Unk_Heap* heap;
    u8 pad_8[0x1C];
    u32 unk_24;
    u8 pad_28[4];
    u32 unk_2C;
    u8 pad_30[0x14];
    Unk_Two unk_44;
    u8 pad_4C[0x14];
    Unk_Ctx* ctx;
    u8 pad_64[0x7A];
    u16 step;
    u16 unk_E0;
    u16 unk_E2;
    u16 unk_E4;
    u8 pad_E6[0x1A];
    t_DllField_000A0530* map;
    u8 pad_104[8];
    Unk_Stage* stage;
    u8 pad_110[0x3C];
    void* unk_14C;
    void* unk_150;
    void* unk_154;
    void* unk_158;
    void* unk_15C;
    u32 unk_160;
    u8 pad_164[0xC];
    u32 unk_170;
    u8 pad_174[0x28];
    t_DllField_0003832C* unk_19C;
    u8 pad_1A0[0x2C];
    t_DllField_0001EFBC* unk_1CC;
    Unk_Timer* timer;
};
static void GetPads(Unk_Scene* me) {
    void* pads = f_DllField_000004A8(me->ctx);
    me->unk_14C = pads;
    me->unk_150 = f_DllField_00000B20(pads, 0);
    me->unk_154 = f_DllField_00000B18(pads, 0);
    me->unk_158 = f_DllField_00000B10(pads, 0);
    me->unk_15C = f_DllField_00002268(pads, 0);
}
static void MakeMap(Unk_Scene* me, void* save) {
    me->map = new (me->heap) t_DllField_000A0530;
    void* place = f_DllField_00004B68(save);
    f_DllField_0009E3D4(me->map, me->unk_24, me->unk_2C, me->ctx, f_DllField_00000360(me->ctx), me->owner, place);
    f_DllField_00078CF8(me->map->unk_B7C, save);
    me->map->SetPlaces(f_DllField_000041E8(save));
    me->unk_1CC = new (me->heap) t_DllField_0001EFBC;
    me->map->unk_AF0 = me->unk_1CC;
}
static void MakePeople(Unk_Scene* me) {
    Unk_Setup setup;
    setup.unk_0 = me->unk_24;
    setup.unk_4 = me->unk_2C;
    setup.unk_8 = me->unk_14C;
    setup.unk_C = me->map->unk_AE4;
    setup.unk_10 = me->map->unk_AA4;
    setup.unk_14 = me->map->unk_18;
    setup.scene = me;
    me->unk_19C = new (me->heap) t_DllField_0003832C(setup, f_DllField_00000F80(&me->owner->unk_84, 3), f_DllField_00000F80(&me->owner->unk_84, 2));
}
static void MakeTimer(Unk_Scene* me, void* state) { me->timer = new (me->heap) Unk_Timer(me, state); }
extern "C" u32 f_DllField_0009D078(Unk_Scene* me) {
    void* save = me->ctx->game->unk_28;
    if (save == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    switch (me->step) {
    case 0:
        f_DllField_00004B50(f_DllField_000005F8(), 1);
        GetPads(me);
        MakeMap(me, save);
        me->unk_170 = me->owner->unk_5C;
        MakePeople(me);
        MakeTimer(me, me->ctx->game->unk_188);
        me->stage = new (me->heap) Unk_Stage;
        me->stage->Init(me, me->unk_44);
        me->unk_160 = me->owner->unk_58;
        f_DllField_00004B88(f_DllField_00000F80(&me->owner->unk_7C, 1));
        f_DllField_00004B90(f_DllField_00000F80(&me->owner->unk_7C, 2));
        me->step++;
    case 1:
        me->unk_E0 = 0;
        me->unk_E2 = 0;
        me->unk_E4 = 0;
        return 1;
    }
    return 0;
}
