#include "types.h"

// What a page does with the part it holds, and a few steps that ask the people on the map.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_XKey;
struct Unk_XView;
class Unk_XMap;
struct Unk_XField;
struct Unk_XScene;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
Unk_XKey f_DllField_000005A0(void* a0);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005E8(void* a0, const void* a1);
u8* f_DllField_00000BD0(void* a0);
Unk_XScene* f_DllField_00001048();
u32 f_DllField_00001BE8(void* a0);
void f_DllField_00001BF0(void* a0, void* a1);
u32 f_DllField_00001C38(void* a0);
u8* f_DllField_000022B8(void* a0, u32 a1);
void f_DllField_000022E0(void* a0, u32 a1);
u32 f_DllField_00003060(u8 a0, u8 a1);
void f_DllField_00003BA8(void* a0, u32 a1);
void f_DllField_00003BC8(void* a0, void* a1);
void f_DllField_00005168(void* a0, void* a1);
void f_DllField_0000D7F8(void* a0, u32 a1, const Unk_XKey& a2);
u32 f_DllField_000300E4(void* a0);
u32 f_DllField_00030670(void* a0);
u32 f_DllField_0004BA48(Unk_XMap* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_00070F00(void* a0);
void f_DllField_00071260(void* a0);
u32 f_DllField_0007F2E8(Unk_XMap* a0);
void f_DllField_0008BF7C(u32 a0, u32 a1, u32 a2);
void f_DllField_0008BF88(u32 a0, u32 a1, u32 a2, u32 a3);
u8* f_DllField_0008C078(Unk_XField* a0);
Unk_XView* f_DllField_000E5D98(Unk_XField* a0);
Unk_XMap* f_DllField_000E5DC8(Unk_XField* a0);
}

struct Unk_XKey {
    u32 unk_0[4];
};

struct Unk_HeldPart {
    u8 pad_0[0x24];
    void* unk_24;

    void* GetPart() const;
};

struct Unk_XView {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0xA68];
    u8* unk_AA0;
    u8 pad_AA4[0xD8];
    u32 unk_B7C;
};

class Unk_XMap {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(u32 a1, u32 a2);

    u8 pad_4[8];
    u8* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_XField {
    u8 pad_0[0x100];
    Unk_XView* unk_100;
    u8 pad_104[0x9C];
    void* unk_1A0;
};

struct Unk_XScene {
    u8 pad_0[0xC];
    struct Unk_XPart* unk_C;
};

struct Unk_XPart {
    u8 pad_0[0x1C];
    struct Unk_XGame* unk_1C;
    u8 pad_20[0x28];
    Unk_XField* unk_48;
};

struct Unk_XGame {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_XSpot {
    u32 unk_0;
    u32 unk_4[2];
    u32 unk_C;
};

struct Unk_XLook {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[3];
    Unk_XSpot unk_8;
};

struct Unk_XBody {
    u8 pad_0[0x1F4];
    Unk_XLook unk_1F4;
};

struct Unk_XInfo90 {
    u8 pad_0[0x10];
    u8* unk_10;
};

struct Unk_XHold90 {
    u8 pad_0[0x90];
    Unk_XInfo90* unk_90;
};

struct Unk_At5B0C4 {
    u8 pad_0[0x44];
    Unk_XHold90* unk_44;
};

class Unk_XDraw60 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 a1);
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
    virtual bool vf60(u32 a1);
};

struct Unk_At2FFF8 {
    u8 pad_0[0x28];
    u32 unk_28;
    u8 pad_2C[0x14];
    Unk_XDraw60* unk_40[1];
};

struct Unk_XHold48 {
    u8 pad_0[0x48];
    Unk_XField* unk_48;
};

struct Unk_XCount {
    u8 pad_0[0x14];
    u32 unk_14;
};

struct Unk_At6D34C {
    u8 pad_0[0x580];
    void* unk_580;
    u8 pad_584[0x48];
    Unk_HeldPart* unk_5CC;
    Unk_XCount* unk_5D0;
    u8 pad_5D4[8];
    u8 unk_5DC;
};

class Unk_XTold {
public:
    virtual void vf00();
    virtual void vf04(void* a1, u32 a2);
};

struct Unk_XAsk1C {
    u8 pad_0[0x18];
    void* unk_18;
    u8 unk_1C;
};

