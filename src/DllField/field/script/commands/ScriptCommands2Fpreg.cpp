#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

struct Unk_Direction {
    u8 unk_0;
    u8 pad_1[3];
};

struct Unk_MirrorParam {
    u32 unk_0;
    Vec3 m_scale;
    Vec3 m_position;
};

struct Unk_RailPosition {
    u8 unk_0[0x38];
};

struct Unk_RailPlace {
    s32 m_line;
    s32 m_key;
    s32 m_front;
    s32 m_side;
};

struct Unk_SaveCopy {
    u8 unk_0[0xC];
};

struct Unk_Owner90 {
    u8 pad_0[0x90];
    void* unk_90;
};

typedef Unk_Vector3 Unk_Vec3;

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_Item {
public:
    virtual void vf0();
    virtual ~Unk_Item();

    u8 unk_4[0xC];
};

class Unk_Remind {
public:
    virtual ~Unk_Remind();

    u8 unk_4[0x208];
};

class Unk_Present {
public:
    virtual ~Unk_Present();
    virtual s32 vf8();
    virtual void vfC();
    virtual void vf10();
};

struct Unk_ModelPart {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[8];
    u32 unk_14;
    u8 pad_18[0x18];
};

struct Unk_Model {
    u8 pad_0[0x1F4];
    Unk_ModelPart unk_1F4;
    Unk_Character* m_character;
};

struct Unk_ModelOwner {
    u8 pad_0[0x887];
    u8 unk_887;
};

struct Unk_Name {
    u32 unk_0[0x11];
};

