#include "types.h"

// More small steps, getters and script commands of the field. Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the calls and the numbers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_Script;

class Unk_VC {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual u32 vf0C(void* a1);
};

struct Unk_Pane90 {
    u8 pad_0[0x90];
    u32 unk_90;
};

struct Unk_Pane88 {
    u8 pad_0[0x88];
    u32 unk_88;
};

class Unk_V10 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual u32 vf0C();
    virtual void vf10(void* a1);
};

class Unk_V1C {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void* a1);
};

class Unk_V24 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1, u32 a2);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

class Unk_V48 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 a1);
    virtual void vf44(u32 a1, u32 a2);
    virtual void vf48();
};

class Unk_VF4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1);
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual u32 vfF4(u32 a1);
};

struct Unk_Holder0 {
    u8* unk_0;
};

struct Unk_Field {
    u8 pad_0[0x4];
    Unk_Holder0* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

struct Unk_Save1C {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_Sub48 {
    u8 pad_0[0x108];
    void* unk_108;
    u8 pad_10C[0x9C];
    void* unk_1A8;
};

struct Unk_Sub64 {
    u8 pad_0[0xAF0];
    bool unk_AF0;
};

struct Unk_GameC {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Save1C* unk_1C;
    u8 pad_20[0x28];
    Unk_Sub48* unk_48;
    u8 pad_4C[0x18];
    Unk_Sub64* unk_64;
};

struct Unk_Game {
    u8 pad_0[0xC];
    Unk_GameC* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_At6970 {
    u8 pad_0[0x60];
    Unk_Pane90* unk_60;
    u8 pad_64[0xC];
    u32 unk_70;
};

struct Unk_At69D8 {
    u8 pad_0[0x60];
    Unk_Pane88* unk_60;
    u8 pad_64[0x4];
    u32 unk_68;
};

struct Unk_At2ECB8 {
    u8 pad_0[0x48];
    void* unk_48;
};

struct Unk_F14 {
    u8 pad_0[0x14];
    f32 unk_14;
    u8 pad_18[0x4];
    f32 unk_1C;
};

struct Unk_At88D3C {
    u8 pad_0[0x1B0];
    Unk_F14* unk_1B0;
};

struct Unk_At88D54 {
    u8 pad_0[0x1AC];
    Unk_F14* unk_1AC;
};

struct Unk_At88D6C {
    u8 pad_0[0x1AC];
    Unk_F14* unk_1AC;
};

struct Unk_At90548 {
    u8 pad_0[0x14];
    f32 unk_14;
    u8 pad_18[0x4];
    f32 unk_1C;
    u8 pad_20[0x1B8];
    u8 unk_1D8;
};

struct Unk_At90560 {
    u8 pad_0[0x14];
    f32 unk_14;
    u8 pad_18[0x4];
    f32 unk_1C;
    u8 pad_20[0x1B8];
    u8 unk_1D8;
};

class Unk_Work {
public:
    Unk_Person* GetCharacter() const { return unk_0; }
    void* GetArea() { return unk_C; }

private:
    Unk_Person* unk_0;
    u8 pad_4[8];
    u8 unk_C[0x20];
};

class Unk_Asked {
public:
    Unk_Person* GetCharacter() const { return unk_0; }
    void* GetArea() { return unk_10; }

private:
    Unk_Person* unk_0;
    u8 pad_4[0xC];
    u8 unk_10[0x20];
};

struct Unk_AreaTurn {
    u8 unk_0;
    u32 unk_4;
    bool unk_8;
};

struct Unk_AreaKind {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_AtDCEF4 {
    Unk_Person* unk_0;
    u8 pad_4[0x4];
    u32 unk_8;
};

struct Unk_Has4v {
    u8 pad_0[0x4];
    Unk_V24* unk_4;
};

struct Unk_At11FE8 {
    u8 pad_0[0x24];
    Unk_Has4v* unk_24;
};

struct Unk_AtE91F4 {
    u8 pad_0[0x8];
    Unk_V10* unk_8;
};

struct Unk_At2FE44 {
    u8 pad_0[0x80];
    s32 unk_80;
    u8 pad_84[0x14];
    void** unk_98;
};

extern "C" void f_DllField_0008DC1C(void* a0, u32 a1);
extern "C" void f_DllField_000019D8(void* a0, s32 a1, u32 a2, u32 a3);

static void DropMark(void* field, u32 mark) {
    if (mark != 0xFFFF) {
        f_DllField_0008DC1C(field, mark);
    }
}

struct Unk_AtDD790 {
    Unk_Person* unk_0;
    u8 pad_4[0xC];
    u32 unk_10;
};

struct Unk_At90578 {
    u8 pad_0[0x23C];
    u8 unk_23C;
};

struct Unk_AtC5D54 {
    u8 pad_0[0x2C];
    Unk_VC* unk_2C;
};

struct Unk_Has90 {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_At515F4 {
    u8 pad_0[0x44];
    Unk_Has90* unk_44;
};

struct Unk_Has24 {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_At5CB64 {
    u8 pad_0[0x1C];
    Unk_Has24* unk_1C;
};

struct Unk_AtB457C {
    u8 pad_0[0x38];
    u8 unk_38;
};

struct Unk_Part1F4 {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[7];
    Unk_V48* unk_C;
};

struct Unk_At88CF8 {
    u8 pad_0[0x1F4];
    Unk_Part1F4 unk_1F4;
};

struct Unk_At8747C {
    u8 pad_0[0xE54];
    s8 unk_E54;
    u8 pad_E55[0x173];
    u8 unk_FC8;
};

struct Unk_Has100 {
    u8 pad_0[0x100];
    Unk_At8747C* unk_100;
};

struct Unk_AtE6CC8 {
    u8 pad_0[0x34];
    Unk_Has100* unk_34;
};

struct Unk_Has10C {
    u8 pad_0[0x10C];
    void* unk_10C;
    u8 pad_110[0x8C];
    void* unk_19C;
};

struct Unk_At5CA68 {
    u8 pad_0[0x48];
    Unk_Has10C* unk_48;
};

struct Unk_State18 {
    u8 pad_0[0x18];
    u8 unk_18;
    bool unk_19;
    bool unk_1A;
};

struct Unk_Mover24 {
    u8 pad_0[0x24];
    Unk_State18* unk_24;
    bool unk_28;
};

struct Unk_At12014 {
    u8 pad_0[0x24];
    Unk_Mover24* unk_24;
};

struct Unk_At8A7D8 {
    u8 pad_0[0x8];
    u16 unk_8;
    u8 pad_A[0x2];
    f32 unk_C;
    u8 pad_10[0x4];
    f32 unk_14;
    f32 unk_18;
};

struct Unk_AtE2ADC {
    u8 pad_0[0x4];
    Unk_VF4* unk_4;
    void* unk_8;
};

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000B30(void* a0, u32 a1);
void* f_DllField_00000BD0(Unk_Person* a0);
void f_DllField_00000ED0(void* a0);
void f_DllField_00000ED8(void* a0);
void f_DllField_00000F10(void* a0);
Unk_Game* f_DllField_00001048();
void f_DllField_00001248(void* a0, u32 a1);
void f_DllField_00001380(Unk_Person* a0, u32 a1, u32 a2);
void f_DllField_00001930(void* a0);
void f_DllField_000019D8(void* a0, s32 a1, u32 a2, u32 a3);
void f_DllField_00001D20(u32 a0, void* a1);
u32 f_DllField_000025D0(void* a0, u32 a1);
void f_DllField_00002880(void* a0, u32 a1, u32 a2);
void f_DllField_00002958(void* a0, u32 a1);
void f_DllField_00002BA0(void* a0, f32 a1, u32 a2);
u8 f_DllField_00002EA8(Unk_Person* a0);
u32 f_DllField_00005AB0(void* a0);
void f_DllField_00005AD0(Unk_Field* a0, Unk_Person* a1);
void f_DllField_0001DB90(void* a0, u32 a1, s32 a2);
void f_DllField_000662F4(void* a0, u32 a1, u32 a2);
void f_DllField_0007E1E0(void* a0);
void f_DllField_000893AC(void* a0);
void* f_DllField_0008C078(void* a0);
void f_DllField_0008EEE0(void* a0, void* a1, u32 a2);
void f_DllField_000915C8(void* a0);
void f_DllField_0009203C(void* a0, u32 a1);
void f_DllField_00093AA0(void* a0);
u32 f_DllField_000B3FAC(void* a0);
u32 f_DllField_000B40D4(void* a0);
}

//! DllField:0x00006970 f_DllField_00006970 set=fpreg
extern "C" void f_DllField_00006970(Unk_At6970* a0, u32 kind) {
    Unk_Pane90* part = a0->unk_60;
    if (part != 0) {
        part->unk_90 = kind;
        f_DllField_00093AA0(part);
    }
    a0->unk_70 = kind;
}

//! DllField:0x000069D8 f_DllField_000069D8 set=fpreg
extern "C" void f_DllField_000069D8(Unk_At69D8* a0, u32 kind) {
    Unk_Pane88* part = a0->unk_60;
    if (part != 0) {
        part->unk_88 = kind;
        f_DllField_00093AA0(part);
    }
    a0->unk_68 = kind;
}

//! DllField:0x00011FE8 f_DllField_00011FE8
extern "C" void f_DllField_00011FE8(Unk_At11FE8* a0) {
    if (a0->unk_24 != 0 && a0->unk_24->unk_4 != 0) {
        a0->unk_24->unk_4->vf24();
    }
}

//! DllField:0x00012014 f_DllField_00012014
extern "C" void f_DllField_00012014(Unk_At12014* a0) {
    if (a0->unk_24 != 0) {
        Unk_Mover24* mover = a0->unk_24;
        mover->unk_28 = true;
        mover->unk_24->unk_19 = false;
        mover->unk_24->unk_1A = false;
    }
}

//! DllField:0x000290F0 f_DllField_000290F0
extern "C" void f_DllField_000290F0(void* a0) {
    f_DllField_00000ED0(a0);
    f_DllField_000893AC(a0);
}

//! DllField:0x00029108 f_DllField_00029108
extern "C" void f_DllField_00029108(void* a0) {
    f_DllField_00000ED8(a0);
    f_DllField_000893AC(a0);
}

//! DllField:0x00029120 f_DllField_00029120
extern "C" void f_DllField_00029120(void* a0) {
    f_DllField_00001930(a0);
    f_DllField_000893AC(a0);
}

//! DllField:0x0002ECB8 f_DllField_0002ECB8
extern "C" void f_DllField_0002ECB8(void* a0, Unk_At2ECB8* a1) {
    f_DllField_00000F10(f_DllField_0008C078(a1->unk_48));
}

//! DllField:0x0002F580 f_DllField_0002F580
extern "C" void f_DllField_0002F580(void* a0, Unk_At2ECB8* a1) {
    f_DllField_00000F10(f_DllField_0008C078(a1->unk_48));
}

//! DllField:0x0002FE44 f_DllField_0002FE44
extern "C" void f_DllField_0002FE44(Unk_At2FE44* a0, u32 id, u32 way) {
    if (a0->unk_80 != -1) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    f_DllField_00001248(a0->unk_98[id], way);
}

//! DllField:0x000515F4 ScrCmd_FlagReset
extern "C" s32 ScrCmd_FlagReset(Unk_At515F4* a0, const s32* args) {
    s32 id = args[1];
    f_DllField_00002880(a0->unk_44->unk_90, static_cast<u16>(id), 0);
    return 0;
}

//! DllField:0x0005CA68 f_DllField_0005CA68
extern "C" s32 f_DllField_0005CA68(Unk_At5CA68* a0) {
    Unk_Game* game = f_DllField_00001048();
    Unk_Has10C* part = a0->unk_48;
    void* list = game->unk_1C;
    f_DllField_0007E1E0(part->unk_10C);
    f_DllField_00002958(list, 0x80);
    return 1;
}

//! DllField:0x0005CB64 f_DllField_0005CB64
extern "C" bool f_DllField_0005CB64(Unk_At5CB64* a0) {
    f_DllField_00002BA0(a0->unk_1C->unk_24, 1.0f, 0);
    return true;
}

//! DllField:0x0005D8C0 ScrCmd_FriendShipDemoStart
extern "C" s32 ScrCmd_FriendShipDemoStart(Unk_Script* script, const s32* args) {
    Unk_GameC* game = f_DllField_00001048()->unk_C;
    const s32* values = args;
    s32 value = values[1];
    void* player = game->unk_48->unk_1A8;
    if (player != 0) {
        f_DllField_000019D8(player, value, 0, 0);
    }
    return 0;
}

//! DllField:0x0005EC80 ScrCmd_PokeTemotiGetBall
extern "C" u32 ScrCmd_PokeTemotiGetBall(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    return f_DllField_000025D0(f_DllField_00000B30(f_DllField_00001048()->unk_C->unk_1C->unk_14, id), 8);
}

//! DllField:0x0005FAB0 ScrCmd_SodateyaPokeTakeBack set=fpreg
extern "C" s32 ScrCmd_SodateyaPokeTakeBack(Unk_Script* script, const s32* args) {
    u8 id = args[1];
    s32 value = args[2];
    f_DllField_0001DB90(f_DllField_00001048()->unk_C->unk_48->unk_108, id, value);
    return 0;
}

//! DllField:0x000662E4 f_DllField_000662E4
extern "C" void f_DllField_000662E4(void* a0, void* a1) {
    f_DllField_000662F4(a1, 2, 0);
}

//! DllField:0x0007E9B8 f_DllField_0007E9B8
extern "C" void f_DllField_0007E9B8(void* a0, u32 id) {
    if (id < 4) {
        f_DllField_0009203C(a0, id + 3);
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x0008747C f_DllField_0008747C
extern "C" bool f_DllField_0008747C(Unk_At8747C* a0) {
    if (a0->unk_E54 != -1 && a0->unk_FC8 == 1) {
        return true;
    }
    return false;
}

//! DllField:0x00087E7C f_DllField_00087E7C
extern "C" void f_DllField_00087E7C(void* a0) {
    u32 place[12];
    f_DllField_000915C8(place);
    f_DllField_0008EEE0(a0, place, 0);
}

//! DllField:0x00088CF8 f_DllField_00088CF8
extern "C" void f_DllField_00088CF8(Unk_At88CF8* a0) {
    Unk_Part1F4* part = &a0->unk_1F4;
    switch (part->unk_4) {
    case 1:
        break;
    case 2:
        part->unk_C->vf48();
        break;
    }
}

//! DllField:0x00088D3C f_DllField_00088D3C
extern "C" f32 f_DllField_00088D3C(Unk_At88D3C* a0) {
    f32 value = 0.0f;
    if (a0->unk_1B0 != 0) {
        value = a0->unk_1B0->unk_14;
    }
    return value;
}

//! DllField:0x00088D54 f_DllField_00088D54
extern "C" f32 f_DllField_00088D54(Unk_At88D54* a0) {
    f32 value = 0.0f;
    if (a0->unk_1AC != 0) {
        value = a0->unk_1AC->unk_1C;
    }
    return value;
}

//! DllField:0x00088D6C f_DllField_00088D6C
extern "C" f32 f_DllField_00088D6C(Unk_At88D6C* a0) {
    f32 value = 0.0f;
    if (a0->unk_1AC != 0) {
        value = a0->unk_1AC->unk_14;
    }
    return value;
}

//! DllField:0x0008A7D8 f_DllField_0008A7D8 set=fpreg
extern "C" void f_DllField_0008A7D8(Unk_At8A7D8* a0, s32* first, s32* second) {
    s32 z = static_cast<s32>(a0->unk_14);
    s32 x = static_cast<s32>(a0->unk_8 == 0 ? a0->unk_C : a0->unk_18);
    *first = x;
    *second = z;
}

//! DllField:0x00090548 f_DllField_00090548
extern "C" f32 f_DllField_00090548(Unk_At90548* a0) {
    return a0->unk_1D8 == 0 ? 0.0f : a0->unk_14;
}

//! DllField:0x00090560 f_DllField_00090560
extern "C" f32 f_DllField_00090560(Unk_At90560* a0) {
    return a0->unk_1D8 == 0 ? 0.0f : a0->unk_1C;
}

//! DllField:0x00090578 f_DllField_00090578
extern "C" bool f_DllField_00090578(Unk_At90578* a0) {
    if (a0->unk_23C == 7) {
        return false;
    }
    return true;
}

//! DllField:0x000A37E0 f_DllField_000A37E0
extern "C" bool f_DllField_000A37E0(u32 kind) {
    switch (kind) {
    case 0:
    case 6:
    case 7:
    case 8:
    case 0xE:
        return true;
    }
    return false;
}

//! DllField:0x000B457C f_DllField_000B457C
extern "C" u32 f_DllField_000B457C(Unk_AtB457C* a0) {
    u32 result = 0;
    switch (a0->unk_38) {
    case 0:
        result = f_DllField_000B40D4(a0);
        break;
    case 1:
        result = f_DllField_000B3FAC(a0);
        break;
    }
    return result;
}

//! DllField:0x000C5D54 f_DllField_000C5D54
extern "C" u32 f_DllField_000C5D54(Unk_AtC5D54* a0, void* a1) {
    if (a0->unk_2C == 0) {
        return 1;
    }
    return a0->unk_2C->vf0C(a1);
}

//! DllField:0x000DCEF4 f_DllField_000DCEF4
extern "C" void f_DllField_000DCEF4(void* a0, Unk_AtDCEF4* a1) {
    Unk_Person* person = a1->unk_0;
    a1->unk_8 = 0x3C;
    f_DllField_00001380(person, 0x98, 9);
}

//! DllField:0x000DCF18 f_DllField_000DCF18
extern "C" void f_DllField_000DCF18(void* a0, Unk_AtDCEF4* a1) {
    Unk_Person* person = a1->unk_0;
    a1->unk_8 = 0x3C;
    f_DllField_00001380(person, 0x98, 9);
}

//! DllField:0x000DD790 f_DllField_000DD790
extern "C" void f_DllField_000DD790(void* a0, Unk_AtDD790* a1) {
    DropMark(a1->unk_0->unk_8B4->unk_36C0, a1->unk_10);
}

//! DllField:0x000DF0D0 f_DllField_000DF0D0
extern "C" void f_DllField_000DF0D0(Unk_V1C* a0, Unk_Work* work) {
    Unk_AreaTurn* area = static_cast<Unk_AreaTurn*>(work->GetArea());
    area->unk_0 = 0;
    a0->vf1C(work);
}

//! DllField:0x000DF0E4 f_DllField_000DF0E4
extern "C" void f_DllField_000DF0E4(Unk_V1C* a0, void* a1) {
    a0->vf1C(a1);
}

//! DllField:0x000DF144 f_DllField_000DF144
extern "C" void f_DllField_000DF144(Unk_V1C* a0, Unk_Work* work) {
    Unk_AreaTurn* area = static_cast<Unk_AreaTurn*>(work->GetArea());
    area->unk_0 = 0;
    a0->vf1C(work);
}

//! DllField:0x000E0AC8 f_DllField_000E0AC8
extern "C" void f_DllField_000E0AC8(void* a0, Unk_Work* work) {
    Unk_AreaTurn* area = static_cast<Unk_AreaTurn*>(work->GetArea());
    area->unk_0 = 0;
    area->unk_4 = 0;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}

//! DllField:0x000E0DD0 f_DllField_000E0DD0
extern "C" bool f_DllField_000E0DD0(void* a0, Unk_Asked* work, void* out) {
    Unk_AreaKind* area = static_cast<Unk_AreaKind*>(work->GetArea());
    f_DllField_00000BD0(work->GetCharacter());
    f_DllField_00001D20(area->unk_1, out);
    return true;
}

//! DllField:0x000E11F0 f_DllField_000E11F0
extern "C" bool f_DllField_000E11F0(void* a0, void** a1) {
    return f_DllField_00005AB0(*a1) != 0;
}

//! DllField:0x000E1404 f_DllField_000E1404
extern "C" bool f_DllField_000E1404(void* a0, Unk_Asked* work, void* out) {
    Unk_AreaKind* area = static_cast<Unk_AreaKind*>(work->GetArea());
    f_DllField_00000BD0(work->GetCharacter());
    f_DllField_00001D20(area->unk_1, out);
    return true;
}

//! DllField:0x000E2ADC f_DllField_000E2ADC
extern "C" u32 f_DllField_000E2ADC(void* a0, Unk_AtE2ADC* a1) {
    u32 result = a1->unk_4->vfF4(0);
    if (result != 0) {
        result = f_DllField_00005AB0(a1->unk_8) != 0;
    }
    return result;
}

//! DllField:0x000E2FBC f_DllField_000E2FBC
extern "C" bool f_DllField_000E2FBC(void* a0, void** a1) {
    return f_DllField_00005AB0(*a1) != 0;
}

//! DllField:0x000E4ACC f_DllField_000E4ACC
extern "C" void f_DllField_000E4ACC(void* a0, Unk_Work* work) {
    Unk_Person* person = work->GetCharacter();
    Unk_AreaTurn* area = static_cast<Unk_AreaTurn*>(work->GetArea());
    area->unk_8 = false;
    area->unk_0 = f_DllField_00002EA8(person);
    area->unk_4 = 0;
    Unk_Field* list = person->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E4B3C f_DllField_000E4B3C
extern "C" void f_DllField_000E4B3C(void* a0, Unk_Work* work) {
    Unk_Person* person = work->GetCharacter();
    Unk_AreaTurn* area = static_cast<Unk_AreaTurn*>(work->GetArea());
    area->unk_8 = false;
    area->unk_0 = f_DllField_00002EA8(person);
    area->unk_4 = 0;
    Unk_Field* list = person->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E6CC8 f_DllField_000E6CC8
extern "C" bool f_DllField_000E6CC8(Unk_AtE6CC8* a0) {
    Unk_At8747C* person = a0->unk_34->unk_100;
    return person->unk_E54 != -1 && person->unk_FC8 != 1;
}

//! DllField:0x000E91F4 f_DllField_000E91F4
extern "C" bool f_DllField_000E91F4(Unk_AtE91F4* a0, u32 kind) {
    if (a0->unk_8 != 0 && kind == 0x14) {
        a0->unk_8->vf00();
    }
    return true;
}
