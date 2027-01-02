// file: src/main/unsorted/f_DllBattle_0005FA68.cpp
#include "DllBattle/SelectViews.h"

// Goes on from the view of the chosen pokemon: back to the three views of the moves, to another view of it, or to
// the list (all names are guesses).

struct Unk_ChoiceArgs {
    u32 unk_0[4];
};

struct Unk_Choice_Scene {
    u8 unk_0[0x1C];
    void* unk_1C;
    u8 unk_20[0xC];
    void* unk_2C;
    u8 unk_30[0x50];
    void* unk_80;
};

struct Unk_Choice_Data {
    u8 unk_0[0x9C4];
    void* unk_9C4;
};

struct Unk_Choice {
    u8 unk_0[0x38];
    Unk_Choice_Scene* scene;
    Unk_Choice_Data* data;
    u8 unk_40[8];
    u8 page;
    u8 unk_49[3];
    Unk_SelectView* view;
    Unk_SelectView* first;
    Unk_SelectView* second;
    Unk_SelectView* third;
    Unk_SelectViewDC* chosen;
    Unk_SelectView* list;
    Unk_SelectView* unk_64;
    u8 unk_68[0xC];
    u8 unk_74;
    u8 unk_75;
    u8 unk_76;
    u8 unk_77;
    u8 pokemon;
};

extern "C" {
void* f_DllBattle_000001E8(u32, void*);
Unk_SelectView* f_DllBattle_00060404(void*, void*, void*, void*, void*);
Unk_SelectView* f_DllBattle_000600D8(void*, void*, void*, void*, void*);
Unk_SelectView* f_DllBattle_0005FE28(void*, void*, void*, void*, void*);
u32 f_DllBattle_0005F9BC(Unk_Choice* me, u8 pokemon);
void f_DllBattle_0005FCF8(Unk_Choice* me);
u32 f_DllBattle_0005FD7C(Unk_Choice* me, u8 pokemon);
void f_DllBattle_00060BE8(Unk_Choice* me);
void f_DllBattle_000612F4(Unk_Choice* me, Unk_ChoiceArgs* args);
}

template <typename T>
static inline void Release(T*& object) {
    if (object != 0) {
        delete object;
        object = 0;
    }
}

static inline Unk_SelectView* ConstructA(void* memory, void* heap, void* other, Unk_Choice_Scene* scene, Unk_Choice_Data* data) {
    return f_DllBattle_00060404(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* CreateA(Unk_Choice* object) {
    void* other = object->scene->unk_2C;
    void* heap = object->scene->unk_1C;
    void* memory = f_DllBattle_000001E8(0x2CC, heap);
    return memory != 0 ? ConstructA(memory, heap, other, object->scene, object->data) : 0;
}

static inline Unk_SelectView* ConstructB(void* memory, void* heap, void* other, Unk_Choice_Scene* scene, Unk_Choice_Data* data) {
    return f_DllBattle_000600D8(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* CreateB(Unk_Choice* object) {
    Unk_Choice_Scene* scene = object->scene;
    void* heap = scene->unk_1C;
    void* other = scene->unk_2C;
    void* memory = f_DllBattle_000001E8(0x100, heap);
    return memory != 0 ? ConstructB(memory, heap, other, object->scene, object->data) : 0;
}

static inline Unk_SelectView* ConstructC(void* memory, void* heap, void* other, Unk_Choice_Scene* scene, Unk_Choice_Data* data) {
    return f_DllBattle_0005FE28(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* CreateC(Unk_Choice* object) {
    void* heap = object->scene->unk_1C;
    void* other = object->scene->unk_2C;
    void* memory = f_DllBattle_000001E8(0xF4, heap);
    return memory != 0 ? ConstructC(memory, heap, other, object->scene, object->data) : 0;
}

static void OpenSecond(Unk_Choice* me) {
    Unk_ChoiceArgs args;
    f_DllBattle_000612F4(me, &args);
    me->second->Open(&args);
}

//! DllBattle:0x0005FA68 f_DllBattle_0005FA68 set=fpreg
extern "C" void f_DllBattle_0005FA68(Unk_Choice* me) {
    switch (me->chosen->GetResult()) {
        case 0:
            Release(me->chosen);
            Release(me->list);
            Release(me->unk_64);
            if (me->first == 0) {
                me->first = CreateA(me);
            }
            if (me->second == 0) {
                me->second = CreateB(me);
            }
            if (me->third == 0) {
                me->third = CreateC(me);
            }
            me->first->SetShown(false);
            me->second->SetShown(false);
            me->third->SetShown(false);
            me->page = 2;
            me->view = me->second;
            me->unk_74 = 2;
            OpenSecond(me);
            break;
        case 1:
            me->page = 4;
            me->view = me->chosen;
            me->pokemon = f_DllBattle_0005FD7C(me, me->pokemon);
            me->unk_75 = 0;
            f_DllBattle_0005FCF8(me);
            break;
        case 2:
            me->page = 4;
            me->view = me->chosen;
            me->pokemon = f_DllBattle_0005F9BC(me, me->pokemon);
            me->unk_75 = 1;
            f_DllBattle_0005FCF8(me);
            break;
        case 3:
            me->page = 5;
            me->unk_76 = 6;
            me->view = me->list;
            f_DllBattle_00060BE8(me);
            break;
    }
}
