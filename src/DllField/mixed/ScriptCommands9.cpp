#include "types.h"

// More commands of the field scripts, and pages, notes and icons of the map code.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_Pads {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_PadShape {
    u8 pad_0[0x40];
    u16 unk_40;
    u16 unk_42;
};

struct Unk_PadHold {
    u32 unk_0;
    Unk_PadShape* unk_4;
    void* unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_ScriptRow {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
    u8 unk_8;
    u8 pad_9[3];
};

struct Unk_ScriptRows {
    u8 pad_0[0x138];
    void* unk_138;
    u8 pad_13C[0x10];
    Unk_ScriptRow unk_14C[2];
};

struct Unk_ScriptWork {
    u8 pad_0[0x90];
    Unk_ScriptRows* unk_90;
};

struct Unk_Counted {
    u8 pad_0[0x80];
    u8 unk_80;
};

struct Unk_ScriptModel {
    u8 pad_0[0x174];
    Unk_Counted* unk_174;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptWork* unk_44;
    Unk_ScriptModel* unk_48;
};

struct Unk_Game {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_HeapLink {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_FieldMap {
    u8 pad_0[0x60];
    Unk_HeapLink* unk_60;
    u8 pad_64[0xA4];
    void* unk_108;
    u8 pad_10C[0x94];
    void* unk_1A0;
};

struct Unk_ContextPart {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Game* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldMap* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
    u8 pad_10[0xC];
    Unk_Game* unk_1C;
};

struct Unk_Days {
    u8 pad_0[0x2A0];
    u16 unk_2A0;
    u16 unk_2A2;
};

struct Unk_NoteOwner {
    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x24];
    u32 unk_50;
    u8 pad_54[4];
    u16 unk_58;
    u8 pad_5A[0x3E];
    struct {
        void* unk_0;
        u32 unk_4;
    } unk_98[4];
};

struct Unk_TwoNotes {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[8];
    bool unk_10;
    s32 unk_14;
    s32 unk_18;
};

struct Unk_NoteGroup {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0xA];
    bool unk_12;
    s32 unk_14[2];
};

struct Unk_NoteGroups {
    u8 pad_0[0x28];
    Unk_NoteGroup* unk_28[5];
    s32 unk_3C[3];
};

struct Unk_NotePage {
    u8 pad_0[0x1BC];
    Unk_NoteGroups* unk_1BC;
};

struct Unk_IconRow {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[0x10];
};

struct Unk_StepWindow {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_IconPage {
    u8 pad_0[0x48];
    Unk_StepWindow* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    u8 pad_78[0x24];
    u8 unk_9C;
    u8 pad_9D[3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
};

struct Unk_Place4 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Places {
    u8 pad_0[0x64];
    void* unk_64;
    u8 pad_68[0x10];
    Unk_Place4 unk_78;
    Unk_Place4 unk_88[3];
    u8 pad_B8[4];
    u32 unk_BC;
};

struct Unk_Buffers {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x1904];
    u8 unk_1910[0xC8];
};

struct Unk_BufferWork {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x20];
    Unk_Buffers* unk_28;
};

struct Unk_BufferOwner {
    u8 pad_0[0x24];
    Unk_BufferWork* unk_24;
};

struct Unk_FileHolder {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_PairRow {
    u32 unk_0;
    u32 unk_4;
    u8 unk_8[0xC];
};

struct Unk_PairRows {
    u8 pad_0[8];
    Unk_FileHolder* unk_8;
    Unk_PairRow unk_C[7];
};

struct Unk_ResultPage {
    u8 pad_0[0x2A8];
    bool unk_2A8;
    u32 unk_2AC;
    u32 unk_2B0;
    u32 unk_2B4;
    u32 unk_2B8;
    u8 pad_2BC[4];
    bool unk_2C0;
};

struct Unk_RoomSource {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_RoomState {
    u8 pad_0[8];
    Unk_Place4 unk_8;
    u8 pad_18[8];
    u32 unk_20;
};

struct Unk_RoomPage {
    u8 pad_0[0x18];
    Unk_RoomSource* unk_18;
    u8 pad_1C[0xC];
    Unk_RoomState* unk_28;
};

extern const u32 data_DllField_000F32A8[];
extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000FAB58[];
extern const Unk_IconRow data_DllField_000F9988[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Context* f_DllField_00001048();
Unk_Pads* f_DllField_000013E0(Unk_Context* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
u32 f_DllField_0008C078(void* a0);
void f_DllField_00001888(u32 a0);
void f_DllField_00002958(Unk_Game* a0, u32 a1);
void f_DllField_0007E2C0(Unk_Counted* a0, u8 a1);
void* f_DllField_00000C18(void* a0);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00003158(void* a0, void* a1);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00003160(void* a0, Unk_FieldMap* a1, s32 a2, u32 a3);
void* f_DllField_0002AD50(void* a0, void* a1);
void f_DllField_0002A8CC(void* a0, Unk_FieldMap* a1, u32 a2);
void f_DllField_000031F0(void* a0, s32 a1);
s32 f_DllField_00003208(void* a0, s32 a1);
void f_DllField_00003030(Unk_Days* a0);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_00068E78(Unk_NoteOwner* a0, u32 a1);
void f_DllField_0006D1EC(Unk_IconPage* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006CF10(Unk_StepWindow* a0, bool a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C6AC(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_Place4* a1);
void f_DllField_00000880();
bool f_DllField_000006D8(const Unk_Place4* a0, const Unk_Place4* a1);
void f_DllField_00000520(void* a0, u32 a1);
void f_DllField_00000598(void* a0, u32 a1, void* a2);
void f_DllField_0000F3CC(void* a0);
void* f_DllField_000004F0(void* a0);
u32 f_DllField_00001990(void* a0, const void* a1);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00070880(void* a0);
}

static inline void StopSound(Unk_NoteOwner* owner, u32 id) {
    if (f_DllField_000016F0(owner->unk_28, id)) {
        f_DllField_00003990(owner->unk_28, id);
    }
}

static inline void StopNote(Unk_TwoNotes* notes, u32 id) {
    if (f_DllField_000016F0(notes->unk_4, id)) {
        f_DllField_00003990(notes->unk_4, id);
    }
}

static inline void* AddEvent(void* heaps) {
    void* memory = f_DllField_000001F8(0x34, f_DllField_00000C18(heaps));
    void* event = memory != 0 ? f_DllField_00003158(memory, f_DllField_00000C18(heaps)) : 0;
    f_DllField_00000C28(heaps, event);
    return event;
}

static inline void* AddNote(void* heaps) {
    void* memory = f_DllField_000001F8(0x2C, f_DllField_00000C18(heaps));
    void* event = memory != 0 ? f_DllField_0002AD50(memory, f_DllField_00000C18(heaps)) : 0;
    f_DllField_00000C28(heaps, event);
    return event;
}

static inline void ShowIcons(Unk_IconPage* page, u32 shown) {
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

//! DllField:0x0004FE54 ScrCmd_TrainerGetEyeMoveType
extern "C" s32 ScrCmd_TrainerGetEyeMoveType(Unk_Script* script, const s32* args) {
    Unk_ScriptWork* work = script->unk_44;
    f_DllField_00001048();
    s32 value = args[1];
    Unk_ScriptRows* rows = work->unk_90;
    u8 index = value;
    if (index >= 2) {
        f_DllField_00000330(0, 0, 0);
    }
    const Unk_ScriptRow* row = &rows->unk_14C[index];
    return row->unk_2;
}

//! DllField:0x00051AA0 f_DllField_00051AA0
extern "C" void f_DllField_00051AA0(Unk_PadHold* hold) {
    Unk_Pads* pads = f_DllField_000013E0(f_DllField_00001048());
    Unk_PadShape* shape = hold->unk_4;
    void* work = pads->unk_90;
    f_DllField_000028A0(work, hold->unk_C, shape->unk_40);
    f_DllField_000028A0(work, hold->unk_E, shape->unk_42);
    if (hold->unk_4 != 0) {
        f_DllField_000002D8(hold->unk_4);
        hold->unk_4 = 0;
    }
}

//! DllField:0x000536A8 ScrCmd_TrainerGetDir
extern "C" s32 ScrCmd_TrainerGetDir(Unk_Script* script, const s32* args) {
    Unk_ScriptWork* work = script->unk_44;
    f_DllField_00001048();
    s32 value = args[1];
    Unk_ScriptRows* rows = work->unk_90;
    u8 index = value;
    if (index >= 2) {
        f_DllField_00000330(0, 0, 0);
    }
    const Unk_ScriptRow* row = &rows->unk_14C[index];
    return row->unk_8;
}

//! DllField:0x0005554C ScrCmd_TrainerGetScrID
extern "C" s32 ScrCmd_TrainerGetScrID(Unk_Script* script, const s32* args) {
    Unk_ScriptWork* work = script->unk_44;
    f_DllField_00001048();
    s32 value = args[1];
    Unk_ScriptRows* rows = work->unk_90;
    u8 index = value;
    if (index >= 2) {
        f_DllField_00000330(0, 0, 0);
    }
    const Unk_ScriptRow* row = &rows->unk_14C[index];
    return row->unk_4;
}

//! DllField:0x0005BDF0 f_DllField_0005BDF0
extern "C" s32 f_DllField_0005BDF0(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptModel* model = script->unk_48;
    f_DllField_00000330(0, 0, 0);
    if (model != 0) {
        f_DllField_00001888(f_DllField_0008C078(model));
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002958(context->unk_1C, 2);
    return 1;
}

//! DllField:0x0005CC84 f_DllField_0005CC84
extern "C" s32 f_DllField_0005CC84(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->unk_1C;
    Unk_Counted* counted = script->unk_48->unk_174;
    if (counted->unk_80 != game->unk_8) {
        f_DllField_0007E2C0(counted, game->unk_8);
    }
    game->unk_8 = 9;
    f_DllField_00002958(game, 0x20);
    return 1;
}

//! DllField:0x0005D404 ScrCmd_GymFireGimmickUp set=fpreg
extern "C" s32 ScrCmd_GymFireGimmickUp(Unk_Script* script, const s32* args) {
    Unk_FieldMap* map = f_DllField_00001048()->unk_C->unk_48;
    f_DllField_00003160(AddEvent(map->unk_60->unk_18), map, args[1], 1);
    return 0;
}

//! DllField:0x0005D730 ScrCmd_GymFireGimmickDown set=fpreg
extern "C" s32 ScrCmd_GymFireGimmickDown(Unk_Script* script, const s32* args) {
    Unk_FieldMap* map = f_DllField_00001048()->unk_C->unk_48;
    f_DllField_00003160(AddEvent(map->unk_60->unk_18), map, args[1], 0);
    return 0;
}

//! DllField:0x0005E960 ScrCmd_GimmickAnimeReq
extern "C" s32 ScrCmd_GimmickAnimeReq(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    void* player = f_DllField_00001048()->unk_C->unk_48->unk_1A0;
    if (player != 0) {
        f_DllField_000031F0(player, value);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x0005ECB0 ScrCmd_GimmickAnimeWait
extern "C" s32 ScrCmd_GimmickAnimeWait(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    void* player = f_DllField_00001048()->unk_C->unk_48->unk_1A0;
    if (player != 0) {
        return f_DllField_00003208(player, value);
    }
    f_DllField_00000330(0, 0, 0);
    return 1;
}

//! DllField:0x0005F514 ScrCmd_FieldPhotoDelete
extern "C" s32 ScrCmd_FieldPhotoDelete(Unk_Script* script, const s32* args) {
    Unk_ScriptRows* rows = script->unk_44->unk_90;
    if (rows->unk_138 != 0) {
        f_DllField_000002D8(rows->unk_138);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    rows->unk_138 = 0;
    return 0;
}

//! DllField:0x0005F550 ScrCmd_CycleRaceScoreGet
extern "C" s32 ScrCmd_CycleRaceScoreGet(Unk_Script* script, const s32* args) {
    u16 kind = args[1];
    Unk_Days* days = reinterpret_cast<Unk_Days*>(static_cast<u8*>(f_DllField_00001048()->unk_C->unk_1C->unk_0) + 0x1BEB4);
    switch (kind) {
    case 0:
        f_DllField_00003030(days);
        return days->unk_2A0;
    case 1:
        f_DllField_00003030(days);
        return days->unk_2A2;
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

//! DllField:0x00060330 ScrCmd_FieldNutsCallZyoroEvent set=fpreg
extern "C" s32 ScrCmd_FieldNutsCallZyoroEvent(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_ContextPart* part = f_DllField_00001048()->unk_C;
    void* heaps = part->unk_18;
    Unk_FieldMap* map = part->unk_48;
    f_DllField_0002A8CC(AddNote(heaps), map, id);
    return 0;
}

//! DllField:0x00068E78 f_DllField_00068E78
extern "C" void f_DllField_00068E78(Unk_NoteOwner* owner, u32 id) {
    StopSound(owner, id);
    f_DllField_000011B8(owner->unk_28, id, 1);
    f_DllField_00001318(owner->unk_28, id, 0.0f);
    f_DllField_000011C0(owner->unk_28, id, 1);
}

//! DllField:0x00069088 f_DllField_00069088
extern "C" void f_DllField_00069088(Unk_TwoNotes* notes, s32 id) {
    if (id != -1) {
        StopNote(notes, id);
    }
    if (notes->unk_10) {
        id += 4;
        if (id != -1) {
            StopNote(notes, id);
        }
    }
    notes->unk_14 = -1;
    notes->unk_18 = -1;
}

//! DllField:0x0006B6D4 f_DllField_0006B6D4 set=fpreg
extern "C" void f_DllField_0006B6D4(Unk_NotePage* page, u32 a1) {
    Unk_NoteGroups* groups = page->unk_1BC;
    for (u32 i = 0; i < 3; i++) {
        if (groups->unk_3C[i] != -1) {
            Unk_NoteGroup* group = groups->unk_28[groups->unk_3C[i]];
            if (group->unk_12) {
                for (s32 j = 0; j < 2; j++) {
                    if (group->unk_14[j] != -1) {
                        f_DllField_000011C0(group->unk_4, group->unk_14[j], a1);
                    }
                }
            }
        }
    }
}

//! DllField:0x0006BA40 f_DllField_0006BA40
extern "C" void f_DllField_0006BA40(Unk_IconPage* page) {
    for (s32 i = 0; i < 6; i++) {
        f_DllField_0006D1EC(page, page->unk_70, data_DllField_000F9988[i].unk_0, 0);
    }
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(page, page->unk_70, data_DllField_000FAB58[i], 0);
    }
    f_DllField_0006D1EC(page, page->unk_70, 0xAA, 0);
}

//! DllField:0x0006E170 f_DllField_0006E170
extern "C" u32 f_DllField_0006E170(Unk_ResultPage* page, u32 a1, u32 kind, u32 a3, u32 a4, u32 a5) {
    if (a1 != 0) {
        if (kind != 0x12) {
            f_DllField_0007412C(page, 0, 0x60, a1);
        }
        if (kind != 0x13) {
            f_DllField_0007412C(page, 0, 0x61, a1);
        }
        page->unk_2C0 = false;
        return 4;
    }
    page->unk_2AC = kind;
    page->unk_2A8 = true;
    page->unk_2B0 = a3;
    page->unk_2B4 = a4;
    page->unk_2B8 = a5;
    return 3;
}

//! DllField:0x0006F208 f_DllField_0006F208 set=fpreg
extern "C" void f_DllField_0006F208(Unk_Places* places, bool own) {
    if (own) {
        if (f_DllField_000005E8(places->unk_64, &places->unk_78) != 0) {
            f_DllField_00000880();
        }
    }
    for (u32 i = 0; i < places->unk_BC; i++) {
        if (!f_DllField_000006D8(&places->unk_78, &places->unk_88[i])) {
            if (f_DllField_000005E8(places->unk_64, &places->unk_88[i]) != 0) {
                f_DllField_00000880();
            }
        }
    }
}

//! DllField:0x00070FB4 f_DllField_00070FB4
extern "C" void f_DllField_00070FB4(Unk_BufferOwner* owner) {
    Unk_BufferWork* work = owner->unk_24;
    if (work != 0) {
        Unk_Buffers* buffers = work->unk_28;
        if (buffers != 0) {
            f_DllField_00000520(buffers->unk_1910, 0xC8);
            f_DllField_00000598(&buffers->unk_4, buffers->unk_8, &buffers->unk_8);
        }
        if (work->unk_4 != 0) {
            f_DllField_0000F3CC(work->unk_4);
        }
    }
}

//! DllField:0x00073B88 f_DllField_00073B88 set=fpreg
extern "C" bool f_DllField_00073B88(Unk_PairRows* rows, u32 a1, u32 a2) {
    void* file = f_DllField_000004F0(rows->unk_8->unk_14);
    for (u32 i = 0; i < 7; i++) {
        if (rows->unk_C[i].unk_0 == a1 && rows->unk_C[i].unk_4 == a2) {
            if (f_DllField_00001990(file, rows->unk_C[i].unk_8) != 0) {
                return false;
            }
            break;
        }
    }
    return true;
}

//! DllField:0x00074630 f_DllField_00074630
extern "C" void f_DllField_00074630(Unk_NoteOwner* owner, u32 index, u32 id, u32 a3) {
    if (!f_DllField_000016F0(owner->unk_98[index].unk_0, id)) {
        f_DllField_000011B8(owner->unk_98[index].unk_0, id, 1);
    }
    f_DllField_00001318(owner->unk_98[index].unk_0, id, 0.0f);
    f_DllField_000011C0(owner->unk_98[index].unk_0, id, a3);
}

//! DllField:0x00078064 f_DllField_00078064
extern "C" u32 f_DllField_00078064(s32 kind) {
    if (kind >= 0x11) {
        f_DllField_00000330(0, 0, 0);
        kind = 0;
    }
    if (data_DllField_000F32A8[kind] == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    return data_DllField_000F32A8[kind];
}

//! DllField:0x000B38F4 f_DllField_000B38F4 set=fpreg
extern "C" u32 f_DllField_000B38F4(Unk_RoomPage* page) {
    if (!f_DllField_00070880(page)) {
        u32 state = page->unk_28->unk_20;
        if (state == 4) {
            return 0x3E;
        } else if (state == 3) {
            if (f_DllField_000005E8(page->unk_18->unk_38, &page->unk_28->unk_8) != 0) {
                f_DllField_00000880();
            }
            return 0x3F;
        } else if (state == 1) {
            f_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}

//! DllField:0x000D005C f_DllField_000D005C set=fpreg
extern "C" u32 f_DllField_000D005C(Unk_IconPage* page) {
    f_DllField_0006CF10(page->unk_48, true);
    if (f_DllField_0006B910(page->unk_48->unk_E0) != 0x67) {
        return 0x23;
    }
    ShowIcons(page, 1);
    f_DllField_0006C6AC(page->unk_48->unk_E0);
    return 0x21;
}
