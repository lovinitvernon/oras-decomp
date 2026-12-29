#include "DllBattle/SelectViews.h"

// opens the chosen item's view, or closes both and goes back to the list. All names are guesses.

struct Unk_359A4_Args {
    u32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u32 unk_8;
    u8 unk_C;
    u8 unk_D;
};

struct Unk_359A4_TextArgs {
    u32 text;
    u8 index;
};

class Unk_359A4_Scene {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void* GetParty();
    u8 pad_4[0x18];
    void* unk_1C;
    u8 pad_20[0xC];
    void* unk_2C;
    u8 pad_30[0x50];
    void* unk_80;
};

struct Unk_359A4_Data {
    u8 pad_0[0x9c4];
    void* unk_9C4;
};

struct Unk_359A4 {
    u8 pad_0[0x38];
    Unk_359A4_Scene* unk_38;
    Unk_359A4_Data* unk_3C;
    u8 pad_40[1];
    u8 unk_41[7];
    u8 unk_48;
    u8 pad_49[0x3];
    Unk_SelectView* unk_4C;
    Unk_SelectView* unk_50;
    Unk_SelectView* unk_54;
    Unk_SelectView* unk_58;
    u8 pad_5C[0xC];
    Unk_SelectViewE0* unk_68;
    Unk_SelectView* unk_6C;
    u8 pad_70[7];
    u8 unk_77;
    u8 unk_78;
    u8 pad_79[0x3];
    u32 unk_7C;
};

extern "C" {
void* f_DllBattle_000001E8(u32, void*);
Unk_SelectView* f_DllBattle_00060404(void*, void*, void*, void*, void*);
Unk_SelectView* f_DllBattle_000600D8(void*, void*, void*, void*, void*);
Unk_SelectView* f_DllBattle_0005FE28(void*, void*, void*, void*, void*);
u32 f_DllBattle_0005F938(Unk_359A4*, u8);
u32 f_DllBattle_0007C71C(void*, u8);
}

template <typename T>
static inline void Release(T*& object) {
    if (object != 0) {
        delete object;
        object = 0;
    }
}

static inline Unk_SelectView* ConstructA(void* memory, void* heap, void* other, Unk_359A4_Scene* scene, Unk_359A4_Data* data) {
    return f_DllBattle_00060404(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* CreateA(Unk_359A4* object) {
    void* other = object->unk_38->unk_2C;
    void* heap = object->unk_38->unk_1C;
    void* memory = f_DllBattle_000001E8(0x2CC, heap);
    return memory != 0 ? ConstructA(memory, heap, other, object->unk_38, object->unk_3C) : 0;
}

static inline Unk_SelectView* ConstructB(void* memory, void* heap, void* other, Unk_359A4_Scene* scene, Unk_359A4_Data* data) {
    return f_DllBattle_000600D8(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* CreateB(Unk_359A4* object) {
    void* heap = object->unk_38->unk_1C;
    void* other = object->unk_38->unk_2C;
    void* memory = f_DllBattle_000001E8(0x100, heap);
    return memory != 0 ? ConstructB(memory, heap, other, object->unk_38, object->unk_3C) : 0;
}

static inline Unk_SelectView* ConstructC(void* memory, void* heap, void* other, Unk_359A4_Scene* scene, Unk_359A4_Data* data) {
    return f_DllBattle_0005FE28(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* CreateC(Unk_359A4* object) {
    void* heap = object->unk_38->unk_1C;
    void* other = object->unk_38->unk_2C;
    void* memory = f_DllBattle_000001E8(0xF4, heap);
    return memory != 0 ? ConstructC(memory, heap, other, object->unk_38, object->unk_3C) : 0;
}

static void SetState(Unk_359A4* object, u8 state) {
    object->unk_48 = state;
}

static void OpenText(Unk_359A4* object) {
    Unk_359A4_TextArgs args;
    args.text = f_DllBattle_0005F938(object, object->unk_78);
    args.index = object->unk_77;
    object->unk_58->Open(&args);
}

static void OpenItem(Unk_359A4* object, u32 item) {
    Unk_359A4_Args args;
    args.unk_4 = 0;
    args.unk_D = 1;
    args.unk_0 = item;
    args.unk_5 = 0;
    args.unk_C = 0;
    args.unk_8 = f_DllBattle_0007C71C(object->unk_38->GetParty(), object->unk_78);
    args.unk_C = object->unk_41[object->unk_78];
    object->unk_6C->Open(&args);
}

//! DllBattle:0x000359A4 f_DllBattle_000359A4
extern "C" void f_DllBattle_000359A4(Unk_359A4* object) {
    switch (object->unk_68->GetResult()) {
    case 1: {
        u32 item = object->unk_68->GetItem();
        object->unk_7C = item;
        SetState(object, 8);
        object->unk_4C = object->unk_6C;
        OpenItem(object, item);
        break;
    }
    case 0: {
        Release(object->unk_68);
        Release(object->unk_6C);
        if (object->unk_50 == 0) {
            object->unk_50 = CreateA(object);
        }
        if (object->unk_54 == 0) {
            object->unk_54 = CreateB(object);
        }
        if (object->unk_58 == 0) {
            object->unk_58 = CreateC(object);
        }
        object->unk_50->SetShown(false);
        object->unk_54->SetShown(false);
        object->unk_58->SetShown(false);
        SetState(object, 3);
        object->unk_4C = object->unk_58;
        OpenText(object);
        break;
    }
    }
}
