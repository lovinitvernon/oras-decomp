// file: src/main/unsorted/f_main_00490984.cpp
#include "types.h"
// Sets the falling weather effect up from its parameters and makes its lists and grains.
// The class's name is the game's (RTTI); every other name is a guess.
class Unk_Heap;
void* sub_001235A8(u32 size, Unk_Heap* heap);  // operator new on a heap
void* sub_00123574(u32 size, Unk_Heap* heap);  // operator new[] on a heap
void* sub_001235A8(u32 size, Unk_Heap* heap);
void* sub_00123574(u32 size, Unk_Heap* heap);
void* operator new(u32 size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
void* operator new[](u32 size, Unk_Heap* heap) throw() {
    return sub_00123574(size, heap);
}
void sub_0014EA9C(u32 a0, u32 a1, u32 a2);
// a list, under the address of its constructor
struct t_00112090 {
    t_00112090(Unk_Heap* heap);
    u8 unk_0[0xC];
};
struct t_001C16A4 {
    t_001C16A4();
    ~t_001C16A4();
    u8 unk_0[0x40];
};
struct t_00374E7C {
    t_00374E7C();
    ~t_00374E7C();
    u8 unk_0[0x4C];
};
namespace xy_system {
namespace weather {
struct Unk_FallParam {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* unk_C;
    void* unk_10;
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
    u8 unk_20;
    u8 unk_21;
    u32 unk_24;
    u32 unk_28;
};
class EffectFallBase {
public:
    virtual ~EffectFallBase();
    void Init(const Unk_FallParam* param);
    Unk_Heap* m_heap;
    Unk_Heap* m_deviceHeap;
    u8 unk_C[0x1C];
    void* unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u8 m_count;
    u8 unk_3D[0xF];
    u32 unk_4C;
    u8 unk_50[0x28];
    t_00112090* m_list;
    t_00112090* m_deviceList;
    t_001C16A4* m_grains;
    t_00374E7C* m_places;
    u8 unk_88[0xC];
    void** m_models;
    u8 unk_98;
    u8 unk_99;
    u32 unk_9C;
    u8 unk_A0[0x2C];
    f32 unk_CC;
    f32 unk_D0;
    u32 unk_D4;
    u8 unk_D8[0x20];
    u8 unk_F8;
    u8 unk_F9;
    u8 m_created;
    void* unk_FC;
    void* unk_100;
    void* unk_104;
    u32 unk_108;
    u8 unk_10C[8];
    u32 unk_114;
    u32 unk_118;
};
//! 0x00490984 _ZN9xy_system7weather14EffectFallBase4InitEPKNS0_13Unk_FallParamE
void EffectFallBase::Init(const Unk_FallParam* param) {
    if (param->unk_0 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    if (param->unk_10 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    if (param->unk_C == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    if (param->unk_14 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    m_created = 1;
    unk_30 = 0;
    unk_FC = param->unk_0;
    unk_28 = param->unk_10;
    unk_100 = param->unk_C;
    unk_104 = param->unk_14;
    unk_108 = param->unk_18;
    unk_34 = param->unk_4;
    unk_38 = param->unk_8;
    unk_F8 = param->unk_20;
    unk_F9 = param->unk_21;
    unk_114 = param->unk_24;
    unk_118 = param->unk_28;
    if (unk_99) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_list != 0) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_deviceList != 0) {
        sub_0014EA9C(0, 0, 0);
    }
    m_list = new (m_heap) t_00112090(m_heap);
    m_deviceList = new (m_deviceHeap) t_00112090(m_deviceHeap);
    m_grains = new (m_heap) t_001C16A4[m_count];
    m_places = new (m_heap) t_00374E7C[m_count];
    m_models = new (m_heap) void*[m_count];
    for (s32 i = 0; i < m_count; i++) {
        m_models[i] = 0;
    }
    unk_CC = 0.0f;
    unk_D0 = 0.0f;
    unk_9C = 0;
    unk_98 = 0;
    unk_D4 = unk_4C;
}
}  // namespace weather
}  // namespace xy_system
