// file: src/main/unsorted/f_DllHologramMail_00003E3C__DllHologramMail_0x00003E3C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllHologramMail:0x00003E3C f_DllHologramMail_00003E3C set=fpreg
#include "Vec3.h"
struct Unk_Look { u8 pad_0[0x34]; void* color; };
class Unk_Node {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual s32 GetCount();
    virtual void* GetAt(s16 at);
};
struct Unk_Model;
class Unk_Motion { public: virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Start(); };
class Unk_Item {
public:
    virtual ~Unk_Item();
    u8 pad_4[8];
    Unk_Look* look;
    Unk_Model* model;
    Unk_Motion* motion;
    u8 pad_18[0x20];
    u32 index;
};
struct Unk_Place { Vec3 scale; Vec3 position; u32 unk_18; };
struct Unk_Scene { u8 pad_0[0x38]; void* renderer; };
struct Unk_Hologram {
    u8 pad_0[8];
    void* loader;
    Unk_Item* items[4];
    u32 count;
    u8 state;
    u8 pad_21[3];
    Unk_Scene* scene;
    u8 pad_28[0x14];
    Unk_Place places[4];
};
extern "C" {
void f_DllHologramMail_000005F8(void* loader);
u32 f_DllHologramMail_000005B0(void* loader, Unk_Model* model);
u32 f_DllHologramMail_00000600(void* loader, Unk_Model* model);
void* f_DllHologramMail_00000608(Unk_Model* model);
void f_DllHologramMail_00006DC8(void** node, void* color);
Unk_Node* f_DllHologramMail_00000610(Unk_Model* model);
bool f_DllHologramMail_00000618(Unk_Model* model, void* renderer, u32 a, u32 slot, u32 b, s32 c);
void f_DllHologramMail_000001F0(u32, u32, u32);
void f_DllHologramMail_00000620(void* renderer, Unk_Motion* motion, u32 a);
void f_DllHologramMail_00000628(void* renderer, Unk_Motion* motion, u32 slot);
void f_DllHologramMail_00000630(Unk_Model* model, const Vec3* scale);
void f_DllHologramMail_00000398(Unk_Model* model, const Vec3* position);
void f_DllHologramMail_00000638(Unk_Motion* motion, const Vec3* scale);
void f_DllHologramMail_00000640(Unk_Motion* motion, const Vec3* position);
void f_DllHologramMail_00000648(Unk_Model* model, u32 a);
void f_DllHologramMail_00000650(Unk_Model* model, u32 a);
void f_DllHologramMail_00000658(Unk_Model* model, u32 a, u32 b);
bool f_DllHologramMail_00000598(void* loader);
void f_DllHologramMail_000005A0(void* renderer, Unk_Motion* motion);
void f_DllHologramMail_000005A8(Unk_Model* model, void* renderer, u32 a, s32 b);
}
static void Paint(void* node, Unk_Item* item) {
    f_DllHologramMail_00006DC8(&node, item->look->color);
}
static void PaintAll(Unk_Item* item) {
    if (f_DllHologramMail_00000608(item->model)) {
        Paint(f_DllHologramMail_00000608(item->model), item);
    } else if (f_DllHologramMail_00000610(item->model)) {
        for (s32 i = 0; i < f_DllHologramMail_00000610(item->model)->GetCount(); i++) {
            if (f_DllHologramMail_00000610(item->model)->GetAt(i)) {
                Paint(f_DllHologramMail_00000610(item->model)->GetAt(i), item);
            }
        }
    }
}
static void Add(Unk_Item* item, void* renderer, u32 index, const u32& kind, u32 layer) {
    item->index = index;
    if (!f_DllHologramMail_00000618(item->model, renderer, kind, index, 0, -1)) {
        f_DllHologramMail_000001F0(0, 0, 0);
    }
    f_DllHologramMail_00000620(renderer, item->motion, layer);
    f_DllHologramMail_00000628(renderer, item->motion, index);
}
static void SetPlace(Unk_Item* item, const Vec3* scale, const Vec3* position) {
    f_DllHologramMail_00000630(item->model, scale);
    f_DllHologramMail_00000398(item->model, position);
    f_DllHologramMail_00000638(item->motion, scale);
    f_DllHologramMail_00000640(item->motion, position);
}
static void SetSpeed(Unk_Item* item, u32 a) {
    f_DllHologramMail_00000648(item->model, a);
}
static void Play(Unk_Item* item) {
    f_DllHologramMail_00000650(item->model, 0);
    f_DllHologramMail_00000658(item->model, 1, 9);
}
static void Remove(Unk_Item* item, void* renderer) {
    f_DllHologramMail_000005A0(renderer, item->motion);
    f_DllHologramMail_000005A8(item->model, renderer, 0, -1);
}
static bool Close(Unk_Item* item, void* loader) {
    bool closed = f_DllHologramMail_000005B0(loader, item->model) != 0;
    item->model = 0;
    item->motion->Start();
    return closed;
}
static Unk_Model* GetModel(Unk_Hologram* me, u32 at) {
    return me->items[at]->model;
}
static bool IsLoaded(Unk_Hologram* me) {
    u32 loaded = 1;
    for (u32 i = 0; i < me->count; i++) {
        loaded &= f_DllHologramMail_00000600(me->loader, GetModel(me, i));
    }
    return loaded;
}
extern "C" void f_DllHologramMail_00003E3C(Unk_Hologram* me) {
    f_DllHologramMail_000005F8(me->loader);
    switch (me->state) {
    case 1:
        if (IsLoaded(me)) {
            for (u32 i = 0; i < me->count; i++) {
                PaintAll(me->items[i]);
                Add(me->items[i], me->scene->renderer, i, 0, 0);
                SetPlace(me->items[i], &me->places[i].scale, &me->places[i].position);
                SetSpeed(me->items[i], 0);
                Play(me->items[i]);
            }
            me->state = 2;
        }
        break;
    case 2:
        break;
    case 3:
        if (!f_DllHologramMail_00000598(me->loader)) {
            f_DllHologramMail_000001F0(0, 0, 0);
        }
        for (u32 i = 0; i < me->count; i++) {
            Remove(me->items[i], me->scene->renderer);
        }
        me->state = 4;
        break;
    case 4:
        for (u32 i = 0; i < me->count; i++) {
            if (!Close(me->items[i], me->loader)) {
                f_DllHologramMail_000001F0(0, 0, 0);
            }
            if (me->items[i] != 0) {
                delete me->items[i];
                me->items[i] = 0;
            }
        }
        me->state = 0;
        break;
    }
}
