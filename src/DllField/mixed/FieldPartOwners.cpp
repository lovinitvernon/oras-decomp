#include "types.h"

// Loading, freeing and switching of the map code's parts, with a few checks of places. Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the calls and the numbers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_Quad4;
struct Unk_Made;
struct Unk_Bits3;
struct Unk_Ctx;
struct Unk_Quest;
struct Unk_Scale;
struct Unk_Cell8;
struct Unk_Found8;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000230(void* a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000470(void* a0, f32 a1);
void f_DllField_00000530(void* a0);
void f_DllField_00000558(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_000007D8(void* a0, s32 a1);
void f_DllField_00000880(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B38(void* a0, u32 a1);
u16 f_DllField_00000B40(void* a0);
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00000C70(void* a0, const Vec3* a1);
u32 f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000DC0(void* a0, void* a1);
u32 f_DllField_00000DE8(s32 a0);
void f_DllField_00000EB8(void* a0, void* a1);
Unk_Ctx* f_DllField_00001048();
void f_DllField_000013E8(void* a0);
f32 f_DllField_000013F8(void* a0);
u32 f_DllField_00001990(void* a0, void* a1);
void f_DllField_000019F0(void* a0, u16 a1, u8* a2);
void f_DllField_00001A90(void* a0, void* a1, f32 a2);
u32 f_DllField_00001A98(void* a0, void* a1, void* a2);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F08(void* a0, u32 a1, void* a2);
u32 f_DllField_00002588(void* a0);
u32 f_DllField_00002620(void* a0, u32 a1);
void f_DllField_00003898(void* a0, u32 a1, void* a2, void* a3);
u32 f_DllField_000038A0(s32 a0);
u32 f_DllField_00003970(void* a0);
u32 f_DllField_00003988(void* a0);
u32 f_DllField_00003A08(void* a0);
u8 f_DllField_00003A10(void* a0);
u32 f_DllField_00003A18(void* a0);
void f_DllField_00003A20(void* a0, u32 a1);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
u32 f_DllField_00004570(void* a0, u16 a1);
void f_DllField_00004670(void* a0, u32 a1);
void f_DllField_00004678(void* a0, void* a1, void* a2, void* a3);
u32 f_DllField_00004680(void* a0);
void f_DllField_00004760(void* a0);
void f_DllField_00004768(void* a0);
void* f_DllField_00004770(void* a0);
void f_DllField_000051C8(void* a0, const Unk_Quad4* a1, u32 a2, u32 a3);
void f_DllField_00009D40(void* a0);
u32 f_DllField_00035200(u8 a0);
u32 f_DllField_00035214(u16 a0, u32 a1, u16 a2, Unk_Found8* a3, f32 a4);
bool f_DllField_00070880(void* a0);
u32 f_DllField_00081D90(void* a0);
void* f_DllField_0008886C(void* a0);
void f_DllField_00088F00(void* a0, Unk_Cell8* a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
Unk_Made* f_DllField_0009E060(void* a0, void* a1, void* a2);
u32 f_DllField_000B5740(void* a0);
}

extern Unk_Quest* data_DllField_00142288;

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Quad4 {
    u32 unk_0[4];
};

struct Unk_Set48 {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_Made {
    u8 pad_0[0xDC];
    u16 unk_DC;
    u16 unk_DE;
    u8 pad_E0[0xFC];
    u8 unk_1DC;
};

struct Unk_Part24 {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x30];
    void* unk_3C;
    void* unk_40;
    Unk_Freed* unk_44;
    Unk_Freed* unk_48;
    void* unk_4C;
    void* unk_50;
    Unk_Freed* unk_54;
    Unk_Freed* unk_58;
    u8 unk_5C;
};

struct Unk_Res28 {
    u8 pad_0[0x48];
    void* unk_48;
    Unk_Set48* unk_4C;
};

struct Unk_From14 {
    u8 pad_0[0x14];
    Unk_Res28* unk_14;
};

struct Unk_Loader {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x14];
    Unk_From14* unk_1C;
    Unk_Set48* unk_20;
    void* unk_24;
    Unk_Res28* unk_28;
    u32 unk_2C;
    u8 unk_30;
};

static void FreeParts(Unk_Part24* part) {
    delete part->unk_48;
    delete part->unk_44;
    if (part->unk_54 != 0) {
        delete part->unk_54;
        part->unk_54 = 0;
    }
    if (part->unk_58 != 0) {
        delete part->unk_58;
        part->unk_58 = 0;
    }
    if (part->unk_8 != 0) {
        f_DllField_00000558(part->unk_8);
    }
    f_DllField_00000558(part->unk_40);
    f_DllField_00000558(part->unk_3C);
    if (part->unk_4C != 0) {
        f_DllField_00000558(part->unk_4C);
    }
    if (part->unk_50 != 0) {
        f_DllField_00000558(part->unk_50);
    }
}

struct Unk_AtA33E4 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x30];
    Vec3 unk_40;
    u32 unk_4C;
};

