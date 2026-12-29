#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

struct Unk_CountTable {
    void Add(u8 index, u16 count) {
        u32 value = m_counts[index] + count;
        if (value >= 1000) {
            value = 999;
        }
        m_counts[index] = value;
    }

    u32 unk_0;
    u32 m_counts[1];
};

struct Unk_Small {
    u32 unk_0[2];
};

struct Unk_Pages {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_RailPosition {
    u8 unk_0[0x38];
};

typedef Unk_Vector3 Unk_Vec3;

struct Unk_Building;

struct Unk_Base {
    u32 unk_0;
};

struct Unk_GridPosition {
    u8 unk_0[0x38];
};

struct Unk_Random {
    u32 unk_0[4];
};

s32 f_DllField_00002888(void* a0, u32 a1, u32 a2, Unk_Heap* heap);
s32 f_DllField_00002890(void* a0, u32 a1, u32 a2, Unk_Heap* heap);
void f_DllField_00002880(Unk_ScriptEvent* event, u16 a1, u32 a2);
void f_DllField_000028A0(Unk_ScriptEvent* event, u16 a1, u16 a2);
bool f_DllField_00002270(void* a0, Unk_Heap* heap);
s32 f_DllField_0007F510(Unk_Script* script, s16 id, f32 x, f32 y, f32 z);
void f_DllField_00001610(void* a0, u8 a1, u32 a2);
s32 f_DllField_000028C0(void* a0, u8 a1);
void f_DllField_000028C8(void* a0, u8 a1, u32 a2);
bool f_DllField_000028D8(u32 a0);
void f_DllField_000028E0(Unk_Game* game, u32 a1);
void f_DllField_00001C20(Unk_EventCamera* camera, void* a1);
bool f_DllField_0004B86C(Unk_Script* script, s32 a1);
bool f_DllField_000519E0(Unk_Script* script, s32 a1);
bool f_DllField_0005D3C0(Unk_Script* script, s32 a1);
bool f_DllField_0005F04C(Unk_Script* script, s32 a1);
u32 f_DllField_000013E8(Unk_Character* character);
void f_DllField_00002980(Unk_ScriptEvent* event, u16 a1);
s32 f_DllField_000029C0(Unk_Character* character);
void f_DllField_00002A68(void* a0, Unk_Interview* a1);
void f_DllField_00002A70(void* a0, Unk_Interview* a1);
s32 f_DllField_000021A0(Unk_Character* character);
void f_DllField_000018A8(Unk_CharacterList* list, Unk_Heap* heap);
void f_DllField_0008A0C4(Unk_Level* level, u32 a1, u32 a2, s32 a3);
void f_DllField_000018B8(Unk_Character* character);
void f_DllField_00001890(Unk_Character* character);
void f_DllField_00000240(void* a0);
void f_DllField_00000808(Unk_Small* a0);
long long f_DllField_00000818(Unk_Small* a0);
void f_DllField_00000828(Unk_Small* a0);
void f_DllField_00000860(Unk_Small* a0);
void f_DllField_00002B90(Unk_Powers* a0, u8 a1);
s32 f_DllField_00001578(Unk_Powers* a0);
s32 f_DllField_000DADC0(void* a0, u32 a1, u32 a2);
void f_DllField_00094C64(Unk_ModelEvent* a0, u8 a1);
s32 f_DllField_00002BC8(Unk_Game* game, Unk_Heap* heap);
void f_DllField_00002BD0(Unk_Game* game, s32 a1, Unk_Heap* heap);
void f_DllField_00001898(Unk_CharacterList* list, u32 id);
void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
s32 f_DllField_00002BD8(u16 a0, s8 a1, Unk_Heap* heap);
void f_DllField_00002BE8(Unk_WordSet* words, u32 a1, u32 a2);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
Unk_Pages* f_DllField_00002BF0(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
s32 f_DllField_00002C20(Unk_Character* character);
void f_DllField_00002AF0(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00090314(Unk_RailPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
const Unk_SaveItem* f_DllField_00000B30(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
s32 f_DllField_000024F0(void* a0, Unk_SaveItem* item);
void f_DllField_00002688(Unk_Game* game, Unk_Small* a1);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
void f_DllField_00015F24(void* a0);
void f_DllField_00016120(void* a0);
s32 f_DllField_00002790(void* a0);
s32 f_DllField_00000D88(void* a0, u32 a1);
void f_DllField_0009FBCC(Unk_Screen* screen, s32 a1);
s32 f_DllField_000027F0(Unk_SaveItem* item);
void f_DllField_00002808(Unk_SaveItem* item);
s32 f_DllField_00002810(void* a0, u32 a1, u32 a2);
void f_DllField_000A01B8(Unk_Screen* screen, const Unk_Vec3& a1);
void f_DllField_000A022C(Unk_Screen* screen, const Unk_Vec3& a1);
void f_DllField_000002D8(void* a0);
bool f_DllField_00002948(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002958(Unk_ScriptWork* work, u32 a1);
void* f_DllField_0008886C(Unk_Field* field);
s32 f_DllField_00001990(void* a0, void** a1);
void f_DllField_0007E99C(void* a0, u32 a1);
bool f_DllField_0007E924(void* a0, u32 a1);
void f_DllField_00001D30(Unk_Character* character, u32 flag);
void f_DllField_00001AA0(Unk_Character* character, u32 flag);
void f_DllField_00002A58(Unk_Context* context, void* a1);
void f_DllField_00002A60(Unk_Context* context);
Unk_Building* f_DllField_000D9F54(void* a0, u16 a1);
void f_DllField_000D8FC4(Unk_Building* a0, Vec3* out);
s32 f_DllField_00002828(u16 a0);
void f_DllField_00002398(void* a0, Unk_SaveItem* item, u32 a2);
void f_DllField_000010B8(Unk_SaveItem* item, u8 a1);
void f_DllField_00002838(Unk_SaveItem* item);
void f_DllField_00002840(Unk_SaveItem* item, u8 a1);
void f_DllField_00002848(Unk_SaveItem* item, u8 a1);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
u32 f_DllField_00002850();
bool f_DllField_00002858(u16 a0);
void f_DllField_00001210(Unk_Base* a0, void* a1, u16 a2, u32 a3);
s32 f_DllField_00001218(Unk_Base* a0);
void f_DllField_00001250(Unk_Base* a0);
void f_DllField_00002870(Unk_CharacterList* list, const Unk_Entry* a1, u16 a2, u32 a3);
void f_DllField_0008F6EC(Unk_GridPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* character, Unk_GridPosition* a1);
void f_DllField_0008F630(Unk_GridPosition* a0, Unk_RailPosition* a1);
s32 f_DllField_0008B6DC(Unk_RailPosition* a0);
u8 f_DllField_00000C30(Unk_Character* character);
void* f_DllField_00000438(Unk_Interview* a0);
void f_DllField_00002928(void* a0, u32 a1);
u16 f_DllField_00002A80(Unk_ScriptEvent* event);
void f_DllField_000019E0(Unk_Character* character, u32 a1, u32 a2);
void f_DllField_00002AA0(u32 a0, void* a1, u8 a2);
void f_DllField_00001D50(Unk_Character* character, u8 a1);
void* f_DllField_00087210(Unk_Player* a0);
void* f_DllField_00089DA8(Unk_Level* level, void* a1, u32 a2, u32 a3);
void f_DllField_000022C8(void* a0);
u32 f_DllField_00001500(void* a0);
void f_DllField_00002B00(Unk_Random* a0);
void f_DllField_00002B08(Unk_Random* a0, u32 a1);
u32 f_DllField_00002B10(Unk_Random* a0);
void f_DllField_00002B18(Unk_Random* a0);
void f_DllField_0007E630(void* a0);
void f_DllField_000382D0(void* a0);
s32 f_DllField_000013D0(Unk_Character* character);
s32 f_DllField_00002408(Unk_Character* character);
void f_DllField_00002560(Unk_Character* character, u8 a1, u32 a2);
u8 f_DllField_00000CD0(u8 a0);

static inline u32 ToGrid(f32 value) {
    return value * (1.0f / 18.0f);
}

static inline s32 IsFull(void* box, Unk_Heap* heap) {
    return f_DllField_00002270(box, heap);
}

// Script command: PokePartyIsOwner
//! DllField:0x0004DBC0 f_DllField_0004DBC0
extern "C" s32 f_DllField_0004DBC0(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u32 index = values[0];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_SaveList* list = game->unk_14;
    u8* part = game->m_save + 0x129A0;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_000024F0(part, f_DllField_000010A8(list, index));
}

// Script command: IsMugennotikettoEnable
//! DllField:0x0004FF74 f_DllField_0004FF74
extern "C" s32 f_DllField_0004FF74(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    if (f_DllField_00002790(game->m_save + 0x27ED8) == 0) {
        return 0;
    }
    if (f_DllField_00000D88(game->m_save + 0x13140, 0xBC2) == 0) {
        return 0;
    }
    return f_DllField_00000D88(game->m_save + 0x13140, 0xBC3) ? 0 : 1;
}

// Script command: PrepareCameraAnimation
//! DllField:0x000505B8 f_DllField_000505B8
extern "C" s32 f_DllField_000505B8(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    f_DllField_0009FBCC(f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field), id);
    return 0;
}

// Script command: SetMirrorModelDrawFlag
//! DllField:0x000505E4 f_DllField_000505E4
extern "C" s32 f_DllField_000505E4(Unk_Script* script, const s32* args) {
    f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_B7C->unk_27C = args[1] != 0;
    return 0;
}

// Script command: PokePartyCheckSkyBattle
//! DllField:0x0005083C f_DllField_0005083C
extern "C" s32 f_DllField_0005083C(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_000027F0(f_DllField_000010A8(list, index));
}

// Script command: PokePartySetDefaultName
//! DllField:0x00050908 f_DllField_00050908
extern "C" s32 f_DllField_00050908(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    if (f_DllField_00000B38(item, 2)) {
        return 0;
    }
    f_DllField_00002808(item);
    return 1;
}

// Script command: SecretBaseGoodsAddCheck
//! DllField:0x0005097C f_DllField_0005097C
extern "C" s32 f_DllField_0005097C(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    if (a >= 0xAE) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_00002810(f_DllField_00001048()->m_level->m_game->m_save + 0x20400, a, b);
}

// Script command: BuildMdlAllTimeAnimeStop
//! DllField:0x000509D4 f_DllField_000509D4
extern "C" s32 f_DllField_000509D4(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    u16 low = cell;
    s32 high = cell >> 16;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015F24(found);
    }
    return 0;
}

// Script command: BuildMdlGetHandleByUniqID
//! DllField:0x00050B8C f_DllField_00050B8C
extern "C" s32 f_DllField_00050B8C(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_Building* building = f_DllField_000D9F54(f_DllField_00001048()->m_level->m_field->unk_170, id);
    if (building == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Vec3 position;
    f_DllField_000D8FC4(building, &position);
    u32 cell = ToGrid(position.x) << 16;
    cell += ToGrid(position.z);
    return cell;
}

// Script command: TrainerBattleRuleIsDouble
//! DllField:0x00050C10 f_DllField_00050C10
extern "C" s32 f_DllField_00050C10(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    if (f_DllField_000022B8(f_DllField_0008C078(level->m_field), id) == 0) {
        return 0;
    }
    const Unk_EntryTable* table = level->m_game->unk_1C;
    u32 count = table->m_count;
    const Unk_Entry* entries = table->m_entries;
    for (u32 i = 0; i < count; i++) {
        if (static_cast<u16>(entries[i].unk_0) == id) {
            return f_DllField_00002828(entries[i].unk_6);
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: PokePartyChangeRotomFormNo
//! DllField:0x00050D34 f_DllField_00050D34
extern "C" s32 f_DllField_00050D34(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 form = args[2];
    u16 value = args[3];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_SaveList* list = level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
    } else {
        Unk_SaveItem* item = f_DllField_000010A8(list, index);
        f_DllField_00002398(level->m_game->m_save + 0x13648, item, 1);
        f_DllField_000010B8(item, value);
        f_DllField_00002838(item);
        f_DllField_00002840(item, form);
    }
    return 0;
}

// Script command: SetCameraAnimationRotation
//! DllField:0x00050EB0 f_DllField_00050EB0
extern "C" s32 f_DllField_00050EB0(Unk_Script* script, const s32* args) {
    f32 x = reinterpret_cast<const f32&>(args[1]);
    f32 y = reinterpret_cast<const f32&>(args[2]);
    f32 z = reinterpret_cast<const f32&>(args[3]);
    Unk_Screen* screen = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field);
    f_DllField_000A01B8(screen, Unk_Vec3(x, y, z));
    return 0;
}

// Script command: BuildMdlAllTimeAnimeRestart
//! DllField:0x00050F08 f_DllField_00050F08
extern "C" s32 f_DllField_00050F08(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    u16 low = cell;
    s32 high = cell >> 16;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00016120(found);
    }
    return 0;
}

// Script command: PokePartyChangePoodleFormNo
//! DllField:0x00050F44 f_DllField_00050F44
extern "C" s32 f_DllField_00050F44(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 form = args[2];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_SaveList* list = level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
    } else {
        Unk_SaveItem* item = f_DllField_000010A8(list, index);
        f_DllField_00002398(level->m_game->m_save + 0x13648, item, 1);
        f_DllField_00002848(item, form);
    }
    return 0;
}

// Script command: SecretBaseExistDeliveryBase
//! DllField:0x00050FC8 f_DllField_00050FC8
extern "C" s32 f_DllField_00050FC8(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    u32 count = f_DllField_00002850();
    u8* part = game->m_save + 0x20400;
    for (u32 i = 0; i < count; i++) {
        if (f_DllField_00002858(i)) {
            Unk_Base base;
            f_DllField_00001210(&base, part, i, 0);
            if (f_DllField_00001218(&base) == 0) {
                f_DllField_00001250(&base);
                return 1;
            }
            f_DllField_00001250(&base);
        }
    }
    return 0;
}

// Script command: SetCameraAnimationTranslation
//! DllField:0x00051198 f_DllField_00051198
extern "C" s32 f_DllField_00051198(Unk_Script* script, const s32* args) {
    f32 x = reinterpret_cast<const f32&>(args[1]);
    f32 y = reinterpret_cast<const f32&>(args[2]);
    f32 z = reinterpret_cast<const f32&>(args[3]);
    Unk_Screen* screen = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field);
    f_DllField_000A022C(screen, Unk_Vec3(x, y, z));
    return 0;
}

// Script command: MdlAdd
//! DllField:0x00051238 f_DllField_00051238
extern "C" s32 f_DllField_00051238(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    const Unk_EntryTable* table = game->unk_1C;
    u16 zone = game->unk_28->unk_C;
    Unk_CharacterList* list = game->unk_20;
    u32 count = table->m_count;
    const Unk_Entry* entries = table->m_entries;
    for (u32 i = 0; i < count; i++) {
        if (static_cast<u16>(entries[i].unk_0) == id) {
            f_DllField_00002870(list, &entries[i], zone, 0);
            return 0;
        }
    }
    return 0;
}

// Script command: Assert_
//! DllField:0x000513B0 f_DllField_000513B0
extern "C" s32 f_DllField_000513B0(Unk_Script* script, const s32* args) {
    if (args[1] == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: FlagSet
//! DllField:0x000513EC f_DllField_000513EC
extern "C" s32 f_DllField_000513EC(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_00002880(script->m_owner->m_event, id, 1);
    return 0;
}

// Script command: ItemAdd
//! DllField:0x00051458 f_DllField_00051458
extern "C" s32 f_DllField_00051458(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_Game* game = context->m_level->m_game;
    return f_DllField_00002888(game->m_save + 0x2D4, a, b, f_DllField_00000278(8));
}

// Script command: ItemSub
//! DllField:0x0005149C f_DllField_0005149C
extern "C" s32 f_DllField_0005149C(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_Game* game = context->m_level->m_game;
    return f_DllField_00002890(game->m_save + 0x2D4, a, b, f_DllField_00000278(8));
}

// Script command: WorkSet
//! DllField:0x000514F4 f_DllField_000514F4
extern "C" s32 f_DllField_000514F4(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 value = args[2];
    f_DllField_000028A0(script->m_owner->m_event, id, value);
    return 0;
}

// Script command: PorocAdd
//! DllField:0x0005156C f_DllField_0005156C
extern "C" s32 f_DllField_0005156C(Unk_Script* script, const s32* args) {
    s32 index = args[1];
    s32 count = args[2];
    Unk_CountTable* table = reinterpret_cast<Unk_CountTable*>(f_DllField_00001048()->m_level->m_game->m_save + 0x1FFF8);
    table->Add(index, count);
    return 0;
}

// Script command: BoxIsFull
//! DllField:0x000515B4 f_DllField_000515B4
extern "C" s32 f_DllField_000515B4(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_Heap* heap = f_DllField_00000278(8);
    return IsFull(game->m_save + 0x2F798, heap) == 0;
}

// Script command: MdlIsRail
//! DllField:0x000516A8 f_DllField_000516A8
extern "C" s32 f_DllField_000516A8(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(field), id);
    Unk_MapHolder* holder = field->unk_10C;
    Unk_Map* map = holder->unk_7C;
    if (character != 0) {
        Unk_GridPosition grid;
        f_DllField_0008F6EC(&grid, map, holder);
        Unk_RailPosition rail;
        f_DllField_00090314(&rail, map, holder);
        f_DllField_00000DC0(character, &grid);
        f_DllField_0008F630(&grid, &rail);
        return f_DllField_0008B6DC(&rail) == 1;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: MdlSetPos
//! DllField:0x00051750 f_DllField_00051750
extern "C" s32 f_DllField_00051750(Unk_Script* script, const s32* args) {
    const Unk_Vec3& position = reinterpret_cast<const Unk_Vec3&>(args[1]);
    f32 x = position.x;
    f32 y = position.y;
    f32 z = position.z;
    s16 id = args[4];
    return f_DllField_0007F510(script, id, x, y, z);
}

// Script command: RecordAdd
//! DllField:0x00051764 f_DllField_00051764
extern "C" s32 f_DllField_00051764(Unk_Script* script, const s32* args) {
    f_DllField_00001610(f_DllField_00001048()->m_level->m_game->m_save + 0x1C8D4, args[1], args[2]);
    return 0;
}

// Script command: RecordGet
//! DllField:0x0005179C f_DllField_0005179C
extern "C" s32 f_DllField_0005179C(Unk_Script* script, const s32* args) {
    return f_DllField_000028C0(f_DllField_00001048()->m_level->m_game->m_save + 0x1C8D4, args[1]);
}

// Script command: RecordSet
//! DllField:0x000517CC f_DllField_000517CC
extern "C" s32 f_DllField_000517CC(Unk_Script* script, const s32* args) {
    f_DllField_000028C8(f_DllField_00001048()->m_level->m_game->m_save + 0x1C8D4, args[1], args[2]);
    return 0;
}

// Script command: WarpSetID
//! DllField:0x00051948 f_DllField_00051948
extern "C" s32 f_DllField_00051948(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    if (f_DllField_000028D8(id)) {
        f_DllField_000028E0(f_DllField_00001048()->m_level->m_game, id);
    }
    return 0;
}

// Script command: EVCameraBegin
//! DllField:0x00051AF4 f_DllField_00051AF4
extern "C" s32 f_DllField_00051AF4(Unk_Script* script, const s32* args) {
    Unk_EventCamera* camera = &f_DllField_00001048()->m_level->m_field->unk_100->unk_AA0->unk_1A4;
    f_DllField_00001C20(camera, f_DllField_00001048()->m_work->unk_78);
    camera->unk_68 = true;
    return 0;
}

// Script command: MsgRelease
//! DllField:0x00051C88 f_DllField_00051C88
extern "C" s32 f_DllField_00051C88(Unk_Script* script, const s32* args) {
    Unk_ScriptWindow& window = f_DllField_00001048()->m_work->unk_88;
    if (window.m_message == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Message* message = window.m_message;
    if (message->unk_4 != 0) {
        f_DllField_000002D8(message->unk_4);
        message->unk_4 = 0;
    }
    if (window.m_message != 0) {
        f_DllField_00000240(window.m_message);
        window.m_message = 0;
    }
    return 0;
}

// Script command: TVSaveNews
//! DllField:0x00051CE8 f_DllField_00051CE8
extern "C" s32 f_DllField_00051CE8(Unk_Script* script, const s32* args) {
    const Unk_SaveItem* item = f_DllField_00000B30(f_DllField_00001048()->m_level->m_game->unk_14, 0);
    if (item == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        u32 number = f_DllField_00000B40(item);
        f_DllField_00002928(f_DllField_00000438(script->m_owner->m_event->unk_134), number);
    }
    return 0;
}

// Script command: ABKeyWait
//! DllField:0x00051D5C f_DllField_00051D5C
extern "C" s32 f_DllField_00051D5C(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00002938(context, script, f_DllField_0004B86C, 0, 0);
    f_DllField_00002940(context);
    return 0;
}

// Script command: LastKeyWait
//! DllField:0x00051EF4 f_DllField_00051EF4
extern "C" s32 f_DllField_00051EF4(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00002938(context, script, f_DllField_000519E0, 0, 0);
    f_DllField_00002940(context);
    return 0;
}

// Script command: MdlAcmdInit
//! DllField:0x00052088 f_DllField_00052088
extern "C" s32 f_DllField_00052088(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_ScriptOwner* owner = script->m_owner;
    f_DllField_00001048();
    Unk_ScriptEvent* event = owner->m_event;
    if (id == -1) {
        if (event->m_character == 0) {
            id = 0;
        } else {
            id = f_DllField_000013E8(event->m_character);
        }
    }
    f_DllField_00002980(event, id);
    return 0;
}

// Script command: MsgIsLoaded
//! DllField:0x000520D4 f_DllField_000520D4
extern "C" s32 f_DllField_000520D4(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_ScriptWork* work = context->m_work;
    void* loader = f_DllField_0008886C(level->m_field);
    Unk_ScriptWindow& window = work->unk_88;
    if (window.m_message == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    return f_DllField_00001990(loader, &window.m_message->unk_4) != 0;
}

// Script command: MsgWinClose
//! DllField:0x00052128 f_DllField_00052128
extern "C" s32 f_DllField_00052128(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    u32 id = 0;
    void* windows = context->m_level->m_field->unk_19C;
    f_DllField_0007E99C(f_DllField_00001048()->m_level->m_field->unk_19C, id);
    if (f_DllField_0007E924(windows, 1)) {
        f_DllField_00002958(context->m_work, 1);
    }
    return 0;
}

// Script command: Call3DCamera
//! DllField:0x0005225C f_DllField_0005225C
extern "C" s32 f_DllField_0005225C(Unk_Script* script, const s32* args) {
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: Camera3DGetStartPos
//! DllField:0x0005F7DC f_DllField_0005F7DC
extern "C" s32 f_DllField_0005F7DC(Unk_Script* script, const s32* args) {
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: MdlAcmdIsEnd
//! DllField:0x00052398 f_DllField_00052398
extern "C" s32 f_DllField_00052398(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 1;
    }
    return f_DllField_000029C0(character);
}

// Script command: MdlSetShadow
//! DllField:0x00052464 f_DllField_00052464
extern "C" s32 f_DllField_00052464(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 on = args[2];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        if (on != 0) {
            f_DllField_00001D30(character, 0x1000000);
        } else {
            f_DllField_00001AA0(character, 0x1000000);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: MotionSEWait
//! DllField:0x000524E8 f_DllField_000524E8
extern "C" s32 f_DllField_000524E8(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002938(f_DllField_00001048(), script, f_DllField_0005D3C0, value, 0);
    return 0;
}

// Script command: InterviewLoad
//! DllField:0x000530C8 f_DllField_000530C8
extern "C" s32 f_DllField_000530C8(Unk_Script* script, const s32* args) {
    Unk_ScriptEvent* event = script->m_owner->m_event;
    f_DllField_00002A68(f_DllField_00001048()->m_level->m_game->m_save + 0x1BEB4, event->unk_134);
    return 0;
}

// Script command: InterviewSave
//! DllField:0x000530FC f_DllField_000530FC
extern "C" s32 f_DllField_000530FC(Unk_Script* script, const s32* args) {
    Unk_ScriptEvent* event = script->m_owner->m_event;
    f_DllField_00002A70(f_DllField_00001048()->m_level->m_game->m_save + 0x1BEB4, event->unk_134);
    return 0;
}

// Script command: MdlAcmdSetEnd
//! DllField:0x000532C4 f_DllField_000532C4
extern "C" s32 f_DllField_000532C4(Unk_Script* script, const s32* args) {
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptEvent* event = owner->m_event;
    u16 b = event->unk_20;
    u16 id = event->unk_1C;
    u32 a = f_DllField_00002A80(event);
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(context->m_level->m_field), id);
    if (character != 0) {
        f_DllField_00002A30(context->m_work, 0x10);
        f_DllField_000019E0(character, a, b);
    }
    return 0;
}

// Script command: MdlGetDirMove
//! DllField:0x00053418 f_DllField_00053418
extern "C" s32 f_DllField_00053418(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    s32 direction = 9;
    if (character != 0) {
        direction = f_DllField_000021A0(character);
    }
    return direction;
}

// Script command: MsgWinCloseNo
//! DllField:0x00053458 f_DllField_00053458
extern "C" s32 f_DllField_00053458(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    Unk_Context* context = f_DllField_00001048();
    u8 id = value;
    void* windows = context->m_level->m_field->unk_19C;
    f_DllField_0007E99C(f_DllField_00001048()->m_level->m_field->unk_19C, id);
    if (f_DllField_0007E924(windows, 1)) {
        f_DllField_00002958(context->m_work, 1);
    }
    return 0;
}

// Script command: SpMotionSetup
//! DllField:0x000534F8 f_DllField_000534F8
extern "C" s32 f_DllField_000534F8(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Heap* heap = f_DllField_00000278(9);
    f_DllField_000018A8(f_DllField_0008C078(level->m_field), heap);
    return 0;
}

// Script command: TVSaveDaisuki
//! DllField:0x00053528 f_DllField_00053528
extern "C" s32 f_DllField_00053528(Unk_Script* script, const s32* args) {
    s16 index = args[1];
    u16 kind = args[2];
    const Unk_SaveItem* item = f_DllField_00000B30(f_DllField_00001048()->m_level->m_game->unk_14, index);
    if (item == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        u32 number = f_DllField_00000B40(item);
        f_DllField_00002AA0(number, f_DllField_00000438(script->m_owner->m_event->unk_134), kind);
    }
    return 0;
}

// Script command: CallMapConnect
//! DllField:0x00053B84 f_DllField_00053B84
extern "C" s32 f_DllField_00053B84(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = f_DllField_00001048()->m_level;
    void* map = f_DllField_00089DA8(level, f_DllField_00087210(f_DllField_000E5DC8(level->m_field)), 0, 1);
    f_DllField_00002A58(context, map);
    f_DllField_00002A60(context);
    f_DllField_00002940(context);
    return 0;
}

// Script command: CallWildBattle
//! DllField:0x00053DE0 f_DllField_00053DE0
extern "C" s32 f_DllField_00053DE0(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Context* context = f_DllField_00001048();
    f_DllField_0008A0C4(context->m_level, id, 0, -1);
    f_DllField_00002940(context);
    return 0;
}

// Script command: IDPresentGetID
//! DllField:0x00053ECC f_DllField_00053ECC
extern "C" s32 f_DllField_00053ECC(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    f_DllField_000022C8(game->m_save + 0x129A0);
    Unk_Small date;
    f_DllField_00000860(&date);
    f_DllField_00002688(game, &date);
    u32 seed = f_DllField_00001500(game->m_save + 0x1044);
    Unk_Random random;
    f_DllField_00002B00(&random);
    f_DllField_00002B08(&random, seed);
    u16 result = f_DllField_00002B10(&random);
    f_DllField_00002B18(&random);
    f_DllField_00000828(&date);
    return result;
}

// Script command: MdlAcmdEndWait
//! DllField:0x00054010 f_DllField_00054010
extern "C" s32 f_DllField_00054010(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptEvent* event = script->m_owner->m_event;
    event->unk_22 = id;
    f_DllField_00002938(context, script, f_DllField_0005F04C, id, 0);
    return 0;
}

// Script command: MdlPauseAnimNo
//! DllField:0x00054054 f_DllField_00054054
extern "C" s32 f_DllField_00054054(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 on = args[2];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        if (on != 0) {
            f_DllField_000018B8(character);
        } else {
            f_DllField_00001890(character);
        }
    }
    return 0;
}

// Script command: MsgWinAllClose
//! DllField:0x000540A4 f_DllField_000540A4
extern "C" s32 f_DllField_000540A4(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    void* windows = context->m_level->m_field->unk_19C;
    if (args[1] != 0) {
        f_DllField_0007E630(windows);
    } else {
        f_DllField_000382D0(windows);
    }
    if (f_DllField_00002948(context->m_work, 1)) {
        f_DllField_00002958(context->m_work, 1);
    }
    return 0;
}

// Script command: ReleaseWinWork
//! DllField:0x00054108 f_DllField_00054108
extern "C" s32 f_DllField_00054108(Unk_Script* script, const s32* args) {
    Unk_ScriptWindow& window = f_DllField_00001048()->m_work->unk_88;
    if (window.unk_18 != 0) {
        f_DllField_00000240(window.unk_18);
        window.unk_18 = 0;
    }
    return 0;
}

// Script command: TimeCountStart
//! DllField:0x0005492C f_DllField_0005492C
extern "C" s32 f_DllField_0005492C(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Small now;
    f_DllField_00000860(&now);
    f_DllField_00000808(&now);
    long long value = f_DllField_00000818(&now);
    Unk_ScriptWork* work = context->m_work;
    work->m_start = value;
    f_DllField_00000828(&now);
    return 0;
}

// Script command: CycleRaceTimeCountStart
//! DllField:0x000602E4 f_DllField_000602E4
extern "C" s32 f_DllField_000602E4(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Small now;
    f_DllField_00000860(&now);
    f_DllField_00000808(&now);
    long long value = f_DllField_00000818(&now);
    Unk_ScriptWork* work = context->m_work;
    work->m_start = value;
    f_DllField_00000828(&now);
    return 0;
}

// Script command: TrainerMoveOff
//! DllField:0x00054AAC f_DllField_00054AAC
extern "C" s32 f_DllField_00054AAC(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        if (f_DllField_000013D0(character) == 0x16) {
            if (f_DllField_00002408(character) != 0) {
                f_DllField_00000330(0, 0, 0);
                f_DllField_00002560(character, 0, 0x16);
            }
        } else if (f_DllField_00002408(character) != 0x3E) {
            f_DllField_00002560(character, 0, 0);
        }
    }
    return 0;
}

// Script command: APowerSetFinish
//! DllField:0x00054D44 f_DllField_00054D44
extern "C" s32 f_DllField_00054D44(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    u8 id = args[1];
    Unk_Powers* powers = level->unk_40;
    f_DllField_00002B90(powers, id);
    return f_DllField_00001578(powers) != 0;
}

// Script command: CheckWinSuspend
//! DllField:0x0005502C f_DllField_0005502C
extern "C" s32 f_DllField_0005502C(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    return f_DllField_000DADC0(f_DllField_00001048()->m_level->m_field->unk_19C, id, 0) != 0;
}

// Script command: EventModelStart
//! DllField:0x00055244 f_DllField_00055244
extern "C" s32 f_DllField_00055244(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    Unk_ModelEvent* event = f_DllField_00001048()->m_work->unk_88.unk_1C;
    if (event == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        f_DllField_00094C64(event, value);
    }
    return 0;
}

// Script command: GetMoneyWinPosX
//! DllField:0x0005528C f_DllField_0005528C
extern "C" s32 f_DllField_0005528C(Unk_Script* script, const s32* args) {
    Unk_WindowPos* position = f_DllField_00001048()->m_work->unk_88.unk_18;
    if (position != 0) {
        return position->unk_0;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: GetMoneyWinPosY
//! DllField:0x000552CC f_DllField_000552CC
extern "C" s32 f_DllField_000552CC(Unk_Script* script, const s32* args) {
    Unk_WindowPos* position = f_DllField_00001048()->m_work->unk_88.unk_18;
    if (position != 0) {
        return position->unk_4;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: IsCanFieldTrade
//! DllField:0x0005533C f_DllField_0005533C
extern "C" s32 f_DllField_0005533C(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_000002A8()->m_game;
    return f_DllField_00002BC8(game, f_DllField_00000278(8));
}

// Script command: PlayerTurnToObj
//! DllField:0x0005537C f_DllField_0005537C
extern "C" s32 f_DllField_0005537C(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
    if (character != 0) {
        Unk_Character* player = f_DllField_000E5DC8(level->m_field)->unk_C;
        f_DllField_00001D50(player, f_DllField_00000CD0(f_DllField_00000C30(character)));
    }
    return 0;
}

// Script command: SetTokikakePoke
//! DllField:0x000553D4 f_DllField_000553D4
extern "C" s32 f_DllField_000553D4(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    s32 value = values[0];
    Unk_Game* game = f_DllField_000002A8()->m_game;
    f_DllField_00002BD0(game, value, f_DllField_00000278(8));
    return 0;
}

// Script command: SpMotionReqLoad
//! DllField:0x00055404 f_DllField_00055404
extern "C" s32 f_DllField_00055404(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00001898(f_DllField_0008C078(context->m_level->m_field), id);
    f_DllField_00002A30(context->m_work, 2);
    return 0;
}

// Script command: TrainerGetMsgID
//! DllField:0x000554D8 f_DllField_000554D8
extern "C" s32 f_DllField_000554D8(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    s8 b = values[1];
    return f_DllField_00002BD8(a, b, f_DllField_00000278(8));
}

// Script command: WordSetWazaName
//! DllField:0x00055604 f_DllField_00055604
extern "C" s32 f_DllField_00055604(Unk_Script* script, const s32* args) {
    u32 a = args[1];
    s32 b = args[2];
    if (a >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002BE8(f_DllField_00001048()->m_work->m_words, a, b);
    return 0;
}

// Script command: CallCommendation
//! DllField:0x0005579C f_DllField_0005579C
extern "C" s32 f_DllField_0005579C(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    s32 b = args[2];
    Unk_Processes* list = f_DllField_0007E840(f_DllField_00001048()->m_level->unk_18);
    f_DllField_00002AC0(list, 4);
    Unk_Pages* pages = f_DllField_00002BF0(list, 0x19, 0x3C, 0, 0);
    pages->unk_0 = a;
    pages->unk_1 = b;
    return 0;
}

// Script command: MdlEventTypeIsAI
//! DllField:0x00055FCC f_DllField_00055FCC
extern "C" s32 f_DllField_00055FCC(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002C20(character);
}

// Script command: ResetContestData
//! DllField:0x00056020 f_DllField_00056020
extern "C" s32 f_DllField_00056020(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    for (u32 i = 0; i < 10; i++) {
        f_DllField_00002AF0(game->m_save + 0x1FFF8, i, 0, 0);
    }
    return 1;
}
