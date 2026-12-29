#include "types.h"

// Script commands and small steps of the field parts. Names are guesses, but ScrCmd_ ones are the game's.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

class Unk_Member {
public:
    virtual void vf00();
    virtual ~Unk_Member();
    void operator delete(void*);
};

class Unk_Sight18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
};

class Unk_Doll {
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
    virtual void vf34(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
    virtual void vf38(u32 a1, f32 a2);
};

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

struct Unk_FlagRow {
    u32 unk_0[2];
    u32 unk_8;
};

struct Unk_Watcher {
    u8 pad_0[0x14];
    void* unk_14;
    u8 pad_18[0x34];
    u32 unk_4C;
};

struct Unk_InfoMap {
    u8* unk_0;
    u8 pad_4[0x190];
    Unk_Sight18* unk_194;
    Unk_Sight18* unk_198;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_InfoMap* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
};

struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* unk_60;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_KeyPage {
    u8 pad_0[0x1C];
    Unk_InfoBase* unk_1C;
    u8 pad_20[0x28];
    Unk_Sight* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
};

struct Unk_Team {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_FieldPart {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_Board64 {
    u8 pad_0[0xB60];
    u32 unk_B60;
    u32 unk_B64;
    u8 pad_B68[0x14];
    bool unk_B7C;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Team* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldPart* unk_48;
    u8 pad_4C[0x18];
    Unk_Board64* unk_64;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
    void* unk_10;
    u8 pad_14[0x8];
    void* unk_1C;
};

struct Unk_Dolls {
    u8 pad_0[0x5C];
    void* unk_5C[2];
    u8 pad_64[0x20];
    Unk_Doll* unk_84[6];
    u32 unk_9C[6];
};

struct Unk_Drawn {
    u8 pad_0[0x6];
    bool unk_6;
    u8 pad_7[0x41];
    void* unk_48;
    void* unk_4C;
    void* unk_50;
};

struct Unk_NameRow24 {
    u32 unk_0[9];
};

struct Unk_Doll2 {
    u8 pad_0[0x4];
    Unk_Actor* unk_4;
    void* unk_8;
};

struct Unk_Parts2 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x8];
    bool unk_10;
    u8 pad_11[0x3];
    u32 unk_14;
    u32 unk_18;
};

struct Unk_Name16 {
    u32 unk_0[4];
};

struct Unk_Names {
    u8 unk_0[16];
    Unk_Name16 unk_10[4];
    u32 unk_50;
    u32 unk_54;
    u8 unk_58;
};

struct Unk_NameInfo {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x18];
    Unk_Names* unk_20;
};

struct Unk_NameWork {
    u8 pad_0[0x24];
    Unk_NameInfo* unk_24;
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

struct Unk_Work90 {
    u8 pad_0[0x1C];
    u16 unk_1C;
};

struct Unk_ScriptWork {
    u8 pad_0[0x90];
    Unk_Work90* unk_90;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptWork* unk_44;
    void* unk_48;
};

struct Unk_Hold40 {
    u8 pad_0[0x38];
    void* unk_38;
    u8 pad_3C[0x4];
    void* unk_40;
};

struct Unk_Param54 {
    u8 pad_0[0x18];
    u32 unk_18[8];
    u8 pad_38[0x1C];
    bool unk_54;
};

struct Unk_Page18 {
    u8 pad_0[0x18];
    Unk_Hold40* unk_18;
    u8 pad_1C[0x4];
    void* unk_20;
    u8 pad_24[0x4];
    Unk_Param54* unk_28;
    u8 pad_2C[0xC];
    u8 unk_38;
    u8 pad_39[0x7];
    u32 unk_40;
    u8 pad_44[0xC];
    void* unk_50;
};

struct Unk_Pool {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x2E7C];
    void** unk_2E90;
    u32 unk_2E94;
};