class Unk_VtCC {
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
    virtual void vfCC(u32 a1, f32 a2);
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual f32 vfE8(u32 a1);
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

struct Unk_Save0 {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_Node {
    Unk_Node* unk_0;
};

struct Unk_Walk {
    Unk_Node* unk_0;

    Unk_Walk(Unk_Node* node) : unk_0(node) {}
    bool operator!=(const Unk_Walk& other) const { return unk_0 != other.unk_0; }
    void Next() { unk_0 = unk_0->unk_0; }
};

struct Unk_Nodes {
    u32 unk_0;
    Unk_Node unk_4;

    Unk_Walk Begin() { return Unk_Walk(unk_4.unk_0); }
    Unk_Walk End() { return Unk_Walk(&unk_4); }
};

struct Unk_Entry50 {
    u8 pad_0[0x2C];
    u16 unk_2C;
    u8 pad_2E[0xA];
    u32 unk_38;
    u8 pad_3C[0x14];
};

struct Unk_Part38 {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x14];
    void* unk_20;
    u8 pad_24[4];
    u32 unk_28;
    s32 unk_2C;
    u8 pad_30[4];
    s32 unk_34;
    u8 pad_38[0xC90];
    Unk_Entry50 unk_CC8[0x64];
    u8 pad_2C08[0xCE5];
    bool unk_38ED;
    bool unk_38EE;
    u8 pad_38EF[0x31];
    Unk_Nodes unk_3920;
};

struct Unk_Owner84 {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[6];
    void* unk_80;
    Unk_Part38* unk_84[3];
};

static Unk_Part38* GetPart(Unk_Owner84* owner, u8 i) {
    if (i < 3 && (owner->unk_78 == 0 || owner->unk_79 == i)) {
        return owner->unk_84[i];
    }
    return 0;
}

struct Unk_Bits3 {
    u16 unk_0;
    u8 unk_2;
};

struct Unk_Cell78 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_AtDA7F8 {
    u8 pad_0[0x30];
    u16 unk_30;
    u8 pad_32[0x46];
    Unk_Cell78* unk_78;
};

class Unk_Text10 {
public:
    virtual Unk_Quad4 vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_Flag54 {
    u8 pad_0[0x54];
    bool unk_54;
};

struct Unk_TextPage {
    u8 pad_0[0x20];
    void* unk_20;
    void* unk_24;
    Unk_Flag54* unk_28;
    u8 pad_2C[0x14];
    Unk_Text10* unk_40;
    u8 pad_44[0x4];
    Unk_Text10* unk_48;
    u8 pad_4C[0x4];
    u8 unk_50;
    u8 pad_51[0xF];
    void* unk_60;
    void* unk_64;
};

struct Unk_List3 {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;

    ~Unk_List3() {
        if (unk_8 != 0) {
            f_DllField_00000530(unk_8);
            unk_8 = 0;
        }
        unk_4 = 0;
        unk_0 = 0;
    }
};

struct Unk_HoldList {
    u32 unk_0[2];
    Unk_List3 unk_8;

