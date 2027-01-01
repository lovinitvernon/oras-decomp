// file: src/main/unsorted/sub_003F721C__0x003F721C.cpp
#include "types.h"
// Class, field and helper names are guesses: only the offsets and the calls are the game's.
//! 0x003F721C sub_003F721C set=fpreg
class Unk_Heap {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6();
    virtual s32 GetSide();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void* GetMemory();
};
class t_0011CA2C {
public:
    t_0011CA2C(Unk_Heap* heap, u32 file, u32 mode);
    virtual void vf0();
    virtual void Destroy();
    u8 pad_4[0x74];
};
extern "C" {
Unk_Heap* sub_0012BCA4(u32 id);
void* sub_0013FA78(u32 size, Unk_Heap* heap, u32 a);
void sub_0036EF58(t_0011CA2C* file, void* first, void* second);
bool sub_0036EEFC(t_0011CA2C* file);
void** sub_0012BAFC(Unk_Heap* heap, u32 size);
u32 sub_0011CA10(t_0011CA2C* file, u32 at);
void* sub_0011ED58(Unk_Heap* heap, u32 size, s32 align);
bool sub_0036ED10(t_0011CA2C* file, Unk_Heap* heap, u32 at, void* to, u32 a, u32 b, u32 c);
void sub_0011F074(u32, u32, u32);
bool sub_0036ECC4(t_0011CA2C* file);
u32 sub_00132374(void* data);
void sub_0036B194(void* from, void* to, u32 a);
void sub_00139DA4(void* memory);
}
struct Unk_Archive { void* data; };
extern "C" void sub_001EF9FC(Unk_Archive* archive, void* data);
extern "C" void* sub_0012FC88(Unk_Archive* archive, u32 at);
inline void* operator new(u32 size, Unk_Heap* heap, u32 a) throw() { return sub_0013FA78(size, heap, a); }
struct Unk_Loader {
    u8 pad_0[0x3AFC];
    u8 step;
    u8 pad_3AFD[3];
    t_0011CA2C* file;
    void* data;
    void** parts;
    Unk_Archive archive;
    u32 unk_3B10;
    u32 at;
    s32 count;
};
static t_0011CA2C* MakeFile(Unk_Heap* heap, u32 mode) {
    return new (heap, 1) t_0011CA2C(heap, 0xA9, mode);
}
static void Start(Unk_Loader* me, u32 mode) {
    Unk_Heap* heap = sub_0012BCA4(9);
    me->file = MakeFile(heap, mode);
    sub_0036EF58(me->file, heap->GetMemory(), heap->GetMemory());
    me->step = 2;
}
extern "C" void sub_003F721C(Unk_Loader* me) {
    switch (me->step) {
        case 1:
            Start(me, 0);
            break;
        case 2:
            if (!sub_0036EEFC(me->file)) {
                break;
            }
            me->step = 3;
        case 3: {
            Unk_Heap* heap = sub_0012BCA4(9);
            me->parts = sub_0012BAFC(heap, me->count * 4);
            for (s32 i = 0; i < me->count; i++) {
                me->parts[i] = 0;
            }
            u32 size = sub_0011CA10(me->file, me->at);
            me->data = sub_0011ED58(heap, size, -heap->GetSide());
            if (!sub_0036ED10(me->file, heap, me->at, me->data, 0x11, 0, 0)) {
                sub_0011F074(0, 0, 0);
            }
            me->step = 4;
        }
        case 4: {
            if (sub_0036ECC4(me->file)) {
                break;
            }
            u32 size = sub_00132374(me->data);
            void* data = sub_0011ED58(sub_0012BCA4(9), size, 0x80);
            sub_0036B194(me->data, data, 0);
            sub_00139DA4(me->data);
            me->data = data;
            sub_001EF9FC(&me->archive, data);
            if (me->file != 0) {
                me->file->Destroy();
            }
            me->file = 0;
            me->step = 0;
            for (u32 i = 0; i < me->count; i++) {
                me->parts[i] = sub_0012FC88(&me->archive, i);
            }
            break;
        }
    }
}