bool f_DllField_00002270(void* a0, Unk_Heap* heap);
void f_DllField_000028F8(Unk_Sound* sound, u8 a1, u8 a2);
void f_DllField_00002900(Unk_Character* character, u32 a1);
void f_DllField_000029A8(Unk_Movie* a0, u16 a1, u8 a2);
void f_DllField_00002AD0(Unk_Sound* sound, u32 a1, u8 a2, u8 a3);
void f_DllField_00002AE8(void* a0, u16 a1, u16 a2);
void f_DllField_00002B98(Unk_Sound* sound, u8 a1, u8 a2);
void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002BE0(Unk_WordSet* words, u32 a1, u32 a2, u32 a3);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
void f_DllField_00001568(Unk_EventCamera* camera, u16 a1);
void f_DllField_00000E50(const Unk_Vec3* a0, Unk_Direction* out);
void f_DllField_0007F14C(Unk_MirrorModel* a0, s32 a1, const Unk_MirrorParam* a2);
void f_DllField_000024E0(Unk_EntryTable* a0, u16 a1, u16 a2, s16 a3, u16 a4);
void f_DllField_00002670(Unk_EntryTable* a0, u16 a1, u16 a2, s16 a3, u16 a4);
void f_DllField_000026A0(Unk_EntryTable* a0, u16 a1, u16 a2, s16 a3, u16 a4);
void f_DllField_00002568(Unk_EntryTable* a0, u16 a1, u8 a2, u16 a3, s32 a4, u16 a5);
void f_DllField_00002778(Unk_EntryTable* a0, u16 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void f_DllField_00090314(Unk_RailPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000D08(Unk_Character* character, Unk_RailPosition* a1);
void f_DllField_0008B67C(Unk_RailPosition* a0, Unk_RailPlace* out);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
const Unk_SaveItem* f_DllField_00000B30(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
void f_DllField_00001458(Unk_Context* context, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 f_DllField_000026E0(Unk_SaveItem* item, u8 a1);
void f_DllField_000026F0(void* a0, u32 a1);
void f_DllField_000026F8(void* a0, u8 a1, u8 a2);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
void f_DllField_0007E9B8(void* a0, s32 a1, u32 a2);
void f_DllField_00015DB0(void* a0, s32 a1);
void f_DllField_00015E84(void* a0, s32 a1, f32 a2);
void f_DllField_00015F04(void* a0, s32 a1);
void f_DllField_00015FC0(void* a0, s32 a1, f32 a2);
void f_DllField_000161E0(void* a0, s32 a1, f32 a2);
void f_DllField_000162E4(void* a0, s32 a1, f32 a2);
bool f_DllField_00002948(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002950(Unk_Sound* sound, u8 a1, u8 a2);
void f_DllField_00002958(Unk_ScriptWork* work, u32 a1);
void f_DllField_00001380(Unk_Character* character, u16 a1, u8 a2);
void f_DllField_00001868(Unk_Character* character, s32 a1, bool a2, f32 a3);
void f_DllField_00002A28(Unk_Sound* sound, s32 a1, u8 a2);
Unk_Owner90* f_DllField_000013E0(Unk_Context* context);
void f_DllField_00002A40(Unk_Processes* a0, Unk_Game* game, void* a2, u16 a3, u16 a4, u16 a5);
void* f_DllField_00002A48(Unk_Level* level);
void f_DllField_00002A50(void* a0, const bool* a1);
void f_DllField_00002A58(Unk_Context* context, void* a1);
void f_DllField_00002A60(Unk_Context* context);
Unk_Processes* f_DllField_0007E7C0(Unk_Processes* a0);
void f_DllField_000011A0(Unk_SaveCopy* a0, const Unk_SaveItem* a1);
void f_DllField_0007E790(Unk_Processes* a0, const Unk_SaveCopy* a1, s32 a2, s32 a3, s32 a4);
Unk_Model* f_DllField_00000BD0(Unk_Character* character);
s32 f_DllField_00002280(void* box, Unk_SaveItem* item, u32 a2, Unk_Item* copy);
void f_DllField_000010E0(Unk_SaveList* list, u32 index);
void f_DllField_000022E8(Unk_Script* script, s32 a1, const char** out);
void f_DllField_000022F0(void* text, const char* a1, u32 a2, u32 a3);
bool f_DllField_00038B64(Unk_Model* a0, const Unk_Name* a1, bool a2);
s32 f_DllField_00002740(void* a0);
const u32* f_DllField_00002748(void* a0, u8 a1);
void f_DllField_00002750(void* a0, u32 a1);
Unk_Present* f_DllField_0007E9D8(Unk_Game* game, void* a1);
s32 f_DllField_0007EB9C(Unk_Game* game);
void f_DllField_000027E8(void* a0, s32 a1);
s32 f_DllField_00002820(Unk_Remind* a0);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
bool f_DllField_000025D0(Unk_SaveItem* item, u32 a1);
bool f_DllField_00002600(Unk_SaveItem* item);
void f_DllField_0009018C(Unk_Model* a0, u32 a1);
void* f_DllField_000004A8(Unk_Level* level);
void* f_DllField_00000B20(void* a0, u32 a1);
void* f_DllField_00000B10(void* a0, u32 a1);
void* f_DllField_00002268(void* a0, u32 a1);
s32 f_DllField_000029B0(void* a0, u32 a1);
s32 f_DllField_00000E08(void* a0);
s32 f_DllField_00000740(void* a0);
void f_DllField_00001030(Unk_WordSet* words, u32 a1, s32 a2, u32 a3, u8 a4, u32 a5);
void f_DllField_00001D50(Unk_Character* character, u8 a1);
void f_DllField_0007E6A0(Unk_Model* a0, Unk_Character* a1);
void f_DllField_0008EBE0(Unk_Model* a0, u8 a1, u32 a2);
s32 f_DllField_0007E4A4(Unk_Model* a0);
void f_DllField_00002AD8(u32 a0);
void f_DllField_00002AB0(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002AE0(Unk_Processes* a0, u32 a1);
void f_DllField_0009F768(Unk_Screen* screen, Unk_Heap* a1, Unk_Heap* a2);
void f_DllField_00002BA0(Unk_Sound* a0, u8 a1, f32 a2);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_Item* f_DllField_00002278(void* a0, Unk_Heap* heap);
Unk_Remind* f_DllField_00002818(void* a0, Unk_Heap* heap, Unk_SaveItem* item);

static inline void SetNumber(u32 index, s32 value, s32 digits, s32 mode) {
    if (digits == 0) {
        digits = 1;
        s32 rest = value;
        while (rest > 9) {
            digits++;
            rest /= 10;
        }
    }
    f_DllField_00001030(f_DllField_00001048()->m_work->m_words, index, value, digits, mode, 1);
}

static inline s32 FindEntry(const Unk_EntryTable* table, u16 id) {
    s32 found = -1;
    u32 count = table->m_count;
    const Unk_Entry* entry = table->m_entries;
    for (u32 i = 0; i < count; i++, entry++) {
        if (entry->m_id == id) {
            if (found != -1) {
                f_DllField_00000330(0, 0, 0);
            }
            found = entry->unk_0;
        }
    }
    return found;
}

static inline bool GetRailPlace(Unk_Field* field, u16 id, Unk_RailPlace* out) {
    Unk_MapHolder* holder = field->unk_10C;
    Unk_Map* map = holder->unk_7C;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(field), id);
    if (character == 0) {
        return false;
    }
    Unk_RailPosition position;
    f_DllField_00090314(&position, map, holder);
    f_DllField_00000D08(character, &position);
    f_DllField_0008B67C(&position, out);
    return true;
}

// Script command: EVCameraEnd
//! DllField:0x0004B8E4 f_DllField_0004B8E4 set=fpreg
extern "C" s32 f_DllField_0004B8E4(Unk_Script* script, const s32* args) {
    f_DllField_00001048()->m_work->unk_28.unk_24 = false;
    f_DllField_00001048()->m_work->unk_50.unk_24 = false;
    s32 value = args[1];
    f_DllField_00001568(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4, value);
    return 0;
}

// Script command: CalcVecToDir
//! DllField:0x0004C144 f_DllField_0004C144 set=fpreg
extern "C" s32 f_DllField_0004C144(Unk_Script* script, const s32* args) {
    f32 x = args[1];
    f32 z = args[2];
    Unk_Direction direction;
    Unk_Vec3 vector(x, 0.0f, z);
    f_DllField_00000E50(&vector, &direction);
    return direction.unk_0;
}

// Script command: PokePartyToBox
//! DllField:0x0004CEC0 f_DllField_0004CEC0 set=fpreg
extern "C" s32 f_DllField_0004CEC0(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u32 index = values[0];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    u8* box = game->m_save + 0x2F798;
    Unk_SaveList* list = game->unk_14;
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    if (item != 0) {
        Unk_Heap* heap = f_DllField_00000278(8);
        if (f_DllField_00002270(box, heap)) {
            void* memory = f_DllField_000001F8(sizeof(Unk_Item), heap);
            Unk_Item* copy = memory != 0 ? f_DllField_00002278(memory, heap) : 0;
            s32 place = f_DllField_00002280(box, item, 0, copy);
            delete copy;
            if (place != -1) {
                f_DllField_000010E0(list, index);
                return 1;
            }
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: BGParamPosChange
//! DllField:0x0004DA00 f_DllField_0004DA00 set=fpreg
extern "C" s32 f_DllField_0004DA00(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    s16 c = args[3];
    u16 d = args[4];
    f_DllField_000024E0(f_DllField_00001048()->m_level->m_game->unk_1C, a, b, c, d);
    return 0;
}

// Script command: MdlGetRailPosKey
//! DllField:0x0004DA90 f_DllField_0004DA90 set=fpreg
extern "C" s32 f_DllField_0004DA90(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_RailPlace place;
    if (!GetRailPlace(f_DllField_00001048()->m_level->m_field, id, &place)) {
        return 0;
    }
    return place.m_key;
}

// Script command: MdlGetRailPosSide
//! DllField:0x0004E2A4 f_DllField_0004E2A4 set=fpreg
extern "C" s32 f_DllField_0004E2A4(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_RailPlace place;
    if (!GetRailPlace(f_DllField_00001048()->m_level->m_field, id, &place)) {
        return 0;
    }
    return place.m_side;
}

// Script command: MdlParamPosChange
//! DllField:0x0004E314 f_DllField_0004E314 set=fpreg
extern "C" s32 f_DllField_0004E314(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    s32 c = args[3];
    u16 d = args[4];
    u8 e = args[5];
    f_DllField_00002568(f_DllField_00001048()->m_level->m_game->unk_1C, a, e, b, c, d);
    return 0;
}

// Script command: MdlSetVisibleMesh
//! DllField:0x0004E3D8 f_DllField_0004E3D8 set=fpreg
extern "C" s32 f_DllField_0004E3D8(Unk_Script* script, const s32* args) {
    const char* text = 0;
    u16 id = args[1];
    bool on = args[3] != 0;
    Unk_Name name = {};
    f_DllField_000022E8(script, args[2], &text);
    f_DllField_000022F0(&name, text, 0, 0x41);
    Unk_Character* character = f_DllField_000022B8(f_DllField_00001048()->m_level->m_game->unk_20, id);
    if (character == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        if (reinterpret_cast<Unk_ModelOwner*>(character)->unk_887 == 5) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        Unk_Model* model = f_DllField_00000BD0(character);
        if (model != 0) {
            f_DllField_00038B64(model, &name, on);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}

// Script command: PosParamPosChange
//! DllField:0x0004ED50 f_DllField_0004ED50 set=fpreg
extern "C" s32 f_DllField_0004ED50(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    s16 c = args[3];
    u16 d = args[4];
    f_DllField_00002670(f_DllField_00001048()->m_level->m_game->unk_1C, a, b, c, d);
    return 0;
}

// Script command: WeakReserveScript
//! DllField:0x0004EEE0 f_DllField_0004EEE0 set=fpreg
extern "C" s32 f_DllField_0004EEE0(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    s32 b = args[2];
    s32 c = args[3];
    s32 d = args[4];
    s32 e = args[5];
    f_DllField_00001458(f_DllField_00001048(), a, b, c, d, e);
    return 0;
}

// Script command: DoorParamPosChange
//! DllField:0x0004F028 f_DllField_0004F028 set=fpreg
extern "C" s32 f_DllField_0004F028(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    s16 c = args[3];
    u16 d = args[4];
    f_DllField_000026A0(f_DllField_00001048()->m_level->m_game->unk_1C, a, b, c, d);
    return 0;
}

// Script command: MdlGetRailPosFront
//! DllField:0x0004F074 f_DllField_0004F074 set=fpreg
extern "C" s32 f_DllField_0004F074(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_RailPlace place;
    if (!GetRailPlace(f_DllField_00001048()->m_level->m_field, id, &place)) {
        return 0;
    }
    return place.m_front;
}

// Script command: MdlSearchByObjCode
//! DllField:0x0004F0E4 f_DllField_0004F0E4 set=fpreg
extern "C" s32 f_DllField_0004F0E4(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    return FindEntry(f_DllField_00001048()->m_level->m_game->unk_1C, id);
}

// Script command: PokePartyGetWazaID
//! DllField:0x0004F370 f_DllField_0004F370 set=fpreg
extern "C" s32 f_DllField_0004F370(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u32 slot = args[2];
    Unk_Level* level = f_DllField_00001048()->m_level;
    if (slot >= 4) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_SaveList* list = level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_000026E0(f_DllField_000010A8(list, index), slot);
}

// Script command: SkyboxEventTimeSet
//! DllField:0x0004F4B4 f_DllField_0004F4B4 set=fpreg
extern "C" s32 f_DllField_0004F4B4(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u8 b = args[2];
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0xEF0;
    f_DllField_000026F0(part, 1);
    f_DllField_000026F8(part, a, b);
    return 0;
}

// Script command: SetMirrorParamWater
//! DllField:0x0004F8EC f_DllField_0004F8EC set=fpreg
extern "C" s32 f_DllField_0004F8EC(Unk_Script* script, const s32* args) {
    Unk_Screen* screen = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field);
    s32 id = args[1];
    f32 value = reinterpret_cast<const f32&>(args[2]);
    Unk_MirrorParam param;
    param.unk_0 = 1;
    param.m_scale.x = 1.0f;
    param.m_scale.y = -1.0f;
    param.m_scale.z = 1.0f;
    param.m_position.x = 0.0f;
    param.m_position.y = value;
    param.m_position.z = 0.0f;
    f_DllField_0007F14C(screen->unk_B7C, id, &param);
    return 0;
}

// Script command: PGLPostmanFuncCall
//! DllField:0x0004F960 f_DllField_0004F960 set=fpreg
extern "C" s32 f_DllField_0004F960(Unk_Script* script, const s32* args) {
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x1FDE0;
    s32 count = f_DllField_00002740(part);
    s32 index = args[2];
    if (count != 0) {
        switch (args[1]) {
        case 0:
            return static_cast<u16>(*f_DllField_00002748(part, index));
        case 1:
            return *f_DllField_00002748(part, index) >> 16;
        case 2:
            f_DllField_00002750(part, 0);
            break;
        case 3:
            return count;
        }
    }
    return 0;
}

// Script command: MdlParamPosChangeRail
//! DllField:0x0004FCA0 f_DllField_0004FCA0 set=fpreg
extern "C" s32 f_DllField_0004FCA0(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    s32 b = args[2];
    s32 c = args[3];
    f32 d = reinterpret_cast<const f32&>(args[4]);
    f32 e = reinterpret_cast<const f32&>(args[5]);
    f_DllField_00002778(f_DllField_00001048()->m_level->m_game->unk_1C, a, b, c, d, e);
    return 0;
}

// Script command: BuildMdlEventAnimeStop
//! DllField:0x0004FE9C f_DllField_0004FE9C set=fpreg
extern "C" s32 f_DllField_0004FE9C(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_0007E9B8(found, value, 1);
    }
    return 0;
}

// Script command: PostmanReceivePresent
//! DllField:0x00050618 f_DllField_00050618 set=fpreg
extern "C" s32 f_DllField_00050618(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    u8* part = game->m_save + 0x1A420;
    Unk_Present* present = f_DllField_0007E9D8(game, part);
    s32 kind = present->vf8();
    delete present;
    present = f_DllField_0007E9D8(game, part);
    present->vf10();
    delete present;
    if (kind != 6) {
        s32 index = f_DllField_0007EB9C(game);
        if (index < 0) {
            return 1;
        }
        if (index < 0x18) {
            f_DllField_000027E8(part, index);
        }
    }
    return 1;
}

// Script command: BuildMdlEventAnimePause
//! DllField:0x000506D8 f_DllField_000506D8 set=fpreg
extern "C" s32 f_DllField_000506D8(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_0007E9B8(found, value, 0);
    }
    return 0;
}

// Script command: BuildMdlEventAnimeReset
//! DllField:0x00050724 f_DllField_00050724 set=fpreg
extern "C" s32 f_DllField_00050724(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015DB0(found, value);
    }
    return 0;
}

// Script command: BuildMdlEventAnimeStart
//! DllField:0x00050768 f_DllField_00050768 set=fpreg
extern "C" s32 f_DllField_00050768(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    f32 speed = reinterpret_cast<const f32&>(args[3]);
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015E84(found, value, speed);
    }
    return 0;
}

// Script command: MdlGetRailPosLineHashID
//! DllField:0x000507CC f_DllField_000507CC set=fpreg
extern "C" s32 f_DllField_000507CC(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_RailPlace place;
    if (!GetRailPlace(f_DllField_00001048()->m_level->m_field, id, &place)) {
        return 0;
    }
    return place.m_line;
}

// Script command: BuildMdlEventAnimeSetEnd
//! DllField:0x00050A10 f_DllField_00050A10 set=fpreg
extern "C" s32 f_DllField_00050A10(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015F04(found, value);
    }
    return 0;
}

// Script command: PokePartyCheckWazaRemind
//! DllField:0x00050A7C f_DllField_00050A7C set=fpreg
extern "C" s32 f_DllField_00050A7C(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    Unk_Heap* heap = f_DllField_00000278(8);
    void* memory = f_DllField_000001F8(sizeof(Unk_Remind), heap);
    Unk_Remind* remind = memory != 0 ? f_DllField_00002818(memory, heap, item) : 0;
    s32 count = f_DllField_00002820(remind);
    delete remind;
    return count != 0;
}

// Script command: BuildMdlEventAnimeRestart
//! DllField:0x00050B34 f_DllField_00050B34 set=fpreg
extern "C" s32 f_DllField_00050B34(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    f32 speed = reinterpret_cast<const f32&>(args[3]);
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015FC0(found, value, speed);
    }
    return 0;
}

// Script command: BuildMdlEventAnimeInvStart
//! DllField:0x00050CC4 f_DllField_00050CC4 set=fpreg
extern "C" s32 f_DllField_00050CC4(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    s32 on = args[3];
    f32 speed = reinterpret_cast<const f32&>(args[4]);
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        if (on != 0) {
            f_DllField_000161E0(found, value, speed);
        } else {
            f_DllField_000162E4(found, value, speed);
        }
    }
    return 0;
}

// Script command: PokePartyCheckDistribution
//! DllField:0x00050DDC f_DllField_00050DDC set=fpreg
extern "C" s32 f_DllField_00050DDC(Unk_Script* script, const s32* args) {
    u16 number = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    s32 count = f_DllField_00000B28(list);
    for (s32 i = 0; i < count; i++) {
        Unk_SaveItem* item = f_DllField_000010A8(list, i);
        if (f_DllField_00000B40(item) == number && !f_DllField_00000B38(item, 2) && !f_DllField_000025D0(item, 3) && f_DllField_00002600(item)) {
            return 1;
        }
    }
    return 0;
}

// Script command: BGMEndDemo
//! DllField:0x00051B34 f_DllField_00051B34 set=fpreg
extern "C" s32 f_DllField_00051B34(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u8 b = args[2];
    f_DllField_000028F8(f_DllField_00001048()->m_level->m_game->unk_24, a, b);
    return 0;
}

// Script command: ChangeFace
//! DllField:0x00051B68 f_DllField_00051B68 set=fpreg
extern "C" s32 f_DllField_00051B68(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8 b = args[2];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(field), id);
    if (character != 0) {
        f_DllField_00002900(character, b);
    }
    return 0;
}

// Script command: BGMEndEvent
//! DllField:0x00051D9C f_DllField_00051D9C set=fpreg
extern "C" s32 f_DllField_00051D9C(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u8 b = args[2];
    Unk_Context* context = f_DllField_00001048();
    Unk_Sound* sound = context->m_level->m_game->unk_24;
    if (f_DllField_00002948(context->m_work, 4)) {
        f_DllField_00002950(sound, a, b);
        f_DllField_00002958(context->m_work, 4);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: _MdlAcmdSet
//! DllField:0x000521D8 f_DllField_000521D8 set=fpreg
extern "C" s32 f_DllField_000521D8(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    s32 id = values[0];
    s32 value = values[1];
    u16 command = value;
    u16 same = value;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        f_DllField_00001380(character, command, same);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: ContactMovie
//! DllField:0x00052278 f_DllField_00052278 set=fpreg
extern "C" s32 f_DllField_00052278(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u8 b = args[2];
    f_DllField_000029A8(f_DllField_00001048()->m_level->m_game->unk_18C, a, b);
    return 0;
}

// Script command: IsKeyTrigger
//! DllField:0x000522CC f_DllField_000522CC set=fpreg
extern "C" s32 f_DllField_000522CC(Unk_Script* script, const s32* args) {
    s32 buttons = args[1];
    s32 touch = args[2];
    s32 stick = args[3];
    Unk_Level* level = f_DllField_00001048()->m_level;
    void* a = f_DllField_00000B20(f_DllField_000004A8(level), 0);
    void* b = f_DllField_00000B10(f_DllField_000004A8(level), 0);
    void* c = f_DllField_00002268(f_DllField_000004A8(level), 0);
    if (f_DllField_000029B0(a, 0) & buttons) {
        return 1;
    }
    if (touch != 0 && f_DllField_00000E08(b)) {
        return 1;
    }
    if (stick != 0 && f_DllField_00000740(c)) {
        return 1;
    }
    return 0;
}

// Script command: SpMotionPlay
//! DllField:0x00052670 f_DllField_00052670 set=fpreg
extern "C" s32 f_DllField_00052670(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    s32 motion = args[2];
    bool on = args[3] != 0;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        f_DllField_00001868(character, motion, on, 0.0f);
    }
    return 0;
}

// Script command: WordSetMoney
//! DllField:0x00052798 f_DllField_00052798 set=fpreg
extern "C" s32 f_DllField_00052798(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    s32 digits = args[2];
    s32 mode = args[3];
    SetNumber(8, value, digits, mode);
    return 0;
}

// Script command: BGMStartEvent
//! DllField:0x00052D74 f_DllField_00052D74 set=fpreg
extern "C" s32 f_DllField_00052D74(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    u8 b = args[2];
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    if (!f_DllField_00002948(context->m_work, 4)) {
        f_DllField_00002A28(level->m_game->unk_24, a, b);
        f_DllField_00002A30(context->m_work, 4);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: CallBoxSelect
//! DllField:0x00052EB0 f_DllField_00052EB0 set=fpreg
extern "C" s32 f_DllField_00052EB0(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    s32 b = args[2];
    s32 c = args[3];
    Unk_Context* context = f_DllField_00001048();
    Unk_Processes* processes = context->m_level->unk_18;
    Unk_Game* game = context->m_level->m_game;
    void* work = f_DllField_000013E0(context)->unk_90;
    f_DllField_00002A40(f_DllField_0007E840(processes), game, work, a, b, c);
    return 0;
}

// Script command: CallGameClear
//! DllField:0x00052F08 f_DllField_00052F08 set=fpreg
extern "C" s32 f_DllField_00052F08(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    void* demo = f_DllField_00002A48(context->m_level);
    bool on = args[1] != 0;
    f_DllField_00002A50(demo, &on);
    f_DllField_00002A58(context, demo);
    f_DllField_00002A60(context);
    f_DllField_00002940(context);
    return 0;
}

// Script command: CallHidenDemo
//! DllField:0x00052F64 f_DllField_00052F64 set=fpreg
extern "C" s32 f_DllField_00052F64(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    const s32* values = args + 1;
    s32 kind = values[0];
    s32 index = values[1];
    const Unk_SaveItem* item = f_DllField_00000B30(level->m_game->unk_14, index);
    Unk_Processes* processes = f_DllField_0007E7C0(level->unk_18);
    Unk_SaveCopy copy;
    f_DllField_000011A0(&copy, item);
    f_DllField_0007E790(processes, &copy, kind, -1, -1);
    return 0;
}

// Script command: TalkMdlSetDir
//! DllField:0x000535A8 f_DllField_000535A8 set=fpreg
extern "C" s32 f_DllField_000535A8(Unk_Script* script, const s32* args) {
    u16 direction = args[1];
    s16 id = args[2];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_ScriptEvent* event = owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(f_DllField_0008C078(field), id);
    if (character != 0) {
        f_DllField_00001D50(character, direction);
    }
    return 0;
}

// Script command: TalkMdlSetEye
//! DllField:0x000535FC f_DllField_000535FC set=fpreg
extern "C" s32 f_DllField_000535FC(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    s16 target = args[2];
    u8 kind = args[3];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Level* level = f_DllField_00001048()->m_level;
    f_DllField_000E5DC8(level->m_field);
    Unk_Field* field = level->m_field;
    Unk_ScriptEvent* event = owner->m_event;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(list, id);
    Unk_Character* other = f_DllField_000022B8(list, target);
    if (character != 0 && other != 0) {
        Unk_Model* model = f_DllField_00000BD0(character);
        if (model != 0) {
            f_DllField_0007E6A0(model, other);
            f_DllField_0008EBE0(model, kind, 0);
            return 1;
        }
    }
    return 0;
}

// Script command: WordSetNumber
//! DllField:0x000536EC f_DllField_000536EC set=fpreg
extern "C" s32 f_DllField_000536EC(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    s32 digits = args[3];
    s32 mode = args[4];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    SetNumber(index, value, digits, mode);
    return 0;
}

// Script command: BGMChangeEvent
//! DllField:0x00053AE4 f_DllField_00053AE4 set=fpreg
extern "C" s32 f_DllField_00053AE4(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    u8 b = args[2];
    u8 c = args[3];
    f_DllField_00002AD0(f_DllField_00001048()->m_level->m_game->unk_24, a, b, c);
    return 0;
}

// Script command: CallDendouDemo
//! DllField:0x00053B24 f_DllField_00053B24 set=fpreg
extern "C" s32 f_DllField_00053B24(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00002AD8(0x1E);
    Unk_Processes* processes = f_DllField_0007E840(context->m_level->unk_18);
    f_DllField_00002AB0(processes, 0x21, 0, 0, 0);
    f_DllField_00002AC0(processes, 4);
    f_DllField_00002AE0(processes, 1);
    return 0;
}

// Script command: ChangeConvItem
//! DllField:0x00053E18 f_DllField_00053E18 set=fpreg
extern "C" s32 f_DllField_00053E18(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    f_DllField_00002AE8(f_DllField_00001048()->m_level->m_game->m_save + 0xE80, a, b);
    return 0;
}

// Script command: InitMotionBlur
//! DllField:0x00053F54 f_DllField_00053F54 set=fpreg
extern "C" s32 f_DllField_00053F54(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Screen* screen = f_DllField_000E5D98(context->m_level->m_field);
    Unk_ScriptWork* work = context->m_work;
    Unk_Heap* a = f_DllField_00000278(8);
    Unk_Heap* b = f_DllField_00000278(9);
    f_DllField_0009F768(screen, a, b);
    f_DllField_00002A30(work, 0x40);
    return 0;
}

// Script command: BGMChangeNowMap
//! DllField:0x00054D7C f_DllField_00054D7C set=fpreg
extern "C" s32 f_DllField_00054D7C(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u8 b = args[2];
    f_DllField_00002B98(f_DllField_00001048()->m_level->m_game->unk_24, a, b);
    return 0;
}

// Script command: BGMVolumeChange
//! DllField:0x00054DB0 f_DllField_00054DB0 set=fpreg
extern "C" s32 f_DllField_00054DB0(Unk_Script* script, const s32* args) {
    f32 volume = args[1] * 0.01f;
    u8 kind = args[2];
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00002BA0(context->m_level->m_game->unk_24, kind, volume);
    if (args[1] == 100) {
        f_DllField_00002958(context->m_work, 8);
    } else {
        f_DllField_00002A30(context->m_work, 8);
    }
    return 0;
}

// Script command: TalkMdlClearEye
//! DllField:0x00055440 f_DllField_00055440 set=fpreg
extern "C" s32 f_DllField_00055440(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Level* level = f_DllField_00001048()->m_level;
    f_DllField_000E5DC8(level->m_field);
    Unk_Field* field = level->m_field;
    Unk_ScriptEvent* event = owner->m_event;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(list, id);
    if (character != 0) {
        f_DllField_00000BD0(character);
        Unk_Model* model = f_DllField_00000BD0(character);
        if (model != 0 && f_DllField_0007E4A4(model)) {
            f_DllField_0009018C(model, 0);
            return 1;
        }
    }
    return 0;
}

// Script command: WordSetItemName
//! DllField:0x000555B4 f_DllField_000555B4 set=fpreg
extern "C" s32 f_DllField_000555B4(Unk_Script* script, const s32* args) {
    u32 a = args[1];
    s32 b = args[2];
    s32 c = args[3];
    if (a >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002BE0(f_DllField_00001048()->m_work->m_words, a, b, c);
    return 0;
}