    ~Unk_HoldList() {
        f_DllField_00004760(this);
    }
};

struct Unk_Row11C {
    bool unk_0;
    u8 pad_1[0x3];
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x8];
    u32 unk_14;
    u8 pad_18[0x10];
    void* unk_28;
    Unk_Freed* unk_2C;
    Unk_Freed* unk_30[16];
    u8 pad_70[0x50];
    void* unk_C0;
    Unk_HoldList* unk_C4;
    u8 pad_C8[0x18];
    u32 unk_E0;
};

struct Unk_Player70 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x1C];
    Unk_VtCC* unk_2C;
    void* unk_30[16];
    bool unk_70[16];
    f32 unk_80[16];
};

static void Play(Unk_Player70* a0, u32 i, f32 speed) {
    if (i < 16) {
        if (a0->unk_70[i]) {
            a0->unk_2C->vf108(a0->unk_C, a0->unk_30[i], 0, i, -1, 0);
            a0->unk_2C->vfCC(i, a0->unk_80[i]);
            a0->unk_2C->vfD4(i, -speed);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

struct Unk_View10C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Game34 {
    u8 pad_0[0x10C];
    Unk_View10C* unk_10C;
};

struct Unk_Cells {
    u32 unk_0;
    s16 unk_4;
    s16 unk_6;
    s32 unk_8[26];
};

struct Unk_At62B6C {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x24];
    Unk_Game34* unk_34;
};

struct Unk_Card18 {
    u16 unk_0;
    u32 unk_4;
    u8 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_At69E78 {
    u8 pad_0[0xE4];
    u32 unk_E4;
    u8 pad_E8[0x1C];
    void* unk_104;
    u8 pad_108[0x44];
    Unk_Card18 unk_14C;
    Unk_Card18 unk_164;
};

struct Unk_Row15C {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0xC];
    u8 unk_1C[0x140];
};

static bool IsUsed(const Unk_Row15C* row) {
    return row->unk_0 != 0 && row->unk_4 != 0;
}

struct Unk_At80314 {
    u8 pad_0[0x34];
    u32 unk_34[41];
    Unk_Row15C* unk_D8;
    u32 unk_DC;
};

struct Unk_Zone {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    s16 unk_A;
    u16 unk_C;
};

struct Unk_Scene34 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_Game14 {
    u8 pad_0[0x14];
    Unk_Scene34* unk_14;
};

struct Unk_AtE148C {
    Unk_Freed* unk_0;
    Unk_Freed* unk_4[2];
    Unk_Freed* unk_C[2];
    u8 pad_14[0x2];
    u16 unk_16;
};

class Unk_Vt28 {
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
    virtual u32 vf28();
};

struct Unk_AtE23BC {
    u8 pad_0[0x4];
    Unk_Freed** unk_4;
    Unk_Freed* unk_8;
    u16 unk_C;
};

struct Unk_GameC {
    u8 pad_0[0x1C];
    Unk_Save0* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xC];
    Unk_GameC* unk_C;
};

struct Unk_Quest {
    u8 pad_0[0x1C];
    u32 unk_1C[12];
    u32 unk_4C[2];
};

union Unk_Id {
    u32 unk_0;
    f32 unk_4;
};

extern "C" const f32 data_005A4308;
extern "C" const f32 data_005A430C;
extern "C" void* const data_005A573C;
extern "C" void* data_005F46DC;

struct Unk_Model8A8 {
    u8 pad_0[0x8A8];
    void* unk_8A8;
    void* unk_8AC;
    void* unk_8B0;
    void* unk_8B4;
};

struct Unk_Pick18 {
    u8 pad_0[0x18];
    Unk_View10C* unk_18;
};

struct Unk_Pose38 {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x20];
    u32 unk_34;
};

struct Unk_At821D8 {
    Unk_Model8A8* unk_0;
    u8 pad_4[0x6];
    u8 unk_A;
};

struct Unk_Scale {
    u8 pad_0[0x10];
    f32 unk_10;
};

