// file: src/DllField/field/mmodel/EffectEncKusa/f_DllField_0003A2E0.cpp
#include "types.h"

// Makes the model of a field shadow on first use, then puts it in the scene.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Heaps {
    void* unk_0;
    void* heap;
};

struct Unk_ResourceSet {
    void* unk_0;
    u32 unk_4;
};

struct t_DllField_000152A4 {
    t_DllField_000152A4();
    void Set(u8 newKind, u32 newCount) {
        kind = newKind;
        count = newCount;
    }
    u8 kind;
    u32 count;
    u32 unk_8[3];
};

extern "C" {
void* memset(void* to, int value, u32 size);
void f_DllField_00001F20(Unk_ResourceSet* set);
void f_DllField_00082FE4(void* source, Unk_ResourceSet* set);
void* f_DllField_000001F8(u32 size, void* heap);
void f_DllField_00001F28(void* model, Unk_Heaps* heaps, u32 count, const t_DllField_000152A4* setups);
void f_DllField_000018F8(void* model, void* anim);
void f_DllField_00001900(void* model, void* anim);
void f_DllField_00000970(void* scene, void* model, u32 a);
void f_DllField_00000978(void* scene, void* model, u32 a);
void f_DllField_000017A0(void* model, const Vec3* scale);
bool f_DllField_00082F68(const Vec3* scale, u32 kind);
void f_DllField_00082E74(u32* kind, const Vec3* scale);
}

inline void* operator new(u32 size, void* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

struct t_DllField_00001DF8 {
    t_DllField_00001DF8();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(Unk_Heaps* heaps, void* resource, u32 at, u32 a, Unk_ResourceSet* set);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 on);
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(u32 at, void* anim);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 at, f32 speed);
    virtual void vfD0();
    virtual void vfD4(u32 at, f32 frame);
    u8 pad_4[0x15C];
};

struct t_DllField_0002F4B0 {
    t_DllField_0002F4B0();
    u32 unk_0[3];
};

struct Unk_ModelSlot {
    t_DllField_00001DF8* model;
    t_DllField_0002F4B0* anim;
    u8 colors[4];
    u32 unk_C;
    u8 kind;
    bool hidden;
};

//! DllField:0x0003A2E0 f_DllField_0003A2E0 set=fpreg
extern "C" void f_DllField_0003A2E0(void* source, void* scene, Unk_ModelSlot* slot, u8 kind, u32* state,
    const Vec3* scale, u32 at, void* anim, Unk_Heaps* heaps, void* resource, f32 speed) {
    if (slot->model == 0) {
        Unk_ResourceSet set;
        f_DllField_00001F20(&set);
        f_DllField_00082FE4(source, &set);
        set.unk_0 = 0;
        t_DllField_000152A4 setups[9];
        for (u32 i = 0; i < 4; i++) {
            setups[i].Set(1, 12);
        }
        for (u32 i = 4; i < 9; i++) {
            setups[i].Set(2, 12);
        }
        slot->model = new (heaps->heap) t_DllField_00001DF8();
        slot->anim = new (heaps->heap) t_DllField_0002F4B0();
        slot->model->vf10(heaps, resource, at, 0, &set);
        f_DllField_00001F28(slot->model, heaps, 9, setups);
        f_DllField_000018F8(slot->model, slot->anim);
        f_DllField_00001900(slot->model, slot->anim);
        if (anim != 0) {
            slot->model->vfC0(8, anim);
            slot->model->vfD4(8, 0.0f);
            slot->model->vfCC(8, speed);
        }
    }
    f_DllField_00000970(scene, slot->model, 0);
    f_DllField_00000978(scene, slot->model, 0);
    f_DllField_000017A0(slot->model, scale);
    slot->kind = kind;
    memset(slot->colors, 4, sizeof(slot->colors));
    if (f_DllField_00082F68(scale, *state)) {
        slot->model->vf40(0);
    } else {
        slot->model->vf40(1);
        f_DllField_00082E74(state, scale);
    }
    slot->hidden = false;
}