struct Unk_XHold38 {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_AtB497C {
    u8 pad_0[0x14];
    void* unk_14;
    Unk_XHold38* unk_18;
    u8 pad_1C[0xC];
    Unk_XAsk1C* unk_28;
    u8 pad_2C[0xC];
    Unk_HeldPart* unk_38;
};

struct Unk_XNums {
    u8 pad_0[0x888];
    u16 unk_888;
};

static bool All60(Unk_At2FFF8* a0, u32 part) {
    u32 count = f_DllField_00001BE8(a0->unk_40[part]);
    for (u32 i = 0; i < count; i++) {
        if (!a0->unk_40[part]->vf60(i)) {
            return false;
        }
    }
    return true;
}

static bool FirstB(Unk_At2FFF8* a0) {
    if (f_DllField_000300E4(a0) == 1) {
        f_DllField_00000328(0xA00A0, 0, -1, 0);
        return true;
    }
    return false;
}

static bool SecondB(Unk_At2FFF8* a0, Unk_XField* field) {
    if (!All60(a0, 0)) {
        return false;
    }
    void* list = f_DllField_000E5D98(field)->unk_34;
    a0->unk_40[0]->vf1C(0);
    f_DllField_00001BF0(list, a0->unk_40[0]);
    return true;
}

static bool FirstC(Unk_At2FFF8* a0) {
    if (f_DllField_00030670(a0) == 1) {
        f_DllField_00000328(0xA00A0, 0, -1, 0);
        return true;
    }
    return false;
}

//! DllField:0x0002FFF8 f_DllField_0002FFF8 set=fpreg
extern "C" bool f_DllField_0002FFF8(Unk_At2FFF8* a0, Unk_XHold48* a1) {
    Unk_XField* field = a1->unk_48;
    switch (a0->unk_28) {
    case 0:
        if (FirstB(a0)) {
            a0->unk_28++;
        }
        break;
    case 1:
        if (SecondB(a0, field)) {
            a0->unk_28++;
        }
        break;
    case 2:
        return true;
    }
    return false;
}

//! DllField:0x00030584 f_DllField_00030584 set=fpreg
extern "C" bool f_DllField_00030584(Unk_At2FFF8* a0, Unk_XHold48* a1) {
    Unk_XField* field = a1->unk_48;
    switch (a0->unk_28) {
    case 0:
        if (FirstC(a0)) {
            a0->unk_28++;
        }
        break;
    case 1:
        if (SecondB(a0, field)) {
            a0->unk_28++;
        }
        break;
    case 2:
        return true;
    }
    return false;
}

//! DllField:0x00051808 ScrCmd_SetMirror set=fpreg
extern "C" u32 ScrCmd_SetMirror(void* a0, const u32* a1) {
    Unk_XPart* scene = f_DllField_00001048()->unk_C;
    Unk_XField* field = scene->unk_48;
    Unk_XView* view = f_DllField_000E5D98(field);
    u32 id = a1[1];
    Unk_XBody* body = (Unk_XBody*)f_DllField_00000BD0(f_DllField_000E5DC8(field)->unk_C);
    if (body == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_XLook* look = &body->unk_1F4;
    if (look == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        if (look->unk_4 != 2) {
            f_DllField_0008BF88(view->unk_B7C, look->unk_8.unk_0, look->unk_8.unk_C, id);
        }
        for (u32 i = 0; i < f_DllField_0007F2E8(f_DllField_000E5DC8(field)); i++) {
            u32 other = f_DllField_0004BA48(f_DllField_000E5DC8(field), i);
            if (other != 0) {
                f_DllField_0008BF7C(view->unk_B7C, other, id);
            }
        }
        if (f_DllField_00001C38(scene->unk_1C->unk_28) == 3) {
            f_DllField_000022E0(field->unk_1A0, id);
        }
    }
    return 0;
}

//! DllField:0x0005B0C4 ScrCmd_MdlIsHalfSitSkelPreset set=fpreg
extern "C" u32 ScrCmd_MdlIsHalfSitSkelPreset(Unk_At5B0C4* a0, const u32* a1) {
    s16 who = a1[1];
    Unk_XField* field = f_DllField_00001048()->unk_C->unk_48;
    Unk_XMap* map = f_DllField_000E5DC8(field);
    Unk_XHold90* hold = a0->unk_44;
    Unk_XNums* nums = (Unk_XNums*)map->unk_C;
    u32 kind = map->unk_24;
    u8 own = nums->unk_888;
    Unk_XInfo90* info = hold->unk_90;
    u8* person;
    if (who != -1) {
        person = f_DllField_000022B8(f_DllField_0008C078(field), who);
    } else {
        person = info->unk_10;
    }
    if (person != 0) {
        if (kind == 0 || kind == 3 || kind == 0xB || kind == 0xC) {
            return f_DllField_00003060(own, (u8)*(u16*)(person + 0x888));
        }
        return 0;
    }
    return 0;
}

//! DllField:0x0006D34C f_DllField_0006D34C set=fpreg
extern "C" void f_DllField_0006D34C(Unk_At6D34C* a0) {
    if (a0->unk_5CC != 0) {
        void* part = a0->unk_5CC->GetPart();
        f_DllField_00070F00(a0->unk_5CC);
        if (a0->unk_580 != 0 && part != 0) {
            f_DllField_00003BC8(a0->unk_580, part);
        }
    }
    Unk_XCount* count = a0->unk_5D0;
    if (count != 0) {
        count->unk_14 = 0;
        f_DllField_00071260(count);
    }
    a0->unk_5DC = 1;
}

//! DllField:0x000B497C f_DllField_000B497C
extern "C" u32 f_DllField_000B497C(Unk_AtB497C* a0) {
    if (f_DllField_00070880(a0)) {
        return 0;
    }
    void* people = a0->unk_18->unk_38;
    Unk_XAsk1C* ask = a0->unk_28;
    f_DllField_000005C8(people);
    switch (ask->unk_1C) {
    case 2:
        f_DllField_00005168(people, ask->unk_18);
        return 0x26;
    case 1: {
        Unk_XTold* told = (Unk_XTold*)a0->unk_38->GetPart();
        void* one = f_DllField_000005E8(people, ask->unk_18);
        if (one != 0) {
            f_DllField_0000D7F8(a0->unk_38, 1, f_DllField_000005A0(one));
            told->vf04(one, 0);
        }
        return 0x26;
    }
    case 3:
        return 0x20;
    case 4:
        f_DllField_00003BA8(a0->unk_14, 0xB);
        return 0x21;
    case 5:
        f_DllField_00003BA8(a0->unk_14, 0xA);
        return 0x22;
    case 6:
        f_DllField_00003BA8(a0->unk_14, 0x15);
        return 0x23;
    case 7:
        return 0x24;
    case 8:
        f_DllField_00003BA8(a0->unk_14, 0xD);
        return 0x25;
    }
    return 0;
}