struct Unk_Cell8 {
    u16 unk_0;
    u16 unk_2;
    s16 unk_4;
    u16 unk_6;
    u32 unk_8[2];
};

struct Unk_Found8 {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};

//! DllField:0x0000F778 f_DllField_0000F778 set=fpreg
extern "C" void f_DllField_0000F778(Unk_Owner84* a0) {
    f_DllField_00000230(a0->unk_5C, a0->unk_58, 0);
    for (u32 i = 0; i < 3; i++) {
        Unk_Part38* part = GetPart(a0, i);
        if (part != 0) {
            s32 count;
            if (part->unk_20 != 0 && (count = part->unk_34) != 0 && !part->unk_38ED && !part->unk_38EE) {
                f_DllField_000007D8(part->unk_20, count < 0 ? -count : count);
                s32 speed = part->unk_2C;
                f32 time = speed < 0 ? -speed : speed;
                f_DllField_00000470(part->unk_20, time);
            }
            part->unk_38EE = false;
        }
    }
    if (a0->unk_80 != 0) {
        f_DllField_00009D40(a0->unk_80);
    }
}

//! DllField:0x000162E4 f_DllField_000162E4
extern "C" void f_DllField_000162E4(Unk_Player70* a0, u32 a1, f32 a2) {
    if (a1 < 4) {
        Play(a0, a1 + 3, a2);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0002D6C0 f_DllField_0002D6C0
extern "C" bool f_DllField_0002D6C0(void* a0, s32 a1, s32 a2, s32 a3, u32 a4, u32 a5, const Unk_Zone* zone) {
    if (zone->unk_0 <= a2 && a2 <= zone->unk_2 && zone->unk_4 <= a1 && a1 <= zone->unk_6) {
        u32 on = zone->unk_8;
        s32 height = zone->unk_A;
        if (on != 0) {
            s32 way = a3 - height;
            if (way < 0) {
                way = height - a3;
            }
            if (way >= 9) {
                return false;
            }
        }
        u32 kind = zone->unk_C & 0xFF;
        if (kind == 0 || kind == 1) {
            return true;
        }
        if (kind == 2 || kind == 7 || a4 == a5) {
            return true;
        }
        switch (kind) {
        case 3:
            return zone->unk_2 == a2;
        case 4:
            return zone->unk_0 == a2;
        case 5:
            return zone->unk_6 == a1;
        case 6:
            return zone->unk_4 == a1;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return false;
}

//! DllField:0x0005E464 ScrCmd_BallsIsLoaded set=fpreg
extern "C" bool ScrCmd_BallsIsLoaded() {
    Unk_GameC* game = f_DllField_00001048()->unk_C;
    void* files = f_DllField_0008886C(game->unk_48);
    if (data_DllField_00142288 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Save0* save = game->unk_1C;
    Unk_Quest* quest = data_DllField_00142288;
    u32 found = 0;
    void* list = save->unk_14;
    u32 count = f_DllField_00000B28(list);
    for (u32 i = 0; i < count; i++) {
        if (!f_DllField_00000B38(f_DllField_00000B30(list, i), 2)) {
            if (!f_DllField_00001990(files, &quest->unk_1C[found])) {
                return false;
            }
            found++;
        }
    }
    for (u32 i = 0; i < 2; i++) {
        if (!f_DllField_00001990(files, &quest->unk_4C[i])) {
            return false;
        }
    }
    return true;
}

//! DllField:0x00062B6C f_DllField_00062B6C
extern "C" bool f_DllField_00062B6C(Unk_At62B6C* a0, const u8* a1, u32 a2) {
    Unk_Cells cells;
    if (a2 != 0) {
        f_DllField_00001F08(a0->unk_C, *a1, &cells);
    } else {
        u32 pose[14];
        f_DllField_0008F6EC(pose, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
        f_DllField_00000DC0(a0->unk_C, pose);
        f_DllField_00003898(a0->unk_C, *a1, pose, &cells);
    }
    for (u32 i = 0; i < cells.unk_4 * cells.unk_6; i++) {
        s32 cell = cells.unk_8[i];
        if (cell == -1) {
            continue;
        }
        if (cell == -2) {
            return false;
        }
        if (!f_DllField_00000DE8(cell) && !f_DllField_000038A0(cells.unk_8[i])) {
            return false;
        }
    }
    return true;
}

//! DllField:0x00069E78 f_DllField_00069E78 set=fpreg
extern "C" void f_DllField_00069E78(Unk_At69E78* a0) {
    void* first = f_DllField_00000B30(a0->unk_104, f_DllField_00003970(a0->unk_104));
    u32 firstLock = f_DllField_00003A08(first);
    a0->unk_14C.unk_0 = f_DllField_00000B40(first);
    a0->unk_164 = a0->unk_14C;
    void* second = f_DllField_00000B30(a0->unk_104, f_DllField_00003970(a0->unk_104));
    u32 secondLock = f_DllField_00003A08(second);
    a0->unk_14C.unk_4 = f_DllField_00002588(second);
    a0->unk_14C.unk_8 = f_DllField_00003A10(second);
    a0->unk_14C.unk_C = f_DllField_00002620(second, a0->unk_E4);
    a0->unk_14C.unk_10 = f_DllField_00003988(second);
    a0->unk_14C.unk_14 = f_DllField_00003A18(second);
    f_DllField_00003A20(second, secondLock);
    f_DllField_00003A20(first, firstLock);
    a0->unk_164 = a0->unk_14C;
}

//! DllField:0x00080314 f_DllField_00080314
extern "C" void* f_DllField_00080314(Unk_At80314* a0, u32 a1, u32* a2, u32 a3) {
    if (a1 >= 0x29) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    for (u32 i = *a2; i < a0->unk_DC; i++) {
        if (IsUsed(&a0->unk_D8[i]) && (a3 == 0 || a0->unk_D8[i].unk_4 != 2) && a0->unk_D8[i].unk_C == a0->unk_34[a1]) {
            *a2 = i + 1;
            return a0->unk_D8[i].unk_1C;
        }
    }
    return 0;
}

//! DllField:0x000821D8 f_DllField_000821D8
extern "C" bool f_DllField_000821D8(Unk_At821D8* a0) {
    Unk_Model8A8* model = a0->unk_0;
    Unk_View10C* view = static_cast<Unk_Pick18*>(model->unk_8B4)->unk_18;
    Unk_Pose38 to;
    f_DllField_0008F6EC(&to, view->unk_7C, view);
    Unk_Pose38 from;
    f_DllField_00090314(&from, view->unk_7C, view);
    if (f_DllField_00000CA8(model, a0->unk_A, &to, 1) && !f_DllField_00081D90(&to)) {
        f32 height = f_DllField_000013F8(model);
        f_DllField_00001A90(&to, &from, f_DllField_000013F8(model));
        if (f_DllField_00001A98(model, &from, &from)) {
            f32 way = from.unk_10 - height;
            f_DllField_000013E8(a0->unk_0);
            way = way >= 0.0f ? way : -way;
            if (way - 9.0f > 1.0f) {
                return true;
            }
        }
    }
    return false;
}

//! DllField:0x00088D84 f_DllField_00088D84 set=fpreg
extern "C" bool f_DllField_00088D84(void* a0, Unk_Save0* a1, void* a2, u32 a3, u16* a4, u8* a5) {
    s32 step = a3 == 3 ? 1 : -1;
    u8* save = a1->unk_0 + 0x19DDC;
    Unk_Cell8 from;
    f_DllField_00088F00(a2, &from);
    u32 start = from.unk_0;
    u32 place = start;
    for (u16 i = 0; i + 1u < 6; i++) {
        place += step;
        if (place >= 0x10000) {
            return false;
        }
        Unk_Found8 found;
        if (!f_DllField_00035214(from.unk_6, place, from.unk_2, &found, from.unk_4)) {
            return false;
        }
        u8 kind[16];
        f_DllField_000019F0(save, found.unk_0, kind);
        if (f_DllField_00035200(kind[0]) && !f_DllField_00004570(save, found.unk_0)) {
            *a4 = found.unk_0;
            *a5 = place - start;
            return true;
        }
    }
    return false;
}

//! DllField:0x0008BC18 f_DllField_0008BC18 set=fpreg
extern "C" u32 f_DllField_0008BC18(Unk_Loader* a0, void* a1, u32 a2) {
    a0->unk_28->unk_48 = 0;
    Unk_Part24* part = static_cast<Unk_Part24*>(a0->unk_24);
    if (part != 0) {
        FreeParts(part);
        f_DllField_00000240(part);
    }
    f_DllField_00004670(a0->unk_20, a2);
    return 1;
}

//! DllField:0x0008BDB8 f_DllField_0008BDB8
extern "C" bool f_DllField_0008BDB8(Unk_Loader* a0, Unk_From14* a1) {
    switch (a0->unk_2C) {
    case 0: {
        a0->unk_28 = a1->unk_14;
        a0->unk_20 = a0->unk_28->unk_4C;
        void* second = f_DllField_00000278(0x17);
        void* first = f_DllField_00000278(0x16);
        f_DllField_00004678(a0->unk_20, first, second, a0->unk_28);
        a0->unk_2C++;
        break;
    }
    case 1:
        if (!f_DllField_00004680(a0->unk_20)) {
            break;
        }
        a0->unk_2C++;
    case 2: {
        void* memory = f_DllField_000001F8(0x1FC, a0->unk_20->unk_C);
        Unk_Made* made = memory != 0 ? f_DllField_0009E060(memory, a0->unk_28, a0->unk_20) : 0;
        a0->unk_24 = made;
        made->unk_DC = 1;
        made->unk_DE = 0;
        made->unk_1DC = 0;
        a0->unk_28->unk_48 = a0->unk_24;
        return true;
    }
    }
    return false;
}

//! DllField:0x00091B1C f_DllField_00091B1C set=fpreg
extern "C" void f_DllField_00091B1C(void* self) {
    Unk_Row11C* a0 = static_cast<Unk_Row11C*>(self);
    if (!a0->unk_0) {
        return;
    }
    Unk_HoldList* list = a0->unk_C4;
    a0->unk_0 = false;
    a0->unk_4 = 0;
    a0->unk_8 = 0;
    if (list != 0) {
        list->~Unk_HoldList();
        f_DllField_00000240(list);
        a0->unk_C4 = 0;
    }
    if (a0->unk_C0 != 0) {
        f_DllField_00004768(a0->unk_C0);
        if (a0->unk_C0 != 0) {
            f_DllField_00000240(f_DllField_00004770(a0->unk_C0));
            a0->unk_C0 = 0;
        }
    }
    f_DllField_00000EB8(a0->unk_28, a0->unk_2C);
    if (a0->unk_2C != 0) {
        delete a0->unk_2C;
        a0->unk_2C = 0;
    }
    for (u32 i = 0; i < 16; i++) {
        if (a0->unk_30[i] != 0) {
            delete a0->unk_30[i];
            a0->unk_30[i] = 0;
        }
    }
}

//! DllField:0x00091C08 f_DllField_00091C08 set=fpreg
extern "C" void f_DllField_00091C08(Unk_Player70* a0, u32 a1, f32 a2) {
    if (a1 < 16) {
        if (a0->unk_70[a1]) {
            a0->unk_2C->vf108(a0->unk_C, a0->unk_30[a1], 0, a1, -1, 0);
            Unk_VtCC* part = a0->unk_2C;
            part->vfCC(a1, part->vfE8(a1));
            a0->unk_2C->vfD4(a1, -a2);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x000A33E4 f_DllField_000A33E4 set=fpreg
extern "C" u32 f_DllField_000A33E4(Unk_AtA33E4* a0) {
    Vec3 turn;
    if (a0->unk_4C >= 0xF) {
        turn.x = 0.0f;
        turn.y = 0.0f;
        turn.z = 0.0f;
    } else if (a0->unk_4C >= 7) {
        turn.x = a0->unk_40.x * 0.5f;
        turn.y = a0->unk_40.y * 0.5f;
        turn.z = a0->unk_40.z * 0.5f;
    } else {
        turn.x = a0->unk_40.x;
        turn.y = a0->unk_40.y;
        turn.z = a0->unk_40.z;
    }
    f_DllField_00000C68(a0->unk_C, &turn);
    turn.x = 0.0f;
    turn.y = 0.0f;
    turn.z = 0.0f;
    f_DllField_00000C70(a0->unk_C, &turn);
    f_DllField_00003F98(a0->unk_C, 1);
    f_DllField_00001F00(a0->unk_C, 0);
    return 1;
}

//! DllField:0x000B5A74 f_DllField_000B5A74 set=fpreg
extern "C" u32 f_DllField_000B5A74(Unk_TextPage* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = f_DllField_000B5740(a0);
        break;
    case 2:
        a0->unk_50 = f_DllField_00070880(a0) ? 2 : 1;
        break;
    }
    if (a0->unk_50 == 3) {
        return 0x56;
    }
    if (a0->unk_50 != 1) {
        return 0;
    }
    if (a0->unk_64 != 0) {
        void* list = f_DllField_000005C8(a0->unk_60);
        u32 kind = a0->unk_40->vf10();
        Unk_Quad4 text;
        text = a0->unk_40->vf00();
        f_DllField_000051C8(list, &text, kind, 0);
        f_DllField_00003AF0(a0->unk_24, 1);
        f_DllField_00000880(a0->unk_64);
    }
    return 0x53;
}

//! DllField:0x000DA7F8 f_DllField_000DA7F8
extern "C" u32 f_DllField_000DA7F8(Unk_AtDA7F8* a0, u32 a1) {
    for (u32 i = 0; i < a0->unk_30; i++) {
        if (a0->unk_78[i].unk_0 == a1) {
            return a0->unk_78[i].unk_4;
        }
    }
    return 0;
}

//! DllField:0x000E148C f_DllField_000E148C
extern "C" u32 f_DllField_000E148C(void* a0, Unk_AtE148C* a1, Unk_Game14* a2) {
    Unk_Scene34* game = a2->unk_14;
    void* scene = game->unk_34;
    switch (a1->unk_16) {
    case 0:
        for (s32 i = 0; i < 2; i++) {
            f_DllField_00000EB8(scene, a1->unk_C[i]);
        }
        a1->unk_16++;
        break;
    case 1:
        for (s32 i = 0; i < 2; i++) {
            if (a1->unk_C != 0 && a1->unk_C[i] != 0) {
                delete a1->unk_C[i];
                a1->unk_C[i] = 0;
            }
        }
        if (a1->unk_0 != 0) {
            delete a1->unk_0;
            a1->unk_0 = 0;
        }
        for (s32 i = 0; i < 2; i++) {
            if (a1->unk_4[i] != 0) {
                delete a1->unk_4[i];
                a1->unk_4[i] = 0;
            }
        }
        return 1;
    }
    return 0;
}

//! DllField:0x000E23BC f_DllField_000E23BC set=fpreg
extern "C" u32 f_DllField_000E23BC(Unk_Vt28* a0, Unk_AtE23BC* a1, Unk_Game14* a2) {
    void* scene = a2->unk_14->unk_34;
    switch (a1->unk_C) {
    case 0:
        f_DllField_00000EB8(scene, a1->unk_8);
        a1->unk_C++;
        break;
    case 1:
        if (a1->unk_8 != 0) {
            delete a1->unk_8;
            a1->unk_8 = 0;
        }
        if (a1->unk_4 != 0) {
            for (u32 i = 0; i < a0->vf28(); i++) {
                if (a1->unk_4[i] != 0) {
                    delete a1->unk_4[i];
                    a1->unk_4[i] = 0;
                }
            }
            if (a1->unk_4 != 0) {
                f_DllField_00000530(a1->unk_4);
                a1->unk_4 = 0;
            }
        }
        return 1;
    }
    return 0;
}