struct Unk_DoorInfo {
    u8 unk_0;
    u8 pad_1[0x5];
    s8 unk_6[6];
};

struct Unk_Door {
    u8 pad_0[0x4];
    Unk_DoorInfo* unk_4;
    void* unk_8;
    u16 unk_C;
};

struct Unk_FlagHold {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_Two {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_Save {
    u8* unk_0;
};

struct Unk_Quest {
    u8 pad_0[0x8];
    Unk_Save* unk_8;
    void* unk_C;
    void* unk_10;
};

struct Unk_Slot3 {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
};

struct Unk_Slots {
    u8 pad_0[0xC];
    Unk_Slot3 unk_C;
    Unk_Slot3 unk_12;
    Unk_Slot3 unk_18;
};

extern const Unk_FlagRow data_DllField_000F1428[];
extern const Unk_NameRow24 data_DllField_000F906C[];
extern Unk_Dolls* data_DllField_00142288;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
u32 f_DllField_00000B20(void* a0, u32 a1);
u32 f_DllField_00000310(u32 a0, u32 a1, u32 a2);
Unk_Context* f_DllField_00001048();
void* f_DllField_00001748(void* a0);
void* f_DllField_00000938(void* a0);
void* f_DllField_00000E40(void* a0);
void* f_DllField_00000180(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C890(void* a0, u32 a1);
void f_DllField_0006A9EC(Unk_KeyPage* a0);
void f_DllField_0006C308(Unk_KeyPage* a0);
void f_DllField_0006A908(void* a0);
void f_DllField_0006C3EC(void* a0);
bool f_DllField_000007E8();
bool f_DllField_00000600(void* a0);
void f_DllField_00000810(u32 a0);
bool f_DllField_00002370(void* a0);
void* f_DllField_00000278(u32 a0);
Unk_Member* f_DllField_0007F79C(const Unk_NameRow24* a0, void* a1, void* a2);
u32 f_DllField_00000B28(void* a0);
void f_DllField_00001008(void* a0, Unk_Member* a1);
void f_DllField_00002378(void* a0, u32 a1, u8 a2);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void* f_DllField_00000660(void* a0);
u32 f_DllField_00000878(void* a0, const Unk_Name16* a1);
void f_DllField_000124D0(void* a0, u32 a1, u32* a2, u32 a3, u32* a4);
void* f_DllField_0008C078(void* a0);
void* f_DllField_00001390(void* a0, u32* a1, u32 a2);
bool f_DllField_000019E8(void* a0);
void f_DllField_00002958(void* a0, u32 a1);
bool f_DllField_00070880(Unk_Page18* a0);
void f_DllField_00000880(void* a0);
void* f_DllField_0003986C(void* a0);
Unk_FlagHold* f_DllField_000013E0(Unk_Context* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
u32 f_DllField_00005440(u32* a0);
bool f_DllField_00005448();
void f_DllField_00005450(u32* a0);
void f_DllField_00005458(u32* a0);
void* f_DllField_000005E8(void* a0, u8* a1);
const Unk_Two* f_DllField_000037B8(void* a0, void* a1);
bool f_DllField_00002790(void* a0);
bool f_DllField_00000D88(void* a0, u32 a1);
Unk_Slots* f_DllField_00004878(void* a0, u16 a1);
}

static void Free(void*& memory) {
    if (memory != 0) {
        f_DllField_000002D8(memory);
        memory = 0;
    }
}

static void StartPart(Unk_Parts2* parts, u32 part) {
    if (!f_DllField_000016F0(parts->unk_4, part)) {
        f_DllField_000011B8(parts->unk_4, part, 1);
    }
    f_DllField_00001318(parts->unk_4, part, 0.0f);
    f_DllField_000011C0(parts->unk_4, part, 1);
}

static const Unk_NameRow24* GetRow(u32 id) {
    if (id >= 0x25) {
        f_DllField_00000330(0, 0, 0);
        id = 0;
    }
    return &data_DllField_000F906C[id];
}

static void ShowOne(Unk_Fader* fader, u32 id) {
    if (id < 16) {
        if (fader->unk_70[id]) {
            fader->unk_2C->vf108(fader->unk_C, fader->unk_30[id], 0, id, -1, 0);
            fader->unk_2C->vfCC(id, fader->unk_80[id]);
            fader->unk_2C->vfD4(id, 1.0f);
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x00012A24 f_DllField_00012A24 set=fpreg
extern "C" void f_DllField_00012A24(Unk_NameWork* work) {
    Unk_NameInfo* info = work->unk_24;
    if (info->unk_4 != 0 && info->unk_20 != 0) {
        void* files = f_DllField_00000660(info->unk_20);
        u32 count = info->unk_20->unk_50 + 1;
        if (count > 4) {
            count = 4;
        }
        u32 ids[4];
        for (u32 i = 0; i < count; ++i) {
            ids[i] = f_DllField_00000878(files, &info->unk_20->unk_10[i]);
        }
        f_DllField_000124D0(info->unk_4, info->unk_20->unk_58, ids, count, &info->unk_20->unk_54);
    }
}

//! DllField:0x00016120 f_DllField_00016120 set=fpreg
extern "C" void f_DllField_00016120(Unk_Fader* fader) {
    for (s32 i = 0; i <= 2; ++i) {
        ShowOne(fader, i);
    }
}

//! DllField:0x0001B670 f_DllField_0001B670
extern "C" void f_DllField_0001B670(Unk_Doll2* doll, u32 kind) {
    if (doll->unk_4 == 0 || doll->unk_8 == 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    if (kind != 0) {
        if (kind == 1) {
            doll->unk_4->vfCC(0, 1.0f);
            return;
        }
        f_DllField_00000330(0, 0, 0);
    }
    doll->unk_4->vfCC(0, 0.0f);
}

//! DllField:0x0004C474 ScrCmd_PokePartyAdd set=fpreg
extern "C" s32 ScrCmd_PokePartyAdd(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    bool marked = args[2] != 0;
    Unk_ContextPart* part = f_DllField_00001048()->unk_C;
    void* team = part->unk_1C->unk_14;
    if (f_DllField_00002370(team)) {
        return 0;
    }
    void* heap = f_DllField_00000278(8);
    Unk_Member* member = f_DllField_0007F79C(GetRow(id), part->unk_1C, heap);
    u32 count = f_DllField_00000B28(team);
    f_DllField_00001008(team, member);
    if (marked && count != 0) {
        f_DllField_00002378(team, 0, count);
    }
    delete member;
    return 1;
}

//! DllField:0x0005BD44 f_DllField_0005BD44
extern "C" s32 f_DllField_0005BD44(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    if (script->unk_48 != 0) {
        void* people = f_DllField_0008C078(script->unk_48);
        u32 place = 0;
        s32 done = 1;
        void* person;
        while ((person = f_DllField_00001390(people, &place, 0)) != 0) {
            if (!f_DllField_000019E8(person)) {
                done = 0;
                break;
            }
        }
        if (done != 0) {
            f_DllField_00002958(context->unk_1C, 0x10);
        }
        return done;
    }
    f_DllField_00000330(0, 0, 0);
    return 1;
}

//! DllField:0x0005E388 ScrCmd_BallSetAnime
extern "C" s32 ScrCmd_BallSetAnime(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 kind = args[2];
    if (data_DllField_00142288 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Dolls* dolls = data_DllField_00142288;
    void* place = f_DllField_00001048()->unk_C->unk_48->unk_24;
    if (index >= 6) {
        f_DllField_00000330(0, 0, 0);
    }
    if (kind >= 2) {
        f_DllField_00000330(0, 0, 0);
    }
    dolls->unk_84[index]->vf34(place, dolls->unk_5C[kind], 0, 0, -1, 0);
    dolls->unk_84[index]->vf38(0, 0.0f);
    dolls->unk_9C[index] = kind;
    return 0;
}

//! DllField:0x00068FC0 f_DllField_00068FC0
extern "C" void f_DllField_00068FC0(Unk_Parts2* parts, u32 part) {
    parts->unk_14 = part;
    StartPart(parts, part);
    if (parts->unk_10) {
        part += 4;
        parts->unk_18 = part;
        StartPart(parts, part);
    }
}

//! DllField:0x0008109C f_DllField_0008109C
extern "C" void* f_DllField_0008109C(Unk_Pool* pool, u32* out) {
    for (u32 i = 0; i < pool->unk_2E94; ++i) {
        if (pool->unk_2E90[i] == 0) {
            if (out != 0) {
                *out = i;
            }
            void* memory = f_DllField_000001F8(0x2F0, pool->unk_10);
            pool->unk_2E90[i] = memory != 0 ? f_DllField_0003986C(memory) : 0;
            return pool->unk_2E90[i];
        }
    }
    f_DllField_00000330(0, 0, 0);
    if (out != 0) {
        *out = pool->unk_2E94 - 1;
    }
    return pool->unk_2E90[pool->unk_2E94 - 1];
}

//! DllField:0x0008AEF0 f_DllField_0008AEF0 set=fpreg
extern "C" void f_DllField_0008AEF0(Unk_Watcher* watcher) {
    u32 state = f_DllField_00000B20(watcher->unk_14, 1);
    if (watcher->unk_4C == 0) {
        for (s32 i = 0; i < 4; ++i) {
            if (f_DllField_00000310(state, data_DllField_000F1428[i].unk_8, 0)) {
                watcher->unk_4C = data_DllField_000F1428[i].unk_8;
                return;
            }
        }
        if (f_DllField_00000310(state, 0x60, 0)) {
            watcher->unk_4C = 0xE0;
        }
    }
}

//! DllField:0x00091CE4 f_DllField_00091CE4 set=fpreg
extern "C" void f_DllField_00091CE4(Unk_Fader* fader, u32 id) {
    if (id < 16) {
        if (fader->unk_70[id]) {
            fader->unk_2C->vf108(fader->unk_C, fader->unk_30[id], 0, id, -1, 0);
            Unk_Actor* actor = fader->unk_2C;
            actor->vfCC(id, actor->vfE8(id));
            fader->unk_2C->vfD4(id, 0.0f);
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x00097290 f_DllField_00097290
extern "C" void f_DllField_00097290(Unk_Door* door) {
    void* flags = f_DllField_000013E0(f_DllField_00001048())->unk_90;
    Unk_DoorInfo* info = door->unk_4;
    s32 value = 0;
    for (u32 i = 0; i < 6; ++i) {
        if (info->unk_6[i] != -1) {
            value = info->unk_6[i];
            break;
        }
    }
    if (info->unk_0 == 0 || info->unk_0 == 1 || info->unk_0 == 5) {
        value = 6;
    }
    f_DllField_000028A0(flags, door->unk_C, value);
    Free(door->unk_8);
    if (door->unk_4 != 0) {
        f_DllField_000002D8(door->unk_4);
        door->unk_4 = 0;
    }
}

//! DllField:0x00097AEC ScrCmd_AICommonWeakReserveSetData
extern "C" s32 ScrCmd_AICommonWeakReserveSetData(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 first = args[2];
    u16 second = args[3];
    u16 third = args[4];
    Unk_Slots* slots = f_DllField_00004878(f_DllField_00001048()->unk_10, id);
    if (slots == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (slots->unk_C.unk_0 == 2000) {
        slots->unk_C.unk_0 = first;
        slots->unk_C.unk_2 = second;
        slots->unk_C.unk_4 = third;
        return 1;
    }
    if (slots->unk_12.unk_0 == 2000) {
        slots->unk_12.unk_0 = first;
        slots->unk_12.unk_2 = second;
        slots->unk_12.unk_4 = third;
        return 1;
    }
    if (slots->unk_18.unk_0 == 2000) {
        slots->unk_18.unk_0 = first;
        slots->unk_18.unk_2 = second;
        slots->unk_18.unk_4 = third;
        return 1;
    }
    return 0;
}

//! DllField:0x000A0D80 f_DllField_000A0D80
extern "C" void f_DllField_000A0D80(Unk_Drawn* drawn, void* a1, void* heap) {
    void* made;
    if (drawn->unk_6) {
        void* first = f_DllField_000001F8(0x4C, heap);
        drawn->unk_50 = first != 0 ? f_DllField_00001748(first) : 0;
        void* second = f_DllField_000001F8(0x4C, heap);
        drawn->unk_4C = second != 0 ? f_DllField_00001748(second) : 0;
        void* third = f_DllField_000001F8(0x17C, heap);
        made = third != 0 ? f_DllField_00000938(third) : 0;
    } else {
        void* first = f_DllField_000001F8(0x40, heap);
        drawn->unk_50 = first != 0 ? f_DllField_00000180(first, 0, 0, 0, 1, 0) : 0;
        void* second = f_DllField_000001F8(0x40, heap);
        drawn->unk_4C = second != 0 ? f_DllField_00000180(second, 0, 0, 0, 1, 0) : 0;
        void* third = f_DllField_000001F8(0xC8, heap);
        made = third != 0 ? f_DllField_00000E40(third) : 0;
    }


    drawn->unk_48 = made;
}

//! DllField:0x000BB534 f_DllField_000BB534
extern "C" u32 f_DllField_000BB534(Unk_Page18* page) {
    if (f_DllField_00070880(page)) {
        return 0;
    }
    u32 kind = f_DllField_00005440(reinterpret_cast<u32*>(&page->unk_38));
    if (kind != 0 || !f_DllField_00005448()) {
        Unk_Param54* param = page->unk_28;
        if (param->unk_54) {
            if (kind != 0) {
                f_DllField_00005450(param->unk_18);
            } else {
                f_DllField_00005458(param->unk_18);
            }
        }
    }
    f_DllField_00000810(1);
    void* part = f_DllField_000005E8(page->unk_18->unk_38, &page->unk_38);
    if (part != 0) {
        f_DllField_00000880(part);
    }
    return 0x27;
}

//! DllField:0x000CCC4C f_DllField_000CCC4C
extern "C" u32 f_DllField_000CCC4C(Unk_KeyPage* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x43:
        f_DllField_0006C890(page->unk_48->unk_E0, 1);
        return 2;
    case 0x44:
        f_DllField_0006A9EC(page);
        return 1;
    case 0x45:
        f_DllField_0006A9EC(page);
        f_DllField_0006C308(page);
        if (!f_DllField_000007E8()) {
            f_DllField_0006C3EC(page->unk_48->unk_E0);
            return 0x10;
        }
        if (f_DllField_00000600(page->unk_1C->unk_60->unk_24)) {
            return 0xF;
        }
        f_DllField_0006A908(page->unk_48->unk_E0);
        return 0x11;
    }
    return 3;
}

//! DllField:0x000E4F04 f_DllField_000E4F04
extern "C" u32 f_DllField_000E4F04(Unk_Quest* quest) {
    const Unk_Two* place = f_DllField_000037B8(quest->unk_C, quest->unk_10);
    if (place->unk_4 == 0) {
        u32 id = place->unk_0;
        Unk_Save* save = quest->unk_8;
        if (id == 0x2D6 && f_DllField_00002790(save->unk_0 + 0x27ED8) && !f_DllField_00000D88(save->unk_0 + 0x13140, 0xBC2) && !f_DllField_00000D88(save->unk_0 + 0x13140, 0xBC3)) {
            return 6;
        }
    }
    return 3;
}
