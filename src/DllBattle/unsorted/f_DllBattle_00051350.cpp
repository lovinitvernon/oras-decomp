// file: src/main/unsorted/f_DllBattle_00051350__DllBattle_0x00051350.cpp
#include "types.h"
// Makes the views of a battle page and shows none of them yet (all names are guesses).
class Unk_View {
public:
    virtual ~Unk_View();
    virtual void vf2();
    virtual void vf3();
    virtual void SetShown(bool shown);
};
struct Unk_Scene {
    u8 unk_0[0x1C];
    void* heap;
    u8 unk_20[0xC];
    void* files;
    u8 unk_30[0x50];
    void* unk_80;
};
struct Unk_Data {
    u8 unk_0[0x9C4];
    void* unk_9C4;
};
struct Unk_Pages {
    u32 unk_0;
    Unk_Scene* scene;
    Unk_Data* data;
    u8 unk_C[0x10];
    Unk_View* unk_1C;
    Unk_View* unk_20;
    Unk_View* unk_24;
    Unk_View* unk_28;
    Unk_View* unk_2C;
};
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void* f_DllBattle_000001E8(u32, void*);
Unk_View* f_DllBattle_0009637C(void*, void*, void*, void*, void*);
Unk_View* f_DllBattle_00060FF0(void*, void*, void*, void*, void*);
Unk_View* f_DllBattle_00060C6C(void*, void*, void*, void*, void*);
Unk_View* f_DllBattle_00060404(void*, void*, void*, void*, void*);
Unk_View* f_DllBattle_0005EECC(void*, void*, void*, void*, void*);
}
//! DllBattle:0x00051350 f_DllBattle_00051350
static inline Unk_View* ConstructA(void* memory, void* heap, void* files, Unk_Scene* scene, Unk_Data* data) {
    return f_DllBattle_0009637C(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_View* CreateA(Unk_Pages* me) {
    void* files = me->scene->files;
    void* heap = me->scene->heap;
    void* memory = f_DllBattle_000001E8(0xEC, heap);
    return memory != 0 ? ConstructA(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_View* ConstructB(void* memory, void* heap, void* files, Unk_Scene* scene, Unk_Data* data) {
    return f_DllBattle_00060FF0(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_View* CreateB(Unk_Pages* me) {
    void* heap = me->scene->heap;
    void* files = me->scene->files;
    void* memory = f_DllBattle_000001E8(0x310, heap);
    return memory != 0 ? ConstructB(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_View* ConstructC(void* memory, void* heap, void* files, Unk_Scene* scene, Unk_Data* data) {
    return f_DllBattle_00060C6C(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_View* CreateC(Unk_Pages* me) {
    void* heap = me->scene->heap;
    void* files = me->scene->files;
    void* memory = f_DllBattle_000001E8(0x100, heap);
    return memory != 0 ? ConstructC(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_View* ConstructD(void* memory, void* heap, void* files, Unk_Scene* scene, Unk_Data* data) {
    return f_DllBattle_00060404(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_View* CreateD(Unk_Pages* me) {
    void* files = me->scene->files;
    void* heap = me->scene->heap;
    void* memory = f_DllBattle_000001E8(0x2CC, heap);
    return memory != 0 ? ConstructD(memory, heap, files, me->scene, me->data) : 0;
}
static inline Unk_View* ConstructE(void* memory, void* heap, void* files, Unk_Scene* scene, Unk_Data* data) {
    return f_DllBattle_0005EECC(memory, heap, files, scene->unk_80, data->unk_9C4);
}
static inline Unk_View* CreateE(Unk_Pages* me) {
    void* heap = me->scene->heap;
    void* files = me->scene->files;
    void* memory = f_DllBattle_000001E8(0xF0, heap);
    return memory != 0 ? ConstructE(memory, heap, files, me->scene, me->data) : 0;
}
static inline void CheckGone(Unk_View* view) {
    if (view != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
extern "C" void f_DllBattle_00051350(Unk_Pages* me, u32 kind) {
    switch (kind) {
    case 0:
        CheckGone(me->unk_1C);
        if (me->unk_1C == 0) {
            me->unk_1C = CreateA(me);
        }
        CheckGone(me->unk_20);
        if (me->unk_20 == 0) {
            me->unk_20 = CreateB(me);
        }
        CheckGone(me->unk_24);
        if (me->unk_24 == 0) {
            me->unk_24 = CreateC(me);
        }
        me->unk_1C->SetShown(false);
        me->unk_20->SetShown(false);
        me->unk_24->SetShown(false);
        break;
    case 1:
        CheckGone(me->unk_28);
        if (me->unk_28 == 0) {
            me->unk_28 = CreateD(me);
        }
        CheckGone(me->unk_2C);
        if (me->unk_2C == 0) {
            me->unk_2C = CreateE(me);
        }
        me->unk_28->SetShown(false);
        me->unk_2C->SetShown(false);
        break;
    }
}
