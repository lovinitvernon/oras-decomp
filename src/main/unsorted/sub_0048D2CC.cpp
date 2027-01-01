// file: src/main/unsorted/sub_0048D2CC__0x0048D2CC.cpp
#include "types.h"

// Loads a model file in the background and unpacks it into the owner's heap. All names are guesses.
//! 0x0048D2CC sub_0048D2CC set=fpreg
class Unk_Heap {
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
    virtual void* GetMemory();
};
struct Unk_Owner {
    u32 unk_0;
    void* heap;
};
struct Unk_Unpacked {
    u8 unk_0[0x24];
};
struct Unk_Loaded {
    void* data;
    u32 size;
    void Set(void* data_, u32 size_) {
        size = size_;
        data = data_;
    }
};
struct Unk_Loader {
    u8 pad_0[0x10];
    u8 kind;
    u8 pad_11[0x13];
    u8 isOther;
    u8 pad_25[0x1B];
    void* active;
    u8 mode;
    u8 pad_45[7];
    Unk_Owner* owner;
    u32 unk_50;
    void* archive;
    u32 step;
    Unk_Loaded model;
    Unk_Loaded motion;
};

class t_001F3908 {
public:
    t_001F3908(void* memory);
    u8 unk_0[4];
};
extern "C" {
bool sub_0036EEFC(void* archive);
bool sub_0036ECC4(void* archive);
Unk_Heap* sub_0012BCA4(u32 id);
u32 sub_0011CA10(void* archive, u32 at);
void* sub_0011ED58(void* heap, u32 size, s32 align);
u32 sub_0036ED10(void* archive, void* heap, u32 at, void* to, u32 a, u32 b, u32 c);
u32 sub_00132374(void* data);
void sub_0036B7BC(Unk_Unpacked* unpacked);
void sub_0036B674(Unk_Unpacked* unpacked, void* heap, void* data, u32 size, void** out);
bool sub_0014B904(Unk_Unpacked* unpacked);
void sub_0036B7D8(Unk_Unpacked* unpacked);
void sub_00139DA4(void* memory);
bool sub_0015F814(void* data, u32 size, void* to);
void sub_0048D140(Unk_Loader* me);
void sub_0014EA9C(u32, u32, u32);
}

static bool IsDone(Unk_Loader* me) {
    if (me->active == 0) {
        return true;
    }
    return me->mode == 2;
}

extern "C" bool sub_0048D2CC(Unk_Loader* me) {
    void* data;
    if (me->active != 0) {
        u32 step = me->step;
        if (step == 1) {
            if (sub_0036EEFC(me->archive)) {
                u32 at = 0;
                Unk_Heap* heap = sub_0012BCA4(0xC);
                u32 size = sub_0011CA10(me->archive, at);
                data = sub_0011ED58(heap, size, -0x80);
                sub_0036ED10(me->archive, heap->GetMemory(), at, data, 0x11, 0, 0);
                me->model.data = data;
                me->model.size = size;
                me->step++;
            }
        } else if (step == 2) {
            if (!sub_0036ECC4(me->archive)) {
                void* heap = me->owner->heap;
                u32 size = sub_00132374(me->model.data);
                Unk_Unpacked unpacked;
                void* out;
                sub_0036B7BC(&unpacked);
                sub_0036B674(&unpacked, heap, me->model.data, me->model.size, &out);
                if (sub_0014B904(&unpacked)) {
                    sub_0014EA9C(0, 0, 0);
                }
                sub_00139DA4(me->model.data);
                me->model.Set(out, size);
                sub_0036B7D8(&unpacked);
                me->step++;
            }
        } else if (step == 3) {
            if (!sub_0036ECC4(me->archive)) {
                u32 at;
                if (me->kind < 4) {
                    me->isOther = 0;
                    at = 1;
                } else {
                    me->isOther = 1;
                    at = 2;
                }
                Unk_Heap* heap = sub_0012BCA4(0xC);
                u32 size = sub_0011CA10(me->archive, at);
                data = sub_0011ED58(heap, size, -0x80);
                sub_0036ED10(me->archive, heap->GetMemory(), at, data, 0x11, 0, 0);
                me->motion.data = data;
                me->motion.size = size;
                me->step++;
            }
        } else if (step == 4) {
            if (!sub_0036ECC4(me->archive)) {
                void* heap = me->owner->heap;
                if (sub_00132374(me->motion.data) > 0x68000) {
                    sub_0014EA9C(0, 0, 0);
                }
                u32 size = me->motion.size;
                data = sub_0011ED58(heap, 0x68000, 0x80);
                t_001F3908 reader(data);
                if (sub_0015F814(me->motion.data, size, data)) {
                    sub_0014EA9C(0, 0, 0);
                }
                sub_00139DA4(me->motion.data);
                me->motion.data = data;
                me->motion.size = 0x68000;
                sub_0048D140(me);
                me->mode = 2;
                me->step = 0;
            }
        }
    }
    return IsDone(me);
}
