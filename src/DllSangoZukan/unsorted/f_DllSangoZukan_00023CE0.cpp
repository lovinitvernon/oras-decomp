// file: src/main/unsorted/f_DllSangoZukan_00023CE0__DllSangoZukan_0x00023CE0.cpp
#include "types.h"
// Loads the two archives of the picture book. All type and field names are guesses.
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
    virtual Unk_Heap* GetLower();
};
struct Unk_Request {
    Unk_Request() : priority(0x10), unk_8(0), unk_C(false), heap(0), workHeap(0), dataHeap(0), id(0), data(0), size(0) {}
    u8 priority;
    u32 file;
    u32 unk_8;
    bool unk_C;
    Unk_Heap* heap;
    Unk_Heap* workHeap;
    Unk_Heap* dataHeap;
    u32 id;
    void** data;
    u32* size;
};
struct Unk_BookLoader {
    u8 pad_0[0x20];
    Unk_Heap* heap;
    u8 pad_24[0x28];
    void* files;
    u8 pad_50[0x38];
    s16 binaryStep;
    s16 dataStep;
    void* binary;
    void* data;
    u32 dataSize;
    u8 parser[4];
};
extern "C" {
void f_DllSangoZukan_00000D60(void*, Unk_Heap*, u32, u32);
void f_DllSangoZukan_00000D68(void*, u32, Unk_Heap*, Unk_Heap*);
bool f_DllSangoZukan_00000D70(void*, u32);
void f_DllSangoZukan_00000D78(void*, const Unk_Request*);
bool f_DllSangoZukan_00000D80(void*, void**);
void f_DllSangoZukan_00000260(void*, void*);
void f_DllSangoZukan_00000D88(void*, u32);
}

//! DllSangoZukan:0x00023CE0 f_DllSangoZukan_00023CE0 set=fpreg
template <u32 file>
static void Open(Unk_BookLoader* me) {
    f_DllSangoZukan_00000D60(me->files, me->heap, file, 0);
    f_DllSangoZukan_00000D68(me->files, file, me->heap->GetLower(), me->heap);
}
extern "C" bool f_DllSangoZukan_00023CE0(Unk_BookLoader* me, u32* step) {
    switch (*step) {
    case 0:
        Open<0x100>(me);
        Open<0xB5>(me);
        me->binaryStep = 0;
        me->dataStep = 0;
        (*step)++;
        break;
    case 1:
        switch (me->binaryStep) {
        case 0:
            if (f_DllSangoZukan_00000D70(me->files, 0x100)) {
                Unk_Request request;
                request.file = 0x100;
                request.heap = me->heap->GetLower();
                request.workHeap = me->heap->GetLower();
                request.dataHeap = me->heap;
                request.id = 0x80;
                request.data = &me->binary;
                f_DllSangoZukan_00000D78(me->files, &request);
                me->binaryStep++;
            }
            break;
        case 1:
            if (f_DllSangoZukan_00000D80(me->files, &me->binary)) {
                me->binaryStep++;
            }
            break;
        }
        if (me->dataStep == 0) {
            if (f_DllSangoZukan_00000D70(me->files, 0xB5)) {
                Unk_Request request;
                request.file = 0xB5;
                request.heap = me->heap->GetLower();
                request.workHeap = me->heap->GetLower();
                request.dataHeap = me->heap;
                request.id = 4;
                request.data = &me->data;
                request.size = &me->dataSize;
                f_DllSangoZukan_00000D78(me->files, &request);
                me->dataStep++;
            }
        } else if (me->dataStep == 1) {
            if (f_DllSangoZukan_00000D80(me->files, &me->data)) {
                me->dataStep++;
            }
        }
        if (me->binaryStep != 2 || me->dataStep != 2) {
            break;
        }
        (*step)++;
    case 2:
        f_DllSangoZukan_00000260(me->parser, me->binary);
        (*step)++;
    case 3:
        f_DllSangoZukan_00000D88(me->files, 0xB5);
        f_DllSangoZukan_00000D88(me->files, 0x100);
        return true;
    }
    return false;
}
