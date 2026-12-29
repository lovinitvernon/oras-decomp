// file: src/DllField/field/mmodel/DrawCodeVanishMesh/f_DllField_000DF978.cpp
#include "types.h"

// Events, views and drawing steps of the field module.
// The names Unk_... are guesses: only the offsets, the values and the calls are the game's.

struct Unk_Vec3 {
    f32 x, y, z;
};

struct Unk_ModelPlace {
    f32 unk_0[6];
    u16 unk_18;
    s8 unk_1A;
    u8 unk_1B;
};

struct Unk_EntranceWork {
    u8 pad_0[0x48];
    void* unk_48;
};

class Unk_EntranceOut {
public:
    virtual void vf0();
    u8 pad_4[0x14];
    u32 unk_18;
    u8 pad_1C[4];
    u8 unk_20;
    u8 pad_21[2];
    u8 unk_23;
    Unk_ModelPlace unk_24;
};

typedef void (Unk_EntranceOut::*Unk_EntranceStep)(Unk_EntranceWork*);

class Unk_FreedByCall {
public:
    virtual ~Unk_FreedByCall();
};

class Unk_ReleasedByCall {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
};

struct Unk_EventActor;

struct Unk_ActorInfo {
    u8 pad_0[8];
    u8 unk_8;
};

struct Unk_Notice {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_Body {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_Hero {
    u8 pad_0[0x164];
    Unk_Body* unk_164;
    u8 pad_168[0x38];
    void* unk_1A0;
};

struct Unk_Stage {
    u8 pad_0[0x48];
    Unk_Hero* unk_48;
};

struct Unk_Lift {
    u8 pad_0[0x1a4];
    u32 unk_1A4;
};

struct Unk_LiftOwner {
    u8 pad_0[0x100];
    void* unk_100;
};

struct Unk_EsperMove {
    u8 pad_0[0x18];
    Unk_Hero* unk_18;
    u8 pad_1C[4];
    void* unk_20;
    u8 pad_24[0xb];
    u8 unk_2F;
    Unk_LiftOwner* unk_30;
    u8 pad_34[2];
    u8 unk_36;
    u8 pad_37;
    u32 unk_38;
    Unk_Stage* unk_3C;
    Unk_Lift* unk_40;
    u8 pad_44[0x2c];
    f32 unk_70;
    f32 unk_74;
    f32 unk_78;
    f32 unk_7C;
    f32 unk_80;
    f32 unk_84;
};

class Unk_Rider {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Turn(u32 a1, u32 a2);
    u8 pad_4[8];
    void* unk_C;
};

struct Unk_SwimWork {
    u8 pad_0[0x1c];
    struct Unk_SwimScene* unk_1C;
};

struct Unk_SwimScene {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_FlagRow {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_SwimOff {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_Rider* unk_1C;
    u8 unk_20;
    u8 unk_21;
    Unk_FlagRow unk_22;
};

class Unk_PerformanceTask {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 Update();
    u8 pad_4[0x14];
    u32 unk_18;
    Unk_Hero* unk_1C;
    u8 unk_20;
    u8 unk_21;
    u8 unk_22;
    u8 pad_23[0x1D];
    u8 unk_40;
};

struct Unk_GridPlace {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

class Unk_Grid {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool Locate(Unk_GridPlace* place, u32 a2, Unk_Vec3* out, u32 a4, u32 a5, u32 a6);
};

struct Unk_GridState {
    Unk_Grid* unk_0;
    u8 pad_4[8];
    Unk_GridPlace unk_C;
};

struct Unk_GridRail {
    u32 unk_0;
    Unk_GridState unk_4;
};

struct Unk_Person {
    u8 pad_0[0x893];
    u8 unk_893;
    u8 pad_894[0x20];
    void* unk_8B4;
    u8 pad_8B8[0xe8];
    u32 unk_9A0;
};

class Unk_Meshes {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual s32 Count();
    virtual void vfA4();
    virtual s32 Find(const char* name);
    virtual void vfAC();
    virtual void vfB0();
    virtual void Show(s32 at, bool on);
};

struct Unk_Drawn {
    u8 pad_0[0x1fc];
    Unk_Meshes* unk_1FC;
};

struct Unk_StepPart {
    u32 unk_0;
    Unk_Drawn* unk_4;
};

struct Unk_TalkWork {
    void* unk_0;
    Unk_Person* unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 pad_A[0x12];
    Unk_StepPart unk_1C;
};

extern "C" {
u32 f_DllField_00000E80(Unk_Person* a0, u32 a1);
u32 f_DllField_00000D90(Unk_Person* a0);
u32 f_DllField_00000DE0(void* a0, u32 a1);
Unk_Drawn* f_DllField_00067AA4(void* a0, u32 a1, u32 a2, u32 a3, Unk_Person* a4, u32 a5, u32 a6);
void f_DllField_00066F80(void* a0, Unk_TalkWork* a1);
void f_DllField_000677FC(void* a0, Unk_TalkWork* a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}

//! DllField:0x000DF978 f_DllField_000DF978 set=fpreg
extern "C" void f_DllField_000DF978(void* a0, Unk_TalkWork* work) {
    Unk_StepPart* step = &work->unk_1C;
    switch (step->unk_0) {
    case 0: {
        void* people = work->unk_4->unk_8B4;
        u32 kind = f_DllField_00000DE0(people, f_DllField_00000D90(work->unk_4));
        u32 flag = f_DllField_00000E80(work->unk_4, 0x8000000);
        step->unk_4 = f_DllField_00067AA4(work->unk_0, f_DllField_00000D90(work->unk_4), kind, 2, work->unk_4, flag, 0);
        if (step->unk_4 == 0) {
            break;
        }
        Unk_Meshes* meshes = step->unk_4->unk_1FC;
        const char* name = "sw_parts01";
        s32 count = meshes->Count();
        s32 at = meshes->Find(name);
        if (at >= 0 && at < count) {
            meshes->Show(at, false);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
        ++step->unk_0;
    }
    case 1:
        f_DllField_000677FC(step->unk_4, work);
        f_DllField_00066F80(step->unk_4, work);
        break;
    }
}
