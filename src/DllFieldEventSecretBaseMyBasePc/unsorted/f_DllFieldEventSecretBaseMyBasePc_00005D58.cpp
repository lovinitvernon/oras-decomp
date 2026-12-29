// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00005D58__DllFieldEventSecretBaseMyBasePc_0x00005D58.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! DllFieldEventSecretBaseMyBasePc:0x00005D58 f_DllFieldEventSecretBaseMyBasePc_00005D58
struct Unk_Heap;
struct Unk_Save { u8 pad_0[0x20400]; u8 unk_20400[4]; };
struct Unk_Game { Unk_Save* save; };
struct Unk_System { u8 pad_0[0x1C]; Unk_Game* game; };
struct Unk_Camera { u8 pad_0[0x18]; void* unk_18; u8 pad_1C[0xACC]; void* unk_AE8; };
struct Unk_Heaps { u32 unk_0; Unk_Heap* heap; };
extern "C" {
Unk_System* f_DllFieldEventSecretBaseMyBasePc_000005E0();
u32 f_DllFieldEventSecretBaseMyBasePc_000005E8(void*);
Unk_Heap* f_DllFieldEventSecretBaseMyBasePc_00000730(u32);
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, Unk_Heap* heap);
void f_DllFieldEventSecretBaseMyBasePc_00000740(Unk_Heaps*, Unk_Heap*, Unk_Heap*, void*, void*);
const void* f_DllFieldEventSecretBaseMyBasePc_00000748(u32);
Unk_Camera* f_DllFieldEventSecretBaseMyBasePc_000001F0(void*);
u32 f_DllFieldEventSecretBaseMyBasePc_00000768(void*);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap);
}
class t_DllFieldEventSecretBaseMyBasePc_00000600 {
public:
    ~t_DllFieldEventSecretBaseMyBasePc_00000600();
    u32 unk_0[2];
};
class t_DllFieldEventSecretBaseMyBasePc_000005F0 : public t_DllFieldEventSecretBaseMyBasePc_00000600 {
public:
    t_DllFieldEventSecretBaseMyBasePc_000005F0(void*, u32, u32);
};
class t_DllFieldEventSecretBaseMyBasePc_00000738 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000738(Unk_Heap*);
    u32 unk_0[3];
};
class t_DllFieldEventSecretBaseMyBasePc_00000750 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000750(const void*, u32, Unk_Heap*, bool, u32);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseMyBasePc_00000758 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000758(u32, u32, Unk_Heap*);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseMyBasePc_00000250 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000250(u32, Unk_Heap*);
    u32 unk_0[4];
};
class t_DllFieldEventSecretBaseMyBasePc_00000760 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000760(Unk_Heaps*, void*, void*);
    u8 unk_0[0x100];
};
typedef t_DllFieldEventSecretBaseMyBasePc_000005F0 Unk_Base;
typedef t_DllFieldEventSecretBaseMyBasePc_00000738 Unk_Allocator;
typedef t_DllFieldEventSecretBaseMyBasePc_00000750 Unk_Messages;
typedef t_DllFieldEventSecretBaseMyBasePc_00000758 Unk_Words;
typedef t_DllFieldEventSecretBaseMyBasePc_00000250 Unk_Text;
typedef t_DllFieldEventSecretBaseMyBasePc_00000760 Unk_View;
struct Unk_Proc {
    u8 pad_0[0x1C];
    void* field;
    u8 pad_20[4];
    Unk_Heaps heaps;
    u8 pad_2C[0x10];
    Unk_Heap* heap;
    Unk_Heap* deviceHeap;
    Unk_Allocator* allocator;
    Unk_Allocator* deviceAllocator;
    u8 pad_4C[0xC];
    Unk_Messages* messages;
    Unk_Words* words;
    Unk_Text* text;
    Unk_Text* longText;
    Unk_Text* name;
    Unk_Text* names[0x20];
    Unk_Text* notes[0x20];
    Unk_Text* unk_16C;
    Unk_Text* unk_170;
    u8 pad_174[0xC4];
    Unk_View* view;
};
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000770(Unk_View*, u32, Unk_Messages*, Unk_Words*);
template <class T>
static void Put(T*& to, T* made) {
    to = made;
}
extern "C" u32 f_DllFieldEventSecretBaseMyBasePc_00005D58(Unk_Proc* self) {
    void* data = f_DllFieldEventSecretBaseMyBasePc_000005E0()->game->save->unk_20400;
    Unk_Base base(data, f_DllFieldEventSecretBaseMyBasePc_000005E8(data), 0);
    self->heap = f_DllFieldEventSecretBaseMyBasePc_00000730(0x1EE);
    self->deviceHeap = f_DllFieldEventSecretBaseMyBasePc_00000730(0x1EF);
    Put(self->allocator, new (self->heap) Unk_Allocator(self->heap));
    Put(self->deviceAllocator, new (self->heap) Unk_Allocator(self->deviceHeap));
    f_DllFieldEventSecretBaseMyBasePc_00000740(&self->heaps, self->heap, self->deviceHeap, self->allocator, self->deviceAllocator);
    Put(self->messages, new (self->heap) Unk_Messages(f_DllFieldEventSecretBaseMyBasePc_00000748(8), 0x35, self->heap, true, 5));
    Put(self->words, new (self->heap) Unk_Words(8, 0x40, self->heap));
    Put(self->text, new (self->heap) Unk_Text(0x40, self->heap));
    Put(self->longText, new (self->heap) Unk_Text(0x100, self->heap));
    Put(self->name, new (self->heap) Unk_Text(0x20, self->heap));
    for (s32 i = 0; i < 0x20; i++) {
        self->names[i] = new (self->heap) Unk_Text(0x20, self->heap);
        self->notes[i] = new (self->heap) Unk_Text(0x80, self->heap);
    }
    Put(self->unk_16C, new (self->heap) Unk_Text(0x10, self->heap));
    Put(self->unk_170, new (self->heap) Unk_Text(0x10, self->heap));
    Put(self->view, new (self->heaps.heap) Unk_View(&self->heaps, f_DllFieldEventSecretBaseMyBasePc_000001F0(self->field)->unk_18, f_DllFieldEventSecretBaseMyBasePc_000001F0(self->field)->unk_AE8));
    f_DllFieldEventSecretBaseMyBasePc_00000770(self->view, f_DllFieldEventSecretBaseMyBasePc_00000768(&base), self->messages, self->words);
    return 1;
}
