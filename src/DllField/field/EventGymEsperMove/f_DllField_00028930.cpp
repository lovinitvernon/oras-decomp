// file: src/DllField/field/EventGymEsperMove/f_DllField_00028930.cpp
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

struct Unk_Range {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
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
    Unk_Range unk_70;
    Unk_Range unk_7C;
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
extern f32 data_DllField_001420E8[];
bool f_DllField_00000DF0(void* a0);
void f_DllField_00001860(u32* a0, Unk_Lift* a1, void* a2);
void f_DllField_00001868(void* a0, s32 a1, bool a2, f32 a3);
void f_DllField_00001870(u32 a0, u32 a1, s32 a2);
void f_DllField_00001878(void* a0);
bool f_DllField_00001880(void* a0);
void* f_DllField_0008C078(void* a0);
void f_DllField_00001888(void* a0);
void f_DllField_00001890(void* a0);
Unk_Body* f_DllField_000E5DC8(Unk_Hero* a0);  // the pointer at +0x164 (the linker wrote its load over the call)
void* f_DllField_000E5D98(Unk_LiftOwner* a0);  // the pointer at +0x100 (the linker wrote its load over the call)
}

//! DllField:0x00028930 f_DllField_00028930 set=fpreg
static inline void PutOn(void* part, Unk_Lift* lift) {
    f_DllField_00001860(&lift->unk_1A4, lift, part);
}

extern "C" bool f_DllField_00028930(Unk_EsperMove* me) {
    Unk_Body* body = f_DllField_000E5DC8(me->unk_3C->unk_48);
    Unk_Hero* rider = me->unk_18;
    void* hero = body->unk_C;
    void* room = rider->unk_1A0;
    switch (me->unk_36) {
    case 0:
        me->unk_36 = 1;
    case 1:
        if (me->unk_38 == 4) {
            PutOn(f_DllField_000E5D98(me->unk_30), me->unk_40);
        }
        if (f_DllField_00000DF0(me->unk_20)) {
            f_DllField_00001868(hero, 2, false, data_DllField_001420E8[2]);
            f_DllField_00001870(0xA0170, 0, -1);
            f_DllField_00001878(room);
            ++me->unk_36;
        }
        break;
    case 2:
        if (f_DllField_00001880(hero)) {
            f_DllField_00001888(f_DllField_0008C078(me->unk_3C->unk_48));
            f_DllField_00001890(hero);
            return true;
        }
        break;
    }
    return false;
}
