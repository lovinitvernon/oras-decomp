// file: src/main/unsorted/f_DllField_00037228__DllField_0x00037228.cpp
#include "types.h"

// Opens the animations of a model file. Classes are named after their constructors, all other names are guesses.

//! DllField:0x00037228 f_DllField_00037228 set=fpreg
struct Unk_Heap;
extern "C" void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
struct Unk_Allocator {
    u32 unk_0;
    Unk_Heap* heap;
};
class t_DllField_00001748 {
public:
    t_DllField_00001748();
    virtual ~t_DllField_00001748();
    u8 unk_4[0x48];
};
typedef t_DllField_00001748 Unk_Resource;
class Unk_Anim {
public:
    virtual ~Unk_Anim();
    virtual void vf2();
    virtual void Open(Unk_Allocator* heap, Unk_Allocator* device, Unk_Resource* resource, u32 at);
};
class t_DllField_00000958 : public Unk_Anim {
public:
    t_DllField_00000958();
    u8 unk_4[0x18];
};
class t_DllField_00000948 : public Unk_Anim {
public:
    t_DllField_00000948();
    u8 unk_4[0xC];
};
struct Unk_AnimSet {
    u32 unk_0;
    Unk_Allocator* heap;
    Unk_Allocator* device;
    u8 unk_C[0x4C];
    void* target;
    Unk_Resource* resource;
    void* file;
    Unk_Anim** anims;
    u32 count;
    void* memory;
};
extern "C" {
void f_DllField_00001750(Unk_Resource*, void*);
bool f_DllField_00001758(Unk_Resource*, Unk_Allocator*, Unk_Allocator*, void*, u32);
u32 f_DllField_00000950(Unk_Resource*);
u32 f_DllField_00000940(Unk_Resource*);
void* f_DllField_000004B0(u32, Unk_Heap*);
void* f_DllField_000017E8(Unk_Heap*, u32);
void f_DllField_00001DC8(void*, u32);
void f_DllField_00001DD0(Unk_Anim*, void*);
void f_DllField_000017D8(Unk_Resource*);
void f_DllField_00000420(u32, u32, u32);
void f_DllField_00001768(Unk_Resource*, u32);
}
static bool BindTarget(Unk_AnimSet* me) {
    if (!f_DllField_00001758(me->resource, me->heap, me->device, me->target, 0)) {
        f_DllField_000017D8(me->resource);
        return false;
    }
    return true;
}
extern "C" void f_DllField_00037228(Unk_AnimSet* me) {
    if (me->file == 0 || me->resource != 0 || me->target == 0) {
        return;
    }
    me->resource = new (me->heap->heap) t_DllField_00001748();
    f_DllField_00001750(me->resource, me->file);
    f_DllField_00001758(me->resource, me->heap, me->device, 0, 0);
    u32 count = f_DllField_00000950(me->resource);
    count += f_DllField_00000940(me->resource);
    u32 at = 0;
    if (count != 0) {
    me->count = count;
    me->anims = static_cast<Unk_Anim**>(f_DllField_000004B0(count * 4, me->heap->heap));
    me->memory = f_DllField_000017E8(me->heap->heap, me->count * 4);
    f_DllField_00001DC8(me->memory, me->count * 4);
    if (!BindTarget(me)) {
        f_DllField_00000420(0, 0, 0);
    }
    for (u32 i = 0; i < f_DllField_00000950(me->resource); i++) {
        t_DllField_00000958* anim = new (me->heap->heap) t_DllField_00000958();
        anim->Open(me->heap, me->device, me->resource, i);
        f_DllField_00001DD0(anim, me->target);
        me->anims[at] = anim;
        at++;
    }
    for (u32 i = 0; i < f_DllField_00000940(me->resource); i++) {
        t_DllField_00000948* anim = new (me->heap->heap) t_DllField_00000948();
        me->anims[at] = anim;
        anim->Open(me->heap, me->device, me->resource, i);
        at++;
    }
    } else {
        f_DllField_00001768(me->resource, 1);
        delete me->resource;
        me->resource = 0;
        me->anims = 0;
        me->count = 0;
        me->file = 0;
        me->memory = 0;
    }
}
