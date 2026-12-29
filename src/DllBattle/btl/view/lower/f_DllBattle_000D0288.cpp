#include "DllBattle/SelectViews.h"

// opens the item's text, takes the item for the chosen pokemon or closes. All names are guesses.

struct Unk_Keyed {
    u32 unk_0[10];
};

class Unk_D0288_Scene {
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
    virtual void* GetData();
    u8 pad_4[0x18];
    void* unk_1C;
};

class Unk_D0288_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Open(const u32* id);
};

struct Unk_D0288 {
    u32 unk_0;
    Unk_D0288_Scene* unk_4;
    void* unk_8;
    u8 pad_C[8];
    u8 state;
    u8 last;
    u8 pad_16[2];
    void* current;
    u8 pad_1C[8];
    void* unk_24;
    Unk_SelectView114* unk_28;
    Unk_D0288_View* unk_2C;
    u8 unk_30;
    u8 unk_31;
    u8 pad_32[2];
    u32 unk_34[4];
    s8 unk_44;
    u8 pad_45[3];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
    u8 unk_51;
    u8 unk_52;
};

extern "C" {
extern u8 data_DllBattle_00109364;
extern u32 data_DllBattle_00011E64[];
void f_DllBattle_00000CB8(Unk_Keyed*, u32, void*);
bool f_DllBattle_00000CC0(Unk_Keyed*, u32);
void f_DllBattle_00000CC8(Unk_Keyed*);
void f_DllBattle_0004E5D0(Unk_D0288*, u32);
void f_DllBattle_0004E680(Unk_D0288*, u32, s32);
void f_DllBattle_00051350(Unk_D0288*, u32);
void f_DllBattle_0005EBD0(void*, u32);
void f_DllBattle_0005EE90(Unk_SelectView114*, u32);
u32 f_DllBattle_00061A04(void*, u8);
}

static void SetState(Unk_D0288* object, u8 state) {
    object->last = object->state;
    object->state = state;
}

//! DllBattle:0x000D0288 f_DllBattle_000D0288
extern "C" void f_DllBattle_000D0288(Unk_D0288* object) {
    switch (object->unk_28->GetResult()) {
    case 0:
        f_DllBattle_0004E5D0(object, 1);
        f_DllBattle_00051350(object, 0);
        f_DllBattle_0004E680(object, object->unk_48, object->unk_44);
        SetState(object, 3);
        object->current = object->unk_24;
        break;
    case 1: {
        object->unk_30 = object->unk_28->GetIndex();
        Unk_Keyed keyed;
        f_DllBattle_00000CB8(&keyed, object->unk_48, object->unk_4->unk_1C);
        if (f_DllBattle_00000CC0(&keyed, 0x29)) {
            u32 id = f_DllBattle_00061A04(object->unk_4->GetData(), object->unk_30);
            object->unk_2C->Open(&id);
            SetState(object, 5);
            object->current = object->unk_2C;
        } else {
            object->unk_52 = 1;
            object->unk_4C = object->unk_48;
            object->unk_50 = object->unk_28->GetIndex();
            if (object->unk_44 == 0) {
                u8 index = object->unk_31;
                data_DllBattle_00109364 = index;
                data_DllBattle_00011E64[index] = object->unk_34[index];
            }
            f_DllBattle_0005EE90(object->unk_28, object->unk_48);
            f_DllBattle_0005EBD0(object->unk_8, 1);
            SetState(object, 0);
            object->current = 0;
        }
        f_DllBattle_00000CC8(&keyed);
        break;
    }
    case 3:
        object->unk_52 = 0;
        f_DllBattle_0005EBD0(object->unk_8, 1);
        SetState(object, 0);
        object->current = 0;
        break;
    }
}
