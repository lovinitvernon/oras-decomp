// file: src/main/unsorted/sub_0011718C__0x0011718C.cpp
#include "types.h"
// Sets up the weather system and makes one effect of each kind.
// The class names are the game's, all others are guesses.
struct Unk_Heap;
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
extern "C" void* sub_0011ED58(Unk_Heap* heap, u32 size, u32 align);
namespace xy_system {
namespace weather {
class EffectBase {
public:
    EffectBase(Unk_Heap* heap, Unk_Heap* device) : m_heap(heap), m_device(device) {}
    virtual void vf0();
    void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
    Unk_Heap* m_heap;
    Unk_Heap* m_device;
};
class EffectShine : public EffectBase {
public:
    EffectShine(Unk_Heap* heap, Unk_Heap* device) : EffectBase(heap, device) {}
    virtual void vf0();
};
}
}
class t_00122D18 : public xy_system::weather::EffectBase {
public:
    t_00122D18(Unk_Heap* heap, Unk_Heap* device);
    virtual void vf0();
    u8 pad_C[0x114];
};
namespace xy_system {
namespace weather {
class EffectThunder : public t_00122D18 {
public:
    EffectThunder(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
    u8 pad_120[0x18];
};
class EffectRain : public t_00122D18 {
public:
    EffectRain(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
};
class EffectMist : public t_00122D18 {
public:
    EffectMist(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
};
class EffectAsh : public t_00122D18 {
public:
    EffectAsh(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
    u8 pad_120[0x4];
};
class EffectSand : public t_00122D18 {
public:
    EffectSand(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
};
class EffectCloud : public t_00122D18 {
public:
    EffectCloud(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
};
class EffectStorm : public EffectThunder {
public:
    EffectStorm(Unk_Heap* heap, Unk_Heap* device) : EffectThunder(heap, device) {}
    virtual void vf0();
};
class EffectDry : public t_00122D18 {
public:
    EffectDry(Unk_Heap* heap, Unk_Heap* device) : t_00122D18(heap, device) {}
    virtual void vf0();
};
}
}
struct Unk_WeatherOwner;
struct Unk_Weather {
    Unk_WeatherOwner* m_owner;
    f32 m_rate;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 m_kind;
    u8 unk_12;
    u8 m_next;
    f32 unk_14;
    u8 m_last;
    u8 pad_19[3];
    f32 unk_1C;
    u8 unk_20;
    u8 unk_21;
    u8 pad_22[2];
    Unk_Heap* m_heap;
    Unk_Heap* m_device;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u8 pad_38[0x10];
    void* m_memory;
};
extern "C" {
void sub_0011C844(Unk_WeatherOwner* owner, Unk_Heap* device, u32 count, u32 a);
void sub_0011C98C(Unk_WeatherOwner* owner, u32 count, u32 a);
extern xy_system::weather::EffectBase* data_00631140[9];
}
//! 0x0011718C sub_0011718C set=fpreg
extern "C" Unk_Weather* sub_0011718C(Unk_Weather* me, Unk_Heap* heap, Unk_Heap* device, Unk_WeatherOwner* owner) {
    me->m_heap = heap;
    me->m_device = device;
    me->m_owner = owner;
    me->m_rate = 30.0f;
    me->unk_8 = 1;
    me->unk_C = 0;
    me->unk_10 = 0;
    me->m_kind = 9;
    me->unk_12 = 0;
    me->m_next = 9;
    me->unk_14 = 0.0f;
    me->m_last = 9;
    me->unk_1C = 0.0f;
    me->unk_20 = 1;
    me->unk_21 = 1;
    me->unk_2C = 0;
    me->unk_30 = 0;
    me->unk_34 = 0;
    data_00631140[0] = new (heap) xy_system::weather::EffectShine(heap, device);
    data_00631140[1] = new (heap) xy_system::weather::EffectRain(heap, device);
    data_00631140[2] = new (heap) xy_system::weather::EffectThunder(heap, device);
    data_00631140[3] = new (heap) xy_system::weather::EffectMist(heap, device);
    data_00631140[4] = new (heap) xy_system::weather::EffectAsh(heap, device);
    data_00631140[5] = new (heap) xy_system::weather::EffectSand(heap, device);
    data_00631140[6] = new (heap) xy_system::weather::EffectCloud(heap, device);
    data_00631140[7] = new (heap) xy_system::weather::EffectStorm(heap, device);
    data_00631140[8] = new (heap) xy_system::weather::EffectDry(heap, device);
    me->m_memory = sub_0011ED58(device, 0x6400, 4);
    sub_0011C844(me->m_owner, device, 0x3C, 0);
    sub_0011C98C(me->m_owner, 0x3C, 0);
    return me;
}
