#include "DllBattle/SelectViews.h"

// shows the item's text, takes the item or closes the view, by what the player chose. All names are guesses.

struct Unk_Keyed {
    u32 unk_0[10];
};

struct Unk_357D0_Args {
    u8 unk_0;
    u32 unk_4;
    u8 unk_8;
};

struct Unk_357D0_Scene {
    u8 pad_0[0x1c];
    void* unk_1C;
    u8 pad_20[0xc];
    void* unk_2C;
    u8 pad_30[0x50];
    void* unk_80;
};

struct Unk_357D0_Data {
    u8 pad_0[0x9c4];
    void* unk_9C4;
};

struct Unk_357D0 {
    u8 pad_0[0x38];
    Unk_357D0_Scene* unk_38;
    Unk_357D0_Data* unk_3C;
    u8 pad_40[0x8];
    u8 unk_48;
    u8 pad_49[0x3];
    Unk_SelectView* unk_4C;
    u8 pad_50[0x18];
    Unk_SelectView* unk_68;
    Unk_SelectViewE4* unk_6C;
    Unk_SelectView* unk_70;
    u8 pad_74[0x4];
    u8 unk_78;
    u8 pad_79[0x3];
    u32 unk_7C;
    u8 unk_80;
    u8 pad_81[0x3];
    u32 unk_84;
    u8 unk_88;
};

extern "C" {
void* f_DllBattle_000001E8(u32, void*);
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00000CB8(Unk_Keyed*, u32, void*);
bool f_DllBattle_00000CC0(Unk_Keyed*, u32);
void f_DllBattle_00000CC8(Unk_Keyed*);
void f_DllBattle_0005EE90(Unk_SelectViewE4*, u32);
Unk_SelectView* f_DllBattle_0005EECC(void*, void*, void*, void*, void*);
u32 f_DllBattle_0005F938(Unk_357D0*, u8);
}

template <typename T>
static inline void Release(T*& object) {
    if (object != 0) {
        delete object;
        object = 0;
    }
}

static inline Unk_SelectView* Construct(void* memory, void* heap, void* other, Unk_357D0_Scene* scene, Unk_357D0_Data* data) {
    return f_DllBattle_0005EECC(memory, heap, other, scene->unk_80, data->unk_9C4);
}

static inline Unk_SelectView* Create(Unk_357D0* object) {
    void* other = object->unk_38->unk_2C;
    void* heap = object->unk_38->unk_1C;
    void* memory = f_DllBattle_000001E8(0xF0, heap);
    return memory != 0 ? Construct(memory, heap, other, object->unk_38, object->unk_3C) : 0;
}

static void SetState(Unk_357D0* object, u8 state) {
    object->unk_48 = state;
}

static void OpenText(Unk_357D0* object) {
    u32 id = f_DllBattle_0005F938(object, object->unk_78);
    object->unk_70->Open(&id);
}

static void OpenItem(Unk_357D0* object) {
    Unk_357D0_Args args;
    args.unk_0 = object->unk_80;
    args.unk_4 = object->unk_7C;
    args.unk_8 = 1;
    object->unk_68->Open(&args);
}

//! DllBattle:0x000357D0 f_DllBattle_000357D0
extern "C" void f_DllBattle_000357D0(Unk_357D0* object) {
    Unk_Keyed keyed;
    switch (object->unk_6C->GetResult()) {
    case 0: {
        SetState(object, 7);
        object->unk_4C = object->unk_68;
        OpenItem(object);
        break;
    }
    case 1: {
        f_DllBattle_00000CB8(&keyed, object->unk_7C, object->unk_38->unk_1C);
        if (f_DllBattle_00000CC0(&keyed, 0x29)) {
            Release(object->unk_68);
            Release(object->unk_6C);
            if (object->unk_70 != 0) {
                f_DllBattle_000003A8(0, 0, 0);
            }
            if (object->unk_70 == 0) {
                object->unk_70 = Create(object);
            }
            object->unk_70->SetShown(false);
            SetState(object, 9);
            object->unk_4C = object->unk_70;
            OpenText(object);
        } else {
            object->unk_84 = object->unk_7C;
            f_DllBattle_0005EE90(object->unk_6C, object->unk_7C);
            object->unk_88 = 2;
            object->unk_48 = 0;
            object->unk_4C = 0;
        }
        f_DllBattle_00000CC8(&keyed);
        break;
    }
    case 2:
        object->unk_48 = 0;
        object->unk_4C = 0;
        object->unk_88 = 0;
        break;
    }
}
