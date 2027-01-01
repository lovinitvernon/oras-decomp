// file: src/main/unsorted/fish_03F8.cpp
//! DllFieldEventFishing:0x000003F8 f_DllFieldEventFishing_000003F8
#include "types.h"

// All types and field names are guesses based on the fishing event and its caller.
struct Unk_Node {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void Enable(bool);
    virtual void vf44();
    virtual void SetMode(u32);
};
struct Unk_Field { u8 pad[0x7C]; void* world; };
struct Unk_Context { u8 pad[0x10C]; Unk_Field* field; };
struct Unk_Location { void* parent; u32 place; };
struct Unk_Transform { u32 data[14]; };
struct Unk_Position { float x, y, z; };
struct Unk_Option {
    u32 kind, value;
    void Set(u32 type, u32 parameter) { kind = type; value = parameter; }
};
struct Unk_Options {
    Unk_Option first, second;
    Unk_Options() {
        second.Set(4, 0);
        first.Set(4, 0);
    }
};
struct Unk_Group { void* end; void* left; void* center; void* right; };
struct Unk_FishingEvent {
    u8 pad_0[0x2C];
    Unk_Context* context;
    u8 pad_30[12];
    void* player;
    u8 pad_40[16];
    void* model;
    void* heap;
    void* device;
    Unk_Location location;
    Unk_Group parts[6];
    Unk_Node* node;
    void* scene;
};

extern "C" {
void* f_DllFieldEventFishing_00000180(u32, void*);
void* f_DllFieldEventFishing_00000188(void*);
void f_DllFieldEventFishing_00000190(void*, Unk_Location, u32, void*);
void* f_DllFieldEventFishing_00000198(void*);
void* f_DllFieldEventFishing_000001A0(void*);
void f_DllFieldEventFishing_000001A8(void*, Unk_Location, u32, Unk_Node**, u32, Unk_Options*);
void f_DllFieldEventFishing_000001B0(Unk_Transform*, void*, Unk_Field*);
void f_DllFieldEventFishing_000001B8(Unk_Transform*, void*, Unk_Field*);
u8 f_DllFieldEventFishing_000001C0(void*);
void f_DllFieldEventFishing_000001C8(void*, u8, Unk_Transform*, u32);
void f_DllFieldEventFishing_000001D0(Unk_Transform*, Unk_Transform*);
void f_DllFieldEventFishing_000001D8(void*, Unk_Transform*, Unk_Transform*);
void f_DllFieldEventFishing_000001E0(Unk_Transform*, Unk_Position*);
void f_DllFieldEventFishing_000001E8(Unk_Node*, Unk_Position*);
bool f_DllFieldEventFishing_000001F0(void*, Unk_Node*, u32);
void f_DllFieldEventFishing_000001F8(u32, u32, u32);
bool f_DllFieldEventFishing_00000200(void*, Unk_Node*, u32);
}

template <u32 Size, void* (*Construct)(void*)>
inline void* MakePart(void* device) {
    void* p = f_DllFieldEventFishing_00000180(Size, device);
    return p ? Construct(p) : p;
}

template <u32 base>
inline void AttachGroup(Unk_FishingEvent* me, Unk_Group& group) {
    group.end = MakePart<16, f_DllFieldEventFishing_00000188>(me->device);
    f_DllFieldEventFishing_00000190(me->model, me->location, base + 3, group.end);
    group.left = MakePart<28, f_DllFieldEventFishing_00000198>(me->device);
    f_DllFieldEventFishing_00000190(me->model, me->location, base, group.left);
    group.center = MakePart<16, f_DllFieldEventFishing_000001A0>(me->device);
    f_DllFieldEventFishing_00000190(me->model, me->location, base + 1, group.center);
    group.right = MakePart<28, f_DllFieldEventFishing_00000198>(me->device);
    f_DllFieldEventFishing_00000190(me->model, me->location, base + 2, group.right);
}

extern "C" void f_DllFieldEventFishing_000003F8(Unk_FishingEvent* me) {
    Unk_Options options;
    AttachGroup<0>(me, me->parts[0]);
    AttachGroup<4>(me, me->parts[1]);
    AttachGroup<8>(me, me->parts[2]);
    AttachGroup<12>(me, me->parts[3]);
    AttachGroup<21>(me, me->parts[4]);
    f_DllFieldEventFishing_000001A8(me->model, me->location, 16, &me->node, 0, &options);
    AttachGroup<17>(me, me->parts[5]);

    Unk_Transform origin, target;
    f_DllFieldEventFishing_000001B0(&origin, me->context->field->world, me->context->field);
    f_DllFieldEventFishing_000001B8(&target, me->context->field->world, me->context->field);
    u8 direction = f_DllFieldEventFishing_000001C0(me->player);
    f_DllFieldEventFishing_000001C8(me->player, direction, &origin, 2);
    f_DllFieldEventFishing_000001D0(&origin, &target);
    f_DllFieldEventFishing_000001D8(me->player, &target, &target);
    Unk_Position pos;
    f_DllFieldEventFishing_000001E0(&target, &pos);
    f_DllFieldEventFishing_000001E8(me->node, &pos);

    Unk_Node* node = me->node;
    if (!f_DllFieldEventFishing_000001F0(me->scene, node, 0))
        f_DllFieldEventFishing_000001F8(0, 0, 0);
    if (!f_DllFieldEventFishing_00000200(me->scene, node, 0))
        f_DllFieldEventFishing_000001F8(0, 0, 0);
    node->Enable(true);
    me->node->SetMode(0);
}

