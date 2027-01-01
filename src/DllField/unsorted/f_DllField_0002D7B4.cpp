// file: src/main/unsorted/f_DllField_0002D7B4__DllField_0x0002D7B4.cpp
#include "types.h"
#include <stddef.h>

// Every name is a guess; only the offsets, the values and the calls are the game's.

//! DllField:0x0002D7B4 f_DllField_0002D7B4 set=fpreg
enum Unk_RowKind { Unk_RowKind_0, Unk_RowKind_1, Unk_RowKind_File };
struct Unk_Row {
    u8 unk_0[0x11];
    Unk_RowKind kind;
    u8 unk_12[0x30];
    u16 file;
    u16 file2;
    u8 unk_46[0x1E];
};
class t_DllField_00005C98 {
public:
    t_DllField_00005C98();
    ~t_DllField_00005C98();
    u8 unk_0[0x40];
};
struct Unk_Heap;
struct Unk_Loader {
    u32 unk_0;
    const Unk_Row* rows;
    s32 count;
    u8 unk_C[0x98];
    Unk_Heap* heap;
    void* device;
    u8 unk_AC[0x10];
    void* unit;
    void** buffers;
    t_DllField_00005C98* models;
    u32 total;
    s32 first;
    u16 step;
    u16 at;
};
extern "C" {
void* f_DllField_000004B0(u32 size, Unk_Heap* heap);
void f_DllField_00000330(u32, u32, u32);
u32 f_DllField_00001338(void* unit, u32 file);
void* f_DllField_000017E8(void* heap, u32 size);
u32 f_DllField_00001348(void* unit, void* heap, u32 file, void* buffer, u32 a4, u32 a5, u32 a6);
u32 f_DllField_000017B8(void* unit);
u32 f_DllField_00001740(t_DllField_00005C98* model, void* device, void* buffer, u32 a3, u32 a4, u32 a5);
}
void* operator new[](size_t size, Unk_Heap* heap) { return f_DllField_000004B0(size, heap); }
static u16 FileAt(const Unk_Loader* me, s32 at) {
    u32 row = me->first + at / 2;
    if (row < me->count && me->rows[row].kind == Unk_RowKind_File) {
        return (at & 1) == 0 ? me->rows[row].file : me->rows[row].file2;
    }
    if (row >= me->count) {
        f_DllField_00000330(0, 0, 0);
    }
    if (me->rows[row].kind != Unk_RowKind_File) {
        f_DllField_00000330(0, 0, 0);
    }
    return 0xFFFF;
}
static u32 CountFiles(const Unk_Row* const& rows, s32 count, s32& first) {
    u32 total = 0;
    if (count > 0) {
    for (s32 i = 0; i < count; i++) {
        if (rows[i].kind == Unk_RowKind_File) {
            if (first > i) {
                first = i;
            }
            total += 2;
        }
    }
    }
    return total;
}
static bool Read(Unk_Loader* me, u16 file) {
    void* buffer = f_DllField_000017E8(me->heap, f_DllField_00001338(me->unit, file));
    me->buffers[me->at] = buffer;
    return f_DllField_00001348(me->unit, me->heap, file, buffer, 0x11, 0, 0) != 0;
}
extern "C" bool f_DllField_0002D7B4(Unk_Loader* me) {
    switch (me->step) {
    case 0: {
        me->first = 0xFFFFFF;
        u32 total = CountFiles(me->rows, me->count, me->first);
        me->total = total;
        if (total != 0) {
            me->buffers = static_cast<void**>(f_DllField_000004B0(total * 4, me->heap));
            me->models = new (me->heap) t_DllField_00005C98[me->total];
            for (u32 i = 0; i < me->total; i++) {
                me->buffers[i] = 0;
            }
        }
        me->at = 0;
        me->step++;
    }
    case 1: {
        u16 file;
        for (; me->at < me->total; me->at++) {
            file = FileAt(me, me->at);
            if (file != 0xFFFF) {
                break;
            }
        }
        if (me->at >= me->total) {
            me->step = 3;
        } else {
            if (!Read(me, file)) {
                f_DllField_00000330(0, 0, 0);
            }
            me->step = 2;
        }
        break;
    }
    case 2:
        if (!f_DllField_000017B8(me->unit)) {
            if (!f_DllField_00001740(&me->models[me->at], me->device, me->buffers[me->at], 0, 0, 0)) {
                f_DllField_00000330(0, 0, 0);
            }
            me->step = 1;
            me->at++;
        }
        break;
    case 3:
        return true;
    }
    return false;
}
