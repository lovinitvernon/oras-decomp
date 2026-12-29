// file: src/main/unsorted/f_DllField_00099470__DllField_0x00099470.cpp
#include "types.h"
// Fields and helper names are guesses; only the offsets, values and calls are the game's.
class Unk_Heap;
class Unk_HeapOwner {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual Unk_Heap* GetHeap();
};
struct Unk_Request {
    u8 mode;
    u32 file;
    u32 unk_8;
    u8 unk_C;
    Unk_Heap* heap;
    Unk_Heap* workHeap;
    void* buffer;
    u32 size;
    u32* read;
    Unk_Request() : mode(0x10), file(0), unk_8(0), unk_C(0), heap(0), workHeap(0), buffer(0), size(0), read(0) {}
};
struct Unk_Ids {
    void* unk_0[3];
};
struct Unk_Shown {
    u8 pad_0[0x14];
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};
struct Unk_Loader {
    void* owner;
    u8 pad_4[0x4c];
    u8 state;
    u8 pad_51[7];
    u32 step;
    u8 pad_5C[0x1c];
    void* files;
    u8 pad_7C[4];
    Unk_HeapOwner* heaps;
    u8 pad_84[0xe4];
    Unk_Ids* ids;
    u8 pad_16C[0x18];
    void* buffer;
    u32 read;
};
extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
bool f_DllField_00001350(void* files, u32 id);
void f_DllField_00001988(void* files, Unk_Heap* heap, u32 id, u32);
void f_DllField_00001998(void* files, u32 id);
bool f_DllField_000029F8(void* files, u32 id);
bool f_DllField_00003050(void* owner);
Unk_Shown* f_DllField_00004230(void* owner);
void f_DllField_00004288(void* files, const Unk_Request* request);
bool f_DllField_00004910(void* files, void* buffer);
void f_DllField_0007BE84(Unk_Loader* me, u32 at, void* shown);
void f_DllField_0007BF2C(Unk_Loader* me, u32, u32);
}
//! DllField:0x00099470 f_DllField_00099470
static void Request(Unk_Loader* me) {
    f_DllField_00001988(me->files, me->heaps->GetHeap(), 0x10C, 0);
    Unk_Request request;
    request.file = 0x10C;
    request.heap = me->heaps->GetHeap();
    request.workHeap = me->heaps->GetHeap();
    request.buffer = me->buffer;
    request.size = 0x1000;
    request.read = &me->read;
    f_DllField_00004288(me->files, &request);
}
static bool Show(Unk_Loader* me) {
    if (!f_DllField_00003050(me->owner)) {
        return true;
    }
    switch (me->state) {
        case 6:
            if (f_DllField_00004910(me->files, me->ids->unk_0[0]) && f_DllField_00004910(me->files, me->ids->unk_0[1])
                && f_DllField_00004910(me->files, me->ids->unk_0[2])) {
                f_DllField_0007BF2C(me, 0, 0);
                me->state = 7;
                return true;
            }
            break;
        case 2:
            me->state = 5;
        case 5: {
            Unk_Shown* shown = f_DllField_00004230(me->owner);
            f_DllField_0007BE84(me, 0, shown->unk_14);
            f_DllField_0007BE84(me, 2, shown->unk_18);
            f_DllField_0007BE84(me, 1, shown->unk_1C);
            me->state = 6;
            break;
        }
        }
    return false;
}
extern "C" u32 f_DllField_00099470(Unk_Loader* me) {
    switch (me->step) {
    case 0:
        if (f_DllField_00001350(me->files, 0x10B)) {
            Request(me);
            me->step = 1;
        }
        break;
    case 1:
        if (f_DllField_00004910(me->files, me->buffer)) {
            if (me->read >= 0x1000) {
                f_DllField_00000420(0, 0, 0);
            }
            if (f_DllField_000029F8(me->files, 0x10C)) {
                f_DllField_00001998(me->files, 0x10C);
            }
            me->state = 2;
            me->step = 2;
        }
        break;
    case 2:
        if (Show(me)) {
            return 1;
        }
        return 0;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
