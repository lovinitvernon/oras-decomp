#include "DllBattle/SelectViews.h"

// opens a list, takes the item or closes, by what the player chose. All names are guesses.

class Unk_D0044_Scene {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual bool IsLocked();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual u8 GetSide();
    u8 pad_4[0x18];
    void* unk_1C;
};

struct Unk_D0044_Items {
    u32 v[4];
};

struct Unk_D0044_Last {
    u8 index;
    u32 kind;
};

struct Unk_D0044_ItemArgs {
    u8 index;
    u32 item;
    u8 side;
};

struct Unk_D0044_KindArgs {
    u8 kind;
    u8 side;
};

struct Unk_D0044 {
    u8 pad_0[0x4];
    Unk_D0044_Scene* unk_4;
    void* unk_8;
    u8 pad_C[0x8];
    u8 unk_14;
    u8 unk_15;
    u8 pad_16[0x2];
    void* unk_18;
    Unk_SelectView* unk_1C;
    Unk_SelectView* unk_20;
    Unk_SelectViewE4* unk_24;
    void* unk_28;
    u8 pad_2C[0x5];
    u8 unk_31;
    u8 pad_32[0x2];
    Unk_D0044_Items unk_34;
    s8 unk_44;
    u8 pad_45[0x3];
    u32 unk_48;
    u32 unk_4C;
    u8 pad_50[0x2];
    u8 unk_52;
};

extern "C" {
extern Unk_D0044_Last data_DllBattle_00109364;
extern Unk_D0044_Items data_DllBattle_00011E64;
void f_DllBattle_00001538(void*);
bool f_DllBattle_00001540(u32, u32);
void f_DllBattle_00001548();
void f_DllBattle_0004E5D0(Unk_D0044*, u32);
void f_DllBattle_00051350(Unk_D0044*, u32);
void f_DllBattle_0005EBD0(void*, u32);
void f_DllBattle_0005EE90(Unk_SelectViewE4*, u32);
bool f_DllBattle_000AD920(u16);
void f_DllBattle_000CFEC4(Unk_D0044*);
}

static void SetState(Unk_D0044* object, u8 state) {
    object->unk_15 = object->unk_14;
    object->unk_14 = state;
}

//! DllBattle:0x000D0044 f_DllBattle_000D0044
extern "C" void f_DllBattle_000D0044(Unk_D0044* object) {
    switch (object->unk_24->GetResult()) {
    case 0:
        if (object->unk_44 != 1) {
            SetState(object, 2);
            object->unk_18 = object->unk_20;
            Unk_D0044_ItemArgs args;
            args.index = object->unk_31;
            args.item = object->unk_34.v[object->unk_31];
            args.side = object->unk_4->GetSide();
            object->unk_20->Open(&args);
        } else {
            SetState(object, 1);
            object->unk_18 = object->unk_1C;
            object->unk_34 = data_DllBattle_00011E64;
            object->unk_31 = data_DllBattle_00109364.index;
            Unk_D0044_KindArgs args;
            args.kind = data_DllBattle_00109364.kind;
            args.side = object->unk_4->GetSide();
            object->unk_1C->Open(&args);
        }
        break;
    case 1:
        f_DllBattle_00001538(object->unk_4->unk_1C);
        if (f_DllBattle_00001540(2, object->unk_48) || f_DllBattle_00001540(3, object->unk_48) && !object->unk_4->IsLocked() || f_DllBattle_000AD920(object->unk_48)) {
            if (object->unk_44 == 0) {
                u8 index = object->unk_31;
                data_DllBattle_00109364.index = index;
                data_DllBattle_00011E64.v[index] = object->unk_34.v[index];
            }
            f_DllBattle_0005EBD0(object->unk_8, 1);
            SetState(object, 0);
            f_DllBattle_0005EE90(object->unk_24, object->unk_48);
            object->unk_4C = object->unk_48;
            object->unk_18 = 0;
            object->unk_52 = 1;
        } else {
            f_DllBattle_0004E5D0(object, 0);
            f_DllBattle_00051350(object, 1);
            f_DllBattle_000CFEC4(object);
            SetState(object, 4);
            object->unk_18 = object->unk_28;
        }
        f_DllBattle_00001548();
        break;
    case 2:
        object->unk_52 = 0;
        f_DllBattle_0005EBD0(object->unk_8, 1);
        SetState(object, 0);
        object->unk_18 = 0;
        break;
    }
}
