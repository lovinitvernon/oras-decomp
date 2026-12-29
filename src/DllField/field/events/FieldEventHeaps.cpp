#include "types.h"

// Events of the map code that make and free their heaps.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_HeapAllocator;
struct Unk_AnimeSet;

class Unk_Counted {
public:
    virtual ~Unk_Counted();
};

class Unk_AnimeModel {
public:
    virtual ~Unk_AnimeModel();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 a1);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual bool vf60(u32 a1);
};

struct Unk_AnimePart {
    u8 unk_0[0x24];
};

struct Unk_RockEvent {
    u8 pad_0[0x18];
    Unk_AnimeSet* unk_18;
    u8 pad_1C[0xC];
    u32 unk_28;
    u32 unk_2C;
    Unk_Heap* unk_30;
    Unk_Heap* unk_34;
    Unk_Counted* unk_38;
    Unk_Counted* unk_3C;
    Unk_AnimeModel* unk_40[1];
    Unk_AnimePart unk_44[3];
};

struct Unk_JumpKind {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_JumpEvent {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_JumpKind* unk_1C;
    u8* unk_20;
    Unk_Heap* unk_24;
    Unk_Heap* unk_28;
    Unk_HeapAllocator* unk_2C;
    Unk_HeapAllocator* unk_30;
    void* unk_34;
};

extern "C" {
Unk_Heap* f_DllField_00000278(u32 a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
Unk_HeapAllocator* f_DllField_00000280(void* a0, Unk_Heap* a1);
void* f_DllField_000004B0(u32 a0, Unk_Heap* a1);
void f_DllField_00001BE0(Unk_AnimePart* a0);
void* f_DllField_00001B00(Unk_AnimeSet* a0);
}

//! DllField:0x0002FEBC f_DllField_0002FEBC set=fpreg
extern "C" void f_DllField_0002FEBC(Unk_RockEvent* event) {
    if (event->unk_40[0] != 0) {
        delete event->unk_40[0];
        event->unk_40[0] = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        f_DllField_00001BE0(&event->unk_44[i]);
    }
    if (event->unk_18 != 0) {
        operator delete(f_DllField_00001B00(event->unk_18));
        event->unk_18 = 0;
    }
    if (event->unk_3C != 0) {
        delete event->unk_3C;
        event->unk_3C = 0;
    }
    if (event->unk_38 != 0) {
        delete event->unk_38;
        event->unk_38 = 0;
    }
}

//! DllField:0x00030448 f_DllField_00030448 set=fpreg
extern "C" void f_DllField_00030448(Unk_RockEvent* event) {
    if (event->unk_40[0] != 0) {
        delete event->unk_40[0];
        event->unk_40[0] = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        f_DllField_00001BE0(&event->unk_44[i]);
    }
    if (event->unk_18 != 0) {
        operator delete(f_DllField_00001B00(event->unk_18));
        event->unk_18 = 0;
    }
    if (event->unk_3C != 0) {
        delete event->unk_3C;
        event->unk_3C = 0;
    }
    if (event->unk_38 != 0) {
        delete event->unk_38;
        event->unk_38 = 0;
    }
}

//! DllField:0x00030C30 f_DllField_00030C30
extern "C" void f_DllField_00030C30(Unk_JumpEvent* event) {
    event->unk_24 = f_DllField_00000278(8);
    event->unk_28 = f_DllField_00000278(9);
    void* memory1 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_2C = memory1 != 0 ? f_DllField_00000280(memory1, event->unk_24) : 0;
    void* memory2 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_30 = memory2 != 0 ? f_DllField_00000280(memory2, event->unk_28) : 0;
    event->unk_34 = f_DllField_000004B0(0x78, event->unk_24);
    if (event->unk_1C->unk_24 != 0xB) {
        event->unk_18 = 2;
    }
}

//! DllField:0x000318EC f_DllField_000318EC
extern "C" void f_DllField_000318EC(Unk_JumpEvent* event) {
    event->unk_24 = f_DllField_00000278(8);
    event->unk_28 = f_DllField_00000278(9);
    void* memory1 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_2C = memory1 != 0 ? f_DllField_00000280(memory1, event->unk_24) : 0;
    void* memory2 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_30 = memory2 != 0 ? f_DllField_00000280(memory2, event->unk_28) : 0;
    event->unk_34 = f_DllField_000004B0(0xA4, event->unk_24);
}

//! DllField:0x000324C8 f_DllField_000324C8
extern "C" void f_DllField_000324C8(Unk_JumpEvent* event) {
    event->unk_24 = f_DllField_00000278(8);
    event->unk_28 = f_DllField_00000278(9);
    void* memory1 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_2C = memory1 != 0 ? f_DllField_00000280(memory1, event->unk_24) : 0;
    void* memory2 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_30 = memory2 != 0 ? f_DllField_00000280(memory2, event->unk_28) : 0;
    event->unk_34 = f_DllField_000004B0(0xA4, event->unk_24);
}

//! DllField:0x000329AC f_DllField_000329AC
extern "C" void f_DllField_000329AC(Unk_JumpEvent* event) {
    event->unk_24 = f_DllField_00000278(8);
    event->unk_28 = f_DllField_00000278(9);
    void* memory1 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_2C = memory1 != 0 ? f_DllField_00000280(memory1, event->unk_24) : 0;
    void* memory2 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_30 = memory2 != 0 ? f_DllField_00000280(memory2, event->unk_28) : 0;
    event->unk_34 = f_DllField_000004B0(0x78, event->unk_24);
    if (event->unk_1C->unk_24 != 0xB) {
        event->unk_18 = 2;
    }
}

//! DllField:0x00033628 f_DllField_00033628
extern "C" void f_DllField_00033628(Unk_JumpEvent* event) {
    event->unk_24 = f_DllField_00000278(8);
    event->unk_28 = f_DllField_00000278(9);
    void* memory1 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_2C = memory1 != 0 ? f_DllField_00000280(memory1, event->unk_24) : 0;
    void* memory2 = f_DllField_000001F8(0xC, event->unk_24);
    event->unk_30 = memory2 != 0 ? f_DllField_00000280(memory2, event->unk_28) : 0;
    event->unk_34 = f_DllField_000004B0(0xA4, event->unk_24);
}
