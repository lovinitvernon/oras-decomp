#include "types.h"

// Dolls, places and pages of the field. Names are guesses, but ScrCmd_ ones are the game's.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Text16 {
    u32 unk_0[4];
};

struct Unk_Script;
class Unk_Actor {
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
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

class Unk_Judge {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual bool vf0C(u32 a1);
};

class Unk_Motion {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18(u32 a1);
    u8 pad_4[0x46];
    u16 unk_4A;
    u8 pad_4C[0xDC];
    f32 unk_128;
    u8 pad_12C[0x88];
    u8 unk_1B4[0x24];
    bool unk_1D8;
    u8 unk_1D9;
    u8 pad_1DA[0x76];
    bool unk_250;
    u8 pad_251[0x4B];
    bool unk_29C;
};

class Unk_Drawn40D : public Unk_Freed {
public:
    u8 pad_4[0x2C];
    void* unk_30;
    void* unk_34;
    u8 pad_38[8];
    void* unk_40;
};

struct Unk_PairRow {
    u8 unk_0;
    u8 pad_1[3];
    Unk_Drawn40D* unk_4;
    Unk_Drawn40D* unk_8;
    u16 unk_C;
};

struct Unk_PairRows {
    u16 unk_0;
    u8 pad_2[2];
    Unk_PairRow unk_4[6];
    void* unk_64;
};

struct Unk_IdRow {
    u32 unk_0[0x57];
};

struct Unk_IdPool {
    u8 pad_0[0x34];
    u32 unk_34[0x29];
    Unk_IdRow* unk_D8;
    u32 unk_DC;
};

struct Unk_WayPart {
    const u8* unk_0;
    u8 unk_4;
    s8 unk_5;
    u16 unk_6;
};

struct Unk_Turner {
    void* unk_0;
    u8 pad_4[8];
    Unk_WayPart unk_C;
};

struct Unk_LoadPair {
    void* unk_0;
    u32 unk_4;
};

struct Unk_LoadKey {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_LoadRow {
    bool unk_0;
    u8 pad_1[3];
    Unk_LoadKey unk_4;
};

struct Unk_LoadPage {
    u8 pad_0[0x98];
    Unk_LoadPair unk_98[11];
    Unk_Judge* unk_F0;
    u8 pad_F4[0x118];
    Unk_LoadRow unk_20C[6];
};

struct Unk_Team {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Manager {
    u8 pad_0[0x2C];
    void* unk_2C;
};

struct Unk_FieldPart {
    u8 pad_0[0x1A0];
    Unk_Manager* unk_1A0;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Team* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldPart* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
};

struct Unk_Found {
    u8 pad_0[0x64];
    u32 unk_64[6];
    void* unk_7C;
};

struct Unk_FoundHold {
    u32 unk_0;
    Unk_Found* unk_4;
};

struct Unk_Doll {
    u8 pad_0[0x38ED];
    bool unk_38ED;
    bool unk_38EE;
};

struct Unk_DollList {
    u8 pad_0[0x78];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Doll* unk_84[3];
};

struct Unk_DollPage {
    u8 pad_0[0x4];
    Unk_DollList* unk_4;
    u8 pad_8[0x1C];
    u32 unk_24;
    u8 pad_28[0x8];
    bool unk_30;
    bool unk_31;
    bool unk_32;
};

struct Unk_DollOwner {
    u8 pad_0[0x24];
    Unk_DollPage* unk_24;
};

struct Unk_Field {
    u8 pad_0[0x36C0];
    Unk_IdPool* unk_36C0;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

struct Unk_Save {
    u8* unk_0;
};

struct Unk_StepPart {
    u32 unk_0;
    void* unk_4;
};

struct Unk_TalkWork {
    void* unk_0;
    Unk_Person* unk_4;
    u8 pad_8[0x14];
    Unk_StepPart unk_1C;
};

struct Unk_Fader {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x1C];
    Unk_Actor* unk_2C;
    void* unk_30[16];
    bool unk_70[16];
    f32 unk_80[16];
};

struct Unk_SaveHold {
    u8 pad_0[0x1C];
    Unk_Save* unk_1C;
    u8 pad_20[0x18];
    void* unk_38;
};

struct Unk_KindParam {
    u8 pad_0[0xC];
    u8 unk_C;
    bool unk_D;
};

struct Unk_KindPage {
    u8 pad_0[0x18];
    Unk_SaveHold* unk_18;
    u8 pad_1C[0x8];
    void* unk_24;
    Unk_KindParam* unk_28;
    u8 pad_2C[0xC];
    Unk_DollOwner* unk_38;
};

struct Unk_Hold30 {
    u8 pad_0[0x64];
    void* unk_64;
};

struct Unk_Base100B {
    u8 pad_0[0x30];
    Unk_Hold30* unk_30;
};

struct Unk_Base100 {
    u8 pad_0[0x100];
    Unk_Base100B* unk_100;
};

struct Unk_Closed {
    Unk_Base100* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u8 pad_32[0x6];
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    void* unk_44;
    u8 pad_48[0x10];
    u32 unk_58;
    u8 pad_5C[0x18];
    u8* unk_74;
    u8* unk_78;
    Unk_Freed* unk_7C;
    u32 unk_80;
    u8 pad_84[0x38];
    void* unk_BC;
    Unk_Freed* unk_C0;
};

extern Unk_FoundHold data_DllField_00142288;
extern const u32 data_DllField_000F5660[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000EB8(void* a0, void* a1);
Unk_Context* f_DllField_00001048();
void f_DllField_0008886C(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
bool f_DllField_00000B38(void* a0, u32 a1);
void f_DllField_000031F8(void* a0, u32 a1, u32 a2);
void f_DllField_00003210(Unk_Script* a0, u32 a1);
void f_DllField_000013D0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
bool f_DllField_00000DF8(void* a0, u32 a1, u32 a2);
u32 f_DllField_00000C30(void* a0);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
u32 f_DllField_000005D8(void* a0);
Unk_Text16 f_DllField_000005A0(void* a0);
void f_DllField_00093204(Unk_Doll* a0, const Unk_Text16& a1);
void f_DllField_000930BC(Unk_Doll* a0, const Unk_Text16& a1);
u32 f_DllField_000003D0(void* a0, u32 a1);
void f_DllField_000039C8(Unk_Judge* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_0008DC1C(Unk_IdPool* a0, u32 a1);
u32 f_DllField_00000D90(Unk_Person* a0);
u32 f_DllField_00000DE0(void* a0, u32 a1);
u32 f_DllField_00000E80(Unk_Person* a0, u32 a1);
void* f_DllField_00067AA4(void* a0, u32 a1, u32 a2, u32 a3, Unk_Person* a4, u32 a5, u32 a6);
void f_DllField_000677FC(void* a0, Unk_TalkWork* a1);
void f_DllField_00066F80(void* a0, Unk_TalkWork* a1);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00002238(void* a0);
u32 f_DllField_000666BC(void* a0, u32 a1, void* a2);
f32 f_DllField_00084514(void* a0, u32 a1, u32 a2);
void f_DllField_00001E90(Unk_Motion* a0, f32 a1);
bool f_DllField_00070880(Unk_KindPage* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00003DA0(void* a0, Unk_Save* a1);
void f_DllField_00003AF0(void* a0, u32 a1);
bool f_DllField_00000898(void* a0, u8 a1);
void f_DllField_000051A0(u32 a0);
void f_DllField_00003D90();
void f_DllField_00071008(Unk_DollOwner* a0, bool a1);
void f_DllField_00070FB4(Unk_DollOwner* a0);
void f_DllField_00003A88(void* a0, u32 a1);
void f_DllField_00085F24(Unk_Closed* a0);
void f_DllField_00000530(void* a0);
void f_DllField_00085E48(Unk_Closed* a0);
void f_DllField_00085D94(Unk_Closed* a0);
void f_DllField_00085C50(u32* a0);
void f_DllField_000040E0(Unk_Hold30* a0);
bool f_DllField_000040E8(void* a0);
void f_DllField_00000558(void* a0);
}

static void Drop40(Unk_Drawn40D*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

static void Detach(Unk_Drawn40D* part, void* from) {
    if (from != 0 && part->unk_40 != 0) {
        f_DllField_00000EB8(part->unk_40, from);
    }
    part->unk_40 = 0;
}

static void DropAlways(Unk_Freed*& part) {
    delete part;
    part = 0;
}

static void ShowAt(Unk_DollList* list, u32 kind, const Unk_Text16& place) {
    if (kind < 3 && (!list->unk_78 || list->unk_79 == kind)) {
        Unk_Doll* doll = list->unk_84[kind];
        if (doll != 0) {
            f_DllField_00093204(doll, place);
            f_DllField_000930BC(doll, place);
        }
    }
}

static void ShowOne(Unk_Fader* fader, u32 id, f32 weight) {
    if (id < 16) {
        if (fader->unk_70[id]) {
            fader->unk_2C->vf108(fader->unk_C, fader->unk_30[id], 0, id, -1, 0);
            fader->unk_2C->vfCC(id, fader->unk_80[id]);
            fader->unk_2C->vfD4(id, weight);
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

static void ShowFull(Unk_Fader* fader, u32 id) {
    if (id < 16) {
        if (fader->unk_70[id]) {
            fader->unk_2C->vf108(fader->unk_C, fader->unk_30[id], 0, id, -1, 0);
            fader->unk_2C->vfCC(id, 0.0f);
            fader->unk_2C->vfD4(id, 0.0f);
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

static u32 FindKey(Unk_LoadPage* page, Unk_LoadKey key) {
    return f_DllField_000003D0(page->unk_98[key.unk_0].unk_0, key.unk_4);
}

//! DllField:0x0000923C f_DllField_0000923C set=fpreg
extern "C" void f_DllField_0000923C(Unk_DollPage* page, void* person) {
    if (page->unk_4 != 0 && !page->unk_30) {
        u32 kind = f_DllField_000005D8(person);
        Unk_Text16 place;
        place = f_DllField_000005A0(person);
        ShowAt(page->unk_4, kind, place);
    }
}

//! DllField:0x00015DB0 f_DllField_00015DB0
extern "C" void f_DllField_00015DB0(Unk_Fader* fader, u32 kind) {
    if (kind < 4) {
        ShowFull(fader, kind + 3);
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x00015FC0 f_DllField_00015FC0
extern "C" void f_DllField_00015FC0(Unk_Fader* fader, u32 kind, f32 weight) {
    if (kind < 4) {
        ShowOne(fader, kind + 3, weight);
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x00035F94 f_DllField_00035F94 set=fpreg
extern "C" void f_DllField_00035F94(Unk_PairRows* rows) {
    Unk_PairRow* row = rows->unk_4;
    for (u32 i = 0; i < 6; ++i, ++row) {
        if (row->unk_0 == 0) {
            Detach(row->unk_4, row->unk_4->unk_30);
            Detach(row->unk_8, row->unk_8->unk_34);
        }
        Drop40(row->unk_4);
        Drop40(row->unk_8);
        row->unk_0 = 2;
        row->unk_4 = 0;
        row->unk_C = 0x5A;
    }
    rows->unk_0 = 0x218;
    rows->unk_64 = 0;
}

//! DllField:0x0005ECF4 ScrCmd_PokeIconsPreDelete
extern "C" s32 ScrCmd_PokeIconsPreDelete(Unk_Script* script, const s32* args) {
    Unk_ContextPart* part = f_DllField_00001048()->unk_C;
    f_DllField_0008886C(part->unk_48);
    if (data_DllField_00142288.unk_4 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Found* found = data_DllField_00142288.unk_4;
    void* team = part->unk_1C->unk_14;
    u32 count = f_DllField_00000B28(team);
    u32 row = 0;
    for (u32 i = 0; i < count; ++i) {
        if (!f_DllField_00000B38(f_DllField_00000B30(team, i), 2)) {
            if (found->unk_7C != 0) {
                f_DllField_000031F8(found->unk_7C, found->unk_64[row], 0);
            }
            ++row;
        }
    }
    f_DllField_00003210(script, 0xC);
    return 0;
}

//! DllField:0x00066958 f_DllField_00066958
extern "C" void f_DllField_00066958(Unk_Turner* turner) {
    Unk_WayPart* part = &turner->unk_C;
    f_DllField_000013D0(turner->unk_0);
    void* person = turner->unk_0;
    if (part->unk_6 == 0) {
        --part->unk_5;
        if (part->unk_5 <= 0) {
            part->unk_5 = data_DllField_000F5660[f_DllField_00000BF8(4)];
            u32 way = part->unk_0[f_DllField_00000BF8(part->unk_4)];
            if (!f_DllField_00000DF8(person, way, 0)) {
                f_DllField_00001380(person, 0x14, way);
                return;
            }
        }
    }
    f_DllField_00001380(person, 1, f_DllField_00000C30(person));
}

//! DllField:0x0006DAFC f_DllField_0006DAFC set=fpreg
extern "C" bool f_DllField_0006DAFC(Unk_LoadPage* page, bool take) {
    bool done = true;
    for (s32 i = 0; i < 6; ++i) {
        if (page->unk_20C[i].unk_0) {
            if (!page->unk_F0->vf0C(i)) {
                done = false;
                break;
            }
            if (take) {
                u32 found = FindKey(page, page->unk_20C[i].unk_4);
                f_DllField_000039C8(page->unk_F0, i, found, 0, 0);
                page->unk_20C[i].unk_0 = false;
            }
        }
    }
    return done;
}

//! DllField:0x0007914C f_DllField_0007914C
extern "C" void f_DllField_0007914C(Unk_Closed* closed) {
    if (closed->unk_44 != 0) {
        f_DllField_00085F24(closed);
        if (closed->unk_78 != 0) {
            f_DllField_00000530(closed->unk_78 - 8);
            if (closed->unk_74 != 0) {
                f_DllField_00000530(closed->unk_74 - 8);
            }
            closed->unk_78 = 0;
            closed->unk_74 = 0;
        }
        f_DllField_00085E48(closed);
        f_DllField_00085D94(closed);
        if (closed->unk_58 != 0) {
            closed->unk_58 = 0;
        }
        f_DllField_00085C50(&closed->unk_80);
        if (closed->unk_7C != 0) {
            delete closed->unk_7C;
            closed->unk_7C = 0;
        }
        DropAlways(closed->unk_C0);
        Unk_Base100B* base;
        do {
            base = closed->unk_0->unk_100;
            f_DllField_000040E0(base->unk_30);
        } while (f_DllField_000040E8(base->unk_30->unk_64));
        f_DllField_00000558(closed->unk_BC);
        closed->unk_BC = 0;
        closed->unk_30 = 0;
        closed->unk_38 = 0;
        closed->unk_3C = 0;
        closed->unk_40 = 0;
    }
}

//! DllField:0x00083920 f_DllField_00083920
extern "C" bool f_DllField_00083920(Unk_Motion* motion, u32 id, bool again, u8 mode, f32 time) {
    if (!motion->unk_1D8) {
        return false;
    }
    motion->unk_1D9 = mode;
    if (motion->unk_4A == id && !again) {
        return false;
    }
    motion->unk_250 = true;
    if (time < 0.0f) {
        time = f_DllField_00084514(motion->unk_1B4, motion->unk_4A, id);
    }
    if (!motion->vf18(id)) {
        motion->vf18(2);
    }
    motion->unk_128 = time;
    f_DllField_00001E90(motion, 0.0f);
    motion->unk_29C = true;
    return true;
}

//! DllField:0x000B5600 f_DllField_000B5600 set=fpreg
extern "C" u32 f_DllField_000B5600(Unk_KindPage* page) {
    if (f_DllField_00070880(page)) {
        return 0;
    }
    Unk_KindParam* param = page->unk_28;
    if (param->unk_D) {
        u8* flags = page->unk_18->unk_1C->unk_0 + 0x129A0;
        f_DllField_00003DA0(f_DllField_000005C8(page->unk_18->unk_38), page->unk_18->unk_1C);
        f_DllField_00003AF0(page->unk_24, 1);
        for (u32 i = 0; i < 3; ++i) {
            u8 id = i;
            if (f_DllField_00000898(flags, id)) {
                f_DllField_000051A0(id);
            }
        }
    }
    switch (param->unk_C) {
    case 1:
        return 0x44;
    case 3:
        return 0x43;
    }
    f_DllField_00003D90();
    f_DllField_00071008(page->unk_38, true);
    f_DllField_00070FB4(page->unk_38);
    f_DllField_00003A88(page->unk_24, 1);
    return 0x45;
}

//! DllField:0x000DCFB4 f_DllField_000DCFB4 set=fpreg
extern "C" void f_DllField_000DCFB4(void* a0, Unk_TalkWork* work) {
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
        ++step->unk_0;
    }
    case 1:
        f_DllField_000677FC(step->unk_4, work);
        f_DllField_00066F80(step->unk_4, work);
        break;
    }
}

//! DllField:0x000DFF58 f_DllField_000DFF58
extern "C" void f_DllField_000DFF58(void* a0, Unk_Person** a1) {
    Unk_Person* person = *a1;
    f_DllField_00000BD0(person);
    Unk_IdPool* pool = person->unk_8B4->unk_36C0;
    if (pool != 0) {
        u32 id = 0xFFFF;
        switch (f_DllField_00002238(person)) {
        case 0:
            id = f_DllField_000666BC(pool, 9, person);
            break;
        case 1:
            id = f_DllField_000666BC(pool, 0x19, person);
            break;
        }
        if (id != 0xFFFF) {
            f_DllField_0008DC1C(pool, id);
        }
    }
}
