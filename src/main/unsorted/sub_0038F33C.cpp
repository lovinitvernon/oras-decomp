// file: src/main/unsorted/sub_0038F33C__0x0038F33C.cpp
#include "types.h"
//! 0x0038F33C sub_0038F33C set=fpreg
// Makes the work lists of an owner, their lengths taken from the setup. Names are guesses.
struct Unk_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 GetAlign();
};
extern "C" void* sub_0012BB30(Unk_Heap* heap, u32 size, u32 align, u32 mode);
extern "C" void sub_0015EBE0(void* data, u32 size);
static void* Alloc(Unk_Heap* heap, const u32& size) { u32 align = heap->GetAlign(); u32 mode = 1; return sub_0012BB30(heap, size, align, mode); }
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return Alloc(heap, size); }
static u32* MakeList(Unk_Heap* heap, u32 count) { return static_cast<u32*>(Alloc(heap, count * 4)); }
struct Unk_Lists {
    Unk_Lists()
        : maxA(0), countA(0), maxB(0), countB(0), maxC(0), countC(0), maxD(0), countD(0), maxE(0), countE(0), listA(0), listB(0), listC(0), listD(0) {}
    u16 maxA;
    u16 countA;
    u16 maxB;
    u16 countB;
    u8 maxC;
    u8 countC;
    u8 maxD;
    u8 countD;
    u8 maxE;
    u8 countE;
    u32* listA;
    u32* listB;
    u32* listC;
    u32* listD;
    u32* listE;
};
struct Unk_Setup { u32 a; u32 b; u32 c; u32 d; u32 e; };
struct Unk_Context { u32 unk_0; Unk_Heap* heap; };
struct Unk_Owner { u8 pad_0[0x38]; Unk_Lists* lists; };
extern "C" void sub_0038F33C(Unk_Owner* me, Unk_Context* context, u32, const Unk_Setup* setup) {
    Unk_Heap* heap = context->heap;
    me->lists = new (heap) Unk_Lists();
    me->lists->maxA = setup->a;
    me->lists->countA = 0;
    me->lists->listA = MakeList(heap, me->lists->maxA);
    sub_0015EBE0(me->lists->listA, me->lists->maxA * 4);
    me->lists->maxB = setup->b;
    me->lists->countB = 0;
    me->lists->listB = MakeList(heap, me->lists->maxB);
    sub_0015EBE0(me->lists->listB, me->lists->maxB * 4);
    me->lists->maxC = setup->c;
    me->lists->countC = 0;
    me->lists->listC = MakeList(heap, me->lists->maxC);
    sub_0015EBE0(me->lists->listC, me->lists->maxC * 4);
    me->lists->maxD = setup->d;
    me->lists->countD = 0;
    me->lists->listD = MakeList(heap, me->lists->maxD);
    sub_0015EBE0(me->lists->listD, me->lists->maxD * 4);
    me->lists->maxE = setup->e;
    me->lists->countE = 0;
    me->lists->listE = MakeList(heap, me->lists->maxE);
    sub_0015EBE0(me->lists->listE, me->lists->maxE * 4);
}
