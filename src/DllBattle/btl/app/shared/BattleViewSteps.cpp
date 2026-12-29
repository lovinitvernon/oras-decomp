#include "DllBattle/BattleFlow.h"

// Steps of the classes that show a battle (guesses).

extern "C" {
void* f_DllBattle_00000190();
void f_DllBattle_000018A8(void* a, u32 b);
}

struct Unk_Deleted {
    virtual ~Unk_Deleted();
};

struct Unk_Icons {
    u8 unk_0[0x38];
    Unk_Deleted* picture;
    struct {
        u16 id;
        u8 unk_2[10];
    } icons[12];
};

//! DllBattle:0x00057BE4 f_DllBattle_00057BE4
extern "C" void f_DllBattle_00057BE4(Unk_Icons* self) {
    if (self->picture != 0) {
        delete self->picture;
    }
    self->picture = 0;
    for (s32 i = 0; i < 12; i++) {
        self->icons[i].id = 0;
    }
}

struct Unk_Model {
    u8 unk_0[0x10];
    u8 unk_10;
    u8 unk_11[0x24];
    u8 unk_35;
    u8 unk_36[0xE];
    u8 unk_44;
};

struct Unk_Models {
    u8 unk_0[0x8E4];
    Unk_Model* models[6];
};

//! DllBattle:0x0005D600 f_DllBattle_0005D600
extern "C" void f_DllBattle_0005D600(Unk_Models* self) {
    for (s32 i = 0; i < 6; i++) {
        Unk_Model* model = self->models[i];
        if (model != 0) {
            model->unk_35 = 1;
            if (model->unk_10 != 0) {
                model->unk_10 = 0;
                model->unk_44 = 1;
            }
        }
    }
}

struct Unk_Watched {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual u32 IsOff();
};

struct Unk_Watch {
    u8 unk_0[0x20];
    Unk_Watched* watched;
};

struct Unk_Main {
    u8 unk_0[0x1C];
    struct {
        u8 unk_0[0x180];
        void* unk_180;
    }* unk_1C;
};

//! DllBattle:0x0005EE90 f_DllBattle_0005EE90 set=fpreg
extern "C" void f_DllBattle_0005EE90(Unk_Watch* self, u32 value) {
    if (self->watched->IsOff() == 0) {
        f_DllBattle_000018A8(static_cast<Unk_Main*>(f_DllBattle_00000190())->unk_1C->unk_180, value);
    }
}
