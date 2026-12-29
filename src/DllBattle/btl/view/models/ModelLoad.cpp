#include "types.h"

// Makes the model of something that stands in the battle's picture from its file: one of three classes, by the kind
// (types named by an address are known by their constructor; the other names are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_00001470(void* res, void* alloc, void* device, void* shaders, u32 a);
void f_DllBattle_00000A68(void* res);
void f_DllBattle_000019B0(void* model, void* alloc, u32 count);
void f_DllBattle_00063D0C(void* me, u32 flags);
}

struct Unk_ModelSetup {
    Unk_ModelSetup() {
        a = 0;
        c = 4;
        d = 0;
        b = 0;
    }
    u32 a;
    u32 b;
    u32 c;
    u32 d;
};

struct t_DllBattle_000019A0 {
    t_DllBattle_000019A0();
    u32 a;
    u32 b;
    u32 c;
    u32 d;
};

struct Unk_LargeModel {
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
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void Create(void* alloc, void* device, void* res, u32 a, const void* setup);
};

struct Unk_SmallModel {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void Create(void* alloc, void* device, void* res, u32 a, const void* setup);
};

struct t_DllBattle_00001990 : public Unk_LargeModel {
    t_DllBattle_00001990();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_4[0x178];
};

struct t_DllBattle_00001998 : public Unk_LargeModel {
    t_DllBattle_00001998();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_4[0x3B00];
};

struct t_DllBattle_000019A8 : public Unk_SmallModel {
    t_DllBattle_000019A8();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_4[0x15C];
};

struct Unk_ShadersA {
    u8 unk_0[0x18];
    void* shaders;
};

struct Unk_ShadersB {
    u8 unk_0[0xA8];
    void* shaders;
};

struct Unk_ModelRoom {
    u8 unk_0[0x20];
    void* heapA;
    u8 unk_24[8];
    void* heapB;
    u8 unk_30[0x38];
    void* alloc;
    void* deviceA;
    void* deviceB;
    u8 unk_74[0x18];
    Unk_ShadersA* own;
    u8 unk_90[0x98];
    Unk_ShadersB* shared;
};

struct Unk_ModelHolder {
    u8 unk_0[0xB8];
    Unk_ModelRoom* room;
    u8 unk_BC[0x38];
    void* model;
    u8 unk_F8[8];
    t_DllBattle_00001998* big;
    u8 unk_104[0x34];
    u8 second;
};

//! DllBattle:0x00063924 f_DllBattle_00063924 set=fpreg
extern "C" void f_DllBattle_00063924(Unk_ModelHolder* me, void* res, u32 flags) {
    void* heap;
    void* device;
    void* alloc = me->room->alloc;
    if (me->second) {
        heap = me->room->heapB;
        device = me->room->deviceB;
    } else {
        heap = me->room->heapA;
        device = me->room->deviceA;
    }
    if (flags & 8) {
        Unk_ModelSetup setup;
        const Unk_ShadersA* from = me->room->own;
        f_DllBattle_00001470(res, alloc, device, from->shaders, 0);
        f_DllBattle_00000A68(res);
        t_DllBattle_00001990* made = new (heap) t_DllBattle_00001990;
        made->Create(alloc, device, res, 0, &setup);
        me->model = made;
        me->big = 0;
    } else if (flags & 0x20000) {
        Unk_ModelSetup setup;
        const Unk_ShadersA* from = me->room->own;
        f_DllBattle_00001470(res, alloc, device, from->shaders, 0);
        f_DllBattle_00000A68(res);
        me->big = new (heap) t_DllBattle_00001998;
        me->big->Create(alloc, device, res, 0, &setup);
        me->model = me->big;
    } else {
        t_DllBattle_000019A0 setup;
        setup.a = 0;
        if (flags & 0x2060) {
            const Unk_ShadersB* from = me->room->shared;
            f_DllBattle_00001470(res, alloc, device, from->shaders, 0);
        }
        f_DllBattle_00000A68(res);
        me->big = 0;
        t_DllBattle_000019A8* made = new (heap) t_DllBattle_000019A8;
        me->model = made;
        made->Create(alloc, device, res, 0, &setup);
    }
    f_DllBattle_000019B0(me->model, alloc, 3);
    f_DllBattle_00063D0C(me, flags);
}
