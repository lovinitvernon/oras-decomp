#include "types.h"

// Commands of the field scripts: args[0] is the size of the arguments, the values follow it.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.

class Unk_Character;
struct Unk_CharacterList;
struct Unk_SaveList;
struct Unk_SaveItem;
struct Unk_Heap;
struct Unk_Map;

struct Unk_Entry {
    s16 unk_0;
    u16 m_id;
    u8 pad_4[0x2C];
};

struct Unk_EntryTable {
    u32 unk_0;
    u16 m_count;
    u8 pad_6[0xA];
    Unk_Entry* m_entries;
};

struct Unk_Holder {
    u8 pad_0[0x7C];
    Unk_Map* unk_7C;
};

struct Unk_Screen {
    u8 pad_0[0xAA0];
    u8* unk_AA0;
    u8 pad_AA4[0xD8];
    void* unk_B7C;
};

struct Unk_Field {
    u8 pad_0[0x100];
    Unk_Screen* unk_100;
    u8 pad_104[8];
    Unk_Holder* unk_10C;
    u8 pad_110[0x60];
    void* unk_170;
    void* unk_174;
};

// m_save is the block of saved data; each part of it is at an offset of its own
struct Unk_Game {
    u8* m_save;
    u8 pad_4[0x10];
    Unk_SaveList* unk_14;
    u32 unk_18;
    Unk_EntryTable* unk_1C;
    Unk_CharacterList* unk_20;
    u8 pad_24[0x100];
    u16 unk_124;
    u8 pad_126[0x6A];
    void* unk_190;
};

struct Unk_Level {
    u8 pad_0[0x1C];
    Unk_Game* m_game;
    u8 pad_20[0x28];
    Unk_Field* m_field;
};

struct Unk_Flags {
    u8 pad_0[0x4C];
    bool unk_4C;
    u8 pad_4D[0x27];
    bool unk_74;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_Level* m_level;
    void* unk_10;
    u8 pad_14[8];
    Unk_Flags* unk_1C;
};

struct Unk_Pair {
    u16 unk_0;
    u16 unk_2;
    u8 pad_4[8];
};

struct Unk_ScriptEvent {
    u8 pad_0[0x10];
    Unk_Character* m_character;
    u8 pad_14[0x138];
    Unk_Pair unk_14C[2];
};

struct Unk_ScriptOwner {
    u8 pad_0[0x90];
    Unk_ScriptEvent* m_event;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptOwner* m_owner;
};

struct Unk_Small {
    u32 unk_0[2];
};

struct Unk_Heap {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void* vf34();
};

struct Unk_ItemData {
    u32 unk_0;
    u16 unk_4;
    u8 unk_6;
    u8 pad_7[0xD];
    u8 unk_14_0 : 1;
    u8 unk_15;
    u16 unk_16;
};

struct Unk_Sign {
    u32 unk_0;
};

struct Unk_SignOut {
    s8 unk_0;
    s8 unk_1;
    s8 unk_2;
    s8 unk_3;
};

struct Unk_Text {
    u32 unk_0;
};

Unk_Context* f_DllField_00001048();
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Character* f_DllField_000022B8(Unk_CharacterList* list, u32 id);
Unk_CharacterList* f_DllField_0008C078(Unk_Field* field);
Unk_Heap* f_DllField_00000278(u32 a0);
void f_DllField_00000808(Unk_Small* a0);
void f_DllField_00000828(Unk_Small* a0);
void f_DllField_00000860(Unk_Small* a0);
const u16* f_DllField_00000A40(void* a0, u32 a1);
u32 f_DllField_00000B28(Unk_SaveList* list);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
u8 f_DllField_00000C30(Unk_Character* character);
s32 f_DllField_00000CF0(u8 a0, u8 a1);
u32 f_DllField_00000D90(Unk_Character* character);
u32 f_DllField_00000E18(u8 a0);
u32 f_DllField_00000E20(u8 a0);
u32 f_DllField_00001000(Unk_SaveItem* item);
s32 f_DllField_00001058(void* a0);
s32 f_DllField_00001098(void* a0, u8 a1);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
void f_DllField_000010B0(Unk_SaveItem* item);
void f_DllField_000010B8(Unk_SaveItem* item, u8 a1);
void f_DllField_000010C8(u16 a0, u16 a1, u16 a2, u16 a3);
s32 f_DllField_000011C8(void* a0);
s32 f_DllField_000013D0(Unk_Character* character);
s32 f_DllField_000013E8(Unk_Character* character);
s32 f_DllField_00001640(void* a0, u32 a1, Unk_Heap* heap);
s32 f_DllField_00001690(Unk_Game* game, s32 a1, u32 a2);
void f_DllField_00001AA0(Unk_Character* character, u32 flag);
s32 f_DllField_00001B70(Unk_Character* character);
void f_DllField_00001D30(Unk_Character* character, u32 flag);
void f_DllField_00001D50(Unk_Character* character, u32 a1);
void f_DllField_00001F00(Unk_Character* character, u32 motion);
s32 f_DllField_00002238(Unk_Character* character);
void f_DllField_00002288(void* a0, u32 a1, bool a2);
void f_DllField_00002290(void* a0, u32 a1);
void f_DllField_00002298(void* a0, u32 a1, u32 a2);
bool f_DllField_000022A0(u32 a0);
void f_DllField_000022A8(void* a0, u32 a1);
s32 f_DllField_000022C8(void* a0);
s32 f_DllField_000022D0(void* a0, u32 a1);
void f_DllField_000022E8(Unk_Script* script, s32 a1, const char** out);
void f_DllField_000022F0(Unk_Text* text, const char* a1, u32 a2, u32 a3);
bool f_DllField_00002308(Unk_Text* text, const char* a1);
void f_DllField_00002328(void* a0, u32 a1);
s32 f_DllField_00002330(void* a0, u32 a1, u32 a2, Unk_Heap* heap);
s32 f_DllField_00002340(Unk_Character* character);
s32 f_DllField_00002348(Unk_Character* character);
void f_DllField_00002350(Unk_Character* character, u32 a1);
void f_DllField_00002358(Unk_Character* character, u32 a1);
void f_DllField_00002360(Unk_Character* character, u32 a1);
s32 f_DllField_00002380(void* a0, u32 a1);
s32 f_DllField_00002388(void* a0, u32 a1, u32 a2);
void f_DllField_00002398(void* a0, Unk_SaveItem* item, u32 a2);
void f_DllField_000023D8(void* a0, u32 a1);
void f_DllField_000023E0(Unk_Sign* a0);
void f_DllField_000023E8(Unk_Sign* a0);
void f_DllField_000023F0(Unk_Sign* a0, Unk_SignOut* a1);
void f_DllField_000023F8(Unk_Sign* a0);
void f_DllField_00002400(Unk_Sign* a0);
s32 f_DllField_00002408(Unk_Character* character);
void f_DllField_00002410(void* a0, s32 a1);
void f_DllField_00002420(void* a0, s32 a1);
void f_DllField_00002428(void* a0, s32 a1);
void f_DllField_00002430(Unk_Heap* heap, u32 id, Unk_ItemData* out);
void f_DllField_00002450(void* a0, u8 a1);
s32 f_DllField_00002458(void* a0, void* a1, u32 a2);
void f_DllField_000024C8(void* a0, bool a1);
void f_DllField_000024D0(void* a0, u32 a1, u32 a2);
void f_DllField_000024E8(void* a0, u32 a1, bool a2);
void f_DllField_000024F8(Unk_SaveItem* item, u8 a1);
s32 f_DllField_00002500(Unk_SaveItem* item);
void f_DllField_00002508(Unk_SaveItem* item, u8 a1, u32 a2);
void f_DllField_00002510(Unk_SaveItem* item, u8 a1);
void f_DllField_00002518(Unk_SaveItem* item);
void f_DllField_00002520(Unk_SaveItem* item, u32 a1);
s32 f_DllField_00002530(void* a0, u32 a1);
void f_DllField_00002538(void* a0, u32 a1, bool a2);
void f_DllField_00002560(Unk_Character* character, u8 a1, u32 a2);
void f_DllField_00002698(void* a0, u32 a1, u32 a2);
void f_DllField_000026A8(void* a0, Unk_Small* a1);
s32 f_DllField_000026B0(Unk_Small* a0, u16 a1);
s32 f_DllField_000026B8(Unk_Small* a0);
s32 f_DllField_000026C8(void* a0, u32 a1);
void f_DllField_000026D0(void* a0, u32 a1, s32 a2);
s32 f_DllField_000026E8(void* a0, u32 a1, u32 a2);
void f_DllField_00002728(void* a0, bool a1);
void f_DllField_00002760(void* a0, u8 a1, u16* out);
s32 f_DllField_00002770(Unk_Small* a0);
s32 f_DllField_00002780(void* a0, u32 a1);
void f_DllField_00002788(void* a0, u32 a1);
void f_DllField_00015AA4(void* a0, bool a1);
void f_DllField_0007EC60(void* a0);
void f_DllField_0007ED84(void* a0);
s32 f_DllField_0007F49C(Unk_Script* script, s16 id, u32 a2, u32 a3, s32 a4);
f32 f_DllField_0007F694(Unk_Script* script, s16 id, u32 a2, u32 a3, s32 a4);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);

struct Unk_Row {
    u32 unk_0;
    u8 unk_4[0x20];
};

extern const Unk_Row data_DllField_000F906C[];

// Script command: FlagSetReq
//! DllField:0x0004BA50 ScrCmd_FlagSetReq
extern "C" s32 ScrCmd_FlagSetReq(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    f_DllField_00002288(f_DllField_00001048()->unk_10, a, b != 0);
    return 0;
}

// Script command: FlyFlagSet
//! DllField:0x0004BA84 ScrCmd_FlyFlagSet
extern "C" s32 ScrCmd_FlyFlagSet(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_00002290(f_DllField_00001048()->m_level->m_game->m_save + 0x13140, id);
    return 0;
}

// Script command: ItemGetNum
//! DllField:0x0004BAB8 ScrCmd_ItemGetNum
extern "C" s32 ScrCmd_ItemGetNum(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    return f_DllField_00001640(game->m_save + 0x2D4, a, f_DllField_00000278(8));
}

// Script command: MdlGetPosX
//! DllField:0x0004BAF4 ScrCmd_MdlGetPosX
extern "C" s32 ScrCmd_MdlGetPosX(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    f32 value = f_DllField_0007F694(script, id, 0, 9, 0);
    return *reinterpret_cast<s32*>(&value);
}

// Script command: WorkSetReq
//! DllField:0x0004BB68 ScrCmd_WorkSetReq
extern "C" s32 ScrCmd_WorkSetReq(Unk_Script* script, const s32* args) {
    const s32* p = args + 1;
    u16 a = p[0];
    u16 b = p[1];
    Unk_Context* context = f_DllField_00001048();
    void* events = context->unk_10;
    f_DllField_00002298(events, a, b);
    return 0;
}

// Script command: APowerLearn
//! DllField:0x0004BB94 ScrCmd_APowerLearn
extern "C" s32 ScrCmd_APowerLearn(Unk_Script* script, const s32* args) {
    u8* save = f_DllField_00001048()->m_level->m_game->m_save;
    u8 id = args[1];
    void* part = save + 0x15394;
    if (f_DllField_000022A0(id)) {
        f_DllField_000022A8(part, id);
    }
    return 0;
}

// Script command: MdlGetGPosX
//! DllField:0x0004BBF8 ScrCmd_MdlGetGPosX
extern "C" s32 ScrCmd_MdlGetGPosX(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    return f_DllField_0007F49C(script, id, 0, 9, 0);
}

// Script command: MdlIsExists
//! DllField:0x0004BD54 ScrCmd_MdlIsExists
extern "C" s32 ScrCmd_MdlIsExists(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    return f_DllField_000022B8(f_DllField_00001048()->m_level->m_game->unk_20, id) != 0;
}

// Script command: PlayerGetID
//! DllField:0x0004BDA8 ScrCmd_PlayerGetID
extern "C" s32 ScrCmd_PlayerGetID(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8* save = f_DllField_00001048()->m_level->m_game->m_save;
    if (id != 0) {
        return f_DllField_000022C8(save + 0x129A0);
    }
    return f_DllField_00001058(save + 0x129A0);
}

// Script command: PlayerSetBP
//! DllField:0x0004BDE4 ScrCmd_PlayerSetBP
extern "C" s32 ScrCmd_PlayerSetBP(Unk_Script* script, const s32* args) {
    return f_DllField_000022D0(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, args[1]);
}

// Script command: BadgeSetFlag
//! DllField:0x0004C110 ScrCmd_BadgeSetFlag
extern "C" s32 ScrCmd_BadgeSetFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_00002328(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, id);
    return 0;
}

// Script command: ItemAddCheck
//! DllField:0x0004C1A0 ScrCmd_ItemAddCheck
extern "C" s32 ScrCmd_ItemAddCheck(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_Game* game = context->m_level->m_game;
    return f_DllField_00002330(game->m_save + 0x2D4, a, b, f_DllField_00000278(8));
}

// Script command: MdlGetParam0
//! DllField:0x0004C2A4 ScrCmd_MdlGetParam0
extern "C" s32 ScrCmd_MdlGetParam0(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002238(character);
}

// Script command: MdlGetParam1
//! DllField:0x0004C2DC ScrCmd_MdlGetParam1
extern "C" s32 ScrCmd_MdlGetParam1(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002340(character);
}

// Script command: MdlGetParam2
//! DllField:0x0004C314 ScrCmd_MdlGetParam2
extern "C" s32 ScrCmd_MdlGetParam2(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002348(character);
}

// Script command: MdlSetParam0
//! DllField:0x0004C34C ScrCmd_MdlSetParam0
extern "C" s32 ScrCmd_MdlSetParam0(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00002350(character, b);
    }
    return 0;
}

// Script command: MdlSetParam1
//! DllField:0x0004C388 ScrCmd_MdlSetParam1
extern "C" s32 ScrCmd_MdlSetParam1(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00002358(character, b);
    }
    return 0;
}

// Script command: MdlSetParam2
//! DllField:0x0004C3C4 ScrCmd_MdlSetParam2
extern "C" s32 ScrCmd_MdlSetParam2(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00002360(character, b);
    }
    return 0;
}

// Script command: PokeDiarySet
//! DllField:0x0004C448 ScrCmd_PokeDiarySet
extern "C" s32 ScrCmd_PokeDiarySet(Unk_Script* script, const s32* args) {
    f_DllField_000010C8(args[1], args[2], args[3], args[4]);
    return 0;
}

// Script command: ZukanGetFlag
//! DllField:0x0004C5F0 ScrCmd_ZukanGetFlag
extern "C" s32 ScrCmd_ZukanGetFlag(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    switch (a) {
    case 0: {
        u8* part = level->m_game->m_save + 0x13648;
        return f_DllField_00002380(part, b);
    }
    case 1: {
        u8* part = level->m_game->m_save + 0x13648;
        return f_DllField_00002388(part, b, 0);
    }
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

// Script command: MdlGetDirDisp
//! DllField:0x0004C838 ScrCmd_MdlGetDirDisp
extern "C" s32 ScrCmd_MdlGetDirDisp(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    s32 direction = 9;
    if (character != 0) {
        direction = f_DllField_00000C30(character);
    }
    return direction;
}

// Script command: MdlGetObjCode
//! DllField:0x0004C878 ScrCmd_MdlGetObjCode
extern "C" s32 ScrCmd_MdlGetObjCode(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
    u8* part = level->m_game->m_save + 0x13140;
    if (character != 0) {
        u32 kind = f_DllField_00000D90(character);
        if (kind - 0x7A <= 0xF) {
            return *f_DllField_00000A40(part, static_cast<u16>(kind + 0x3FA6));
        }
        return kind;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: MdlSetDirDisp
//! DllField:0x0004C8F8 ScrCmd_MdlSetDirDisp
extern "C" s32 ScrCmd_MdlSetDirDisp(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u8 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00001D50(character, b);
    }
    return 0;
}

// Script command: BadgeResetFlag
//! DllField:0x0004CD08 ScrCmd_BadgeResetFlag
extern "C" s32 ScrCmd_BadgeResetFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_000023D8(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, id);
    return 0;
}

// Script command: GetBirthdayDay
//! DllField:0x0004CD3C ScrCmd_GetBirthdayDay
extern "C" s32 ScrCmd_GetBirthdayDay(Unk_Script* script, const s32* args) {
    Unk_Sign sign;
    f_DllField_000023E0(&sign);
    f_DllField_000023E8(&sign);
    Unk_SignOut out;
    f_DllField_000023F0(&sign, &out);
    f_DllField_000023F8(&sign);
    s32 result = out.unk_1;
    f_DllField_00002400(&sign);
    return result;
}

// Script command: MdlGetGPosDirX
//! DllField:0x0004CD80 ScrCmd_MdlGetGPosDirX
extern "C" s32 ScrCmd_MdlGetGPosDirX(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    s32 b = args[2];
    s16 id = args[3];
    return f_DllField_0007F49C(script, id, 0, a, b);
}

// Script command: MdlGetGPosDirZ
//! DllField:0x0004CDA8 ScrCmd_MdlGetGPosDirZ
extern "C" s32 ScrCmd_MdlGetGPosDirZ(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    s32 b = args[2];
    s16 id = args[3];
    return f_DllField_0007F49C(script, id, 2, a, b);
}

// Script command: MdlGetMoveCode
//! DllField:0x0004CDD0 ScrCmd_MdlGetMoveCode
extern "C" s32 ScrCmd_MdlGetMoveCode(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return -1;
    }
    return f_DllField_00002408(character);
}

// Script command: PlayerAddMoney
//! DllField:0x0004CE0C ScrCmd_PlayerAddMoney
extern "C" s32 ScrCmd_PlayerAddMoney(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002410(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, value);
    return 0;
}

// Script command: PlayerSetMoney
//! DllField:0x0004CE60 ScrCmd_PlayerSetMoney
extern "C" s32 ScrCmd_PlayerSetMoney(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002420(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, value);
    return 0;
}

// Script command: PlayerSubMoney
//! DllField:0x0004CE90 ScrCmd_PlayerSubMoney
extern "C" s32 ScrCmd_PlayerSubMoney(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002428(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, value);
    return 0;
}

// Script command: TrainerItemGet
//! DllField:0x0004D014 ScrCmd_TrainerItemGet
extern "C" s32 ScrCmd_TrainerItemGet(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_ItemData data;
    f_DllField_00002430(f_DllField_00000278(8), id, &data);
    return data.unk_16;
}

// Script command: MdlProperties
//! DllField:0x0004D110 ScrCmd_MdlProperties
extern "C" s32 ScrCmd_MdlProperties(Unk_Script* script, const s32* args) {
    const s32* value;
    s32 kind = args[1];
    f_DllField_000022E8(script, args[2], reinterpret_cast<const char**>(&value));
    if (kind == 0x7A206720) {
        s16 id = *value;
        if (id == -1) {
            Unk_Character* character = script->m_owner->m_event->m_character;
            if (character == 0) {
                return -1;
            }
            id = f_DllField_000013E8(character);
        }
        Unk_Level* level = f_DllField_00001048()->m_level;
        if (id == 0xFF) {
            return level->m_game->unk_124;
        }
        Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
        if (character == 0) {
            return -1;
        }
        return f_DllField_00001B70(character);
    }
    if (kind == 0x6C7A6720) {
        f_DllField_00001048();
        return f_DllField_000011C8(f_DllField_00001048()->m_level->m_game->m_save + 0xEF0);
    }
    return 0;
}

// Script command: AddStylishPoint
//! DllField:0x0004D2D4 ScrCmd_AddStylishPoint
extern "C" s32 ScrCmd_AddStylishPoint(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002450(f_DllField_00001048()->m_level->m_game->m_save + 0xEF0, value);
    return 0;
}

// Script command: BoxGetPokeCount
//! DllField:0x0004D300 ScrCmd_BoxGetPokeCount
extern "C" s32 ScrCmd_BoxGetPokeCount(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x2F798;
    void* memory = f_DllField_00000278(8)->vf34();
    switch (value) {
    case 0:
        return f_DllField_00002458(part, memory, 0);
    case 1:
        return f_DllField_00002458(part, memory, 1);
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

// Script command: GetTurnDirByDir
//! DllField:0x0004D5E0 ScrCmd_GetTurnDirByDir
extern "C" s32 ScrCmd_GetTurnDirByDir(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u8 b = args[2];
    return f_DllField_00000CF0(a, b);
}

// Script command: MdlGetEventType
//! DllField:0x0004D5FC ScrCmd_MdlGetEventType
extern "C" s32 ScrCmd_MdlGetEventType(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        return f_DllField_000013D0(character);
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: MegaRingFlagSet
//! DllField:0x0004D954 ScrCmd_MegaRingFlagSet
extern "C" s32 ScrCmd_MegaRingFlagSet(Unk_Script* script, const s32* args) {
    bool on = args[1] != 0;
    f_DllField_000024C8(f_DllField_00001048()->m_level->m_game->m_save + 0x129A0, on);
    return 0;
}

// Script command: ParentSeqSetReq
//! DllField:0x0004D990 ScrCmd_ParentSeqSetReq
extern "C" s32 ScrCmd_ParentSeqSetReq(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Context* context = f_DllField_00001048();
    void* events = context->unk_10;
    f_DllField_000024D0(events, a, b);
    return 0;
}

// Script command: GetBirthdayMonth
//! DllField:0x0004DA4C ScrCmd_GetBirthdayMonth
extern "C" s32 ScrCmd_GetBirthdayMonth(Unk_Script* script, const s32* args) {
    Unk_Sign sign;
    f_DllField_000023E0(&sign);
    f_DllField_000023E8(&sign);
    Unk_SignOut out;
    f_DllField_000023F0(&sign, &out);
    f_DllField_000023F8(&sign);
    s32 result = out.unk_0;
    f_DllField_00002400(&sign);
    return result;
}

// Script command: MdlSetCullingOff
//! DllField:0x0004DB00 ScrCmd_MdlSetCullingOff
extern "C" s32 ScrCmd_MdlSetCullingOff(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    bool on = args[2] != 0;
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    Unk_ScriptEvent* event = script->m_owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(list, id);
    if (character != 0) {
        if (on) {
            f_DllField_00001AA0(character, 0x20000);
        } else {
            f_DllField_00001D30(character, 0x20000);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: ParentFlagSetReq
//! DllField:0x0004DB8C ScrCmd_ParentFlagSetReq
extern "C" s32 ScrCmd_ParentFlagSetReq(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    f_DllField_000024E8(f_DllField_00001048()->unk_10, a, b != 0);
    return 0;
}

// Script command: PokePartyLevelUp
//! DllField:0x0004DC28 ScrCmd_PokePartyLevelUp
extern "C" s32 ScrCmd_PokePartyLevelUp(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 value = args[2];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    u32 before = f_DllField_00001000(item);
    f_DllField_000024F8(item, value);
    return f_DllField_00001000(item) > before;
}

// Script command: PokePartyRecover
//! DllField:0x0004DCB4 ScrCmd_PokePartyRecover
extern "C" s32 ScrCmd_PokePartyRecover(Unk_Script* script, const s32* args) {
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
    f_DllField_000010B0(item);
    return 1;
}

// Script command: PokePartySetWaza
//! DllField:0x0004DD28 ScrCmd_PokePartySetWaza
extern "C" s32 ScrCmd_PokePartySetWaza(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u32 slot = args[2];
    u16 move = args[3];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    if (slot > 5) {
        f_DllField_00000330(0, 0, 0);
    }
    if (move == 0) {
        f_DllField_00002510(item, slot);
        f_DllField_00002518(item);
    } else if (slot == 5) {
        f_DllField_00002520(item, move);
    } else {
        u32 count = f_DllField_00002500(item);
        if (slot > count) {
            slot = count;
        }
        f_DllField_00002508(item, slot, move);
    }
    return 0;
}

// Script command: TrainerSPTypeGet
//! DllField:0x0004DE14 ScrCmd_TrainerSPTypeGet
extern "C" s32 ScrCmd_TrainerSPTypeGet(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_ItemData data;
    f_DllField_00002430(f_DllField_00000278(8), id, &data);
    if (data.unk_14_0) {
        return 1;
    }
    if (data.unk_16 != 0) {
        return 2;
    }
    return 0;
}

// Script command: ZukanGetOpenFlag
//! DllField:0x0004DE5C ScrCmd_ZukanGetOpenFlag
extern "C" s32 ScrCmd_ZukanGetOpenFlag(Unk_Script* script, const s32* args) {
    s32 mode = 1;
    Unk_Level* level = f_DllField_00001048()->m_level;
    const char* name;
    f_DllField_000022E8(script, args[1], &name);
    Unk_Text text;
    f_DllField_000022F0(&text, name, 0, 4);
    if (!f_DllField_00002308(&text, "chi")) {
        mode = 0;
    } else {
        f_DllField_00002308(&text, "zen");
    }
    return f_DllField_00002530(level->m_game->m_save + 0x13648, mode);
}

// Script command: ZukanSetOpenFlag
//! DllField:0x0004DEE8 ScrCmd_ZukanSetOpenFlag
extern "C" s32 ScrCmd_ZukanSetOpenFlag(Unk_Script* script, const s32* args) {
    s32 mode = 1;
    bool on = args[2] != 0;
    Unk_Level* level = f_DllField_00001048()->m_level;
    const char* name;
    f_DllField_000022E8(script, args[1], &name);
    Unk_Text text;
    f_DllField_000022F0(&text, name, 0, 4);
    if (!f_DllField_00002308(&text, "chi")) {
        mode = 0;
    } else {
        f_DllField_00002308(&text, "zen");
    }
    f_DllField_00002538(level->m_game->m_save + 0x13648, mode, on);
    return 0;
}

// Script command: MdlChangeMoveCode
//! DllField:0x0004E200 ScrCmd_MdlChangeMoveCode
extern "C" s32 ScrCmd_MdlChangeMoveCode(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8 value = args[2];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0 && f_DllField_00002408(character) != value) {
        switch (f_DllField_000013D0(character)) {
        case 0:
            f_DllField_00002560(character, value, 0);
            break;
        case 7:
            f_DllField_00002560(character, value, 7);
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return 0;
}

// Script command: MdlSetTalkOffFlag
//! DllField:0x0004E37C ScrCmd_MdlSetTalkOffFlag
extern "C" s32 ScrCmd_MdlSetTalkOffFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    bool on = args[2] != 0;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        if (on) {
            f_DllField_00001AA0(character, 0x400);
        } else {
            f_DllField_00001D30(character, 0x400);
        }
    }
    return 0;
}

// Script command: PokePartyHaveWaza
//! DllField:0x0004EB2C ScrCmd_PokePartyHaveWaza
extern "C" s32 ScrCmd_PokePartyHaveWaza(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    u16 b = args[2];
    s32 result = f_DllField_00001690(f_DllField_00001048()->m_level->m_game, a, b);
    if (a == -1) {
        return result;
    }
    if (result == -1) {
        return 0;
    }
    return 1;
}

// Script command: TrainerEyeRegist
//! DllField:0x0004EFA4 ScrCmd_TrainerEyeRegist
extern "C" s32 ScrCmd_TrainerEyeRegist(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    f_DllField_00002698(game->unk_190, a, b);
    return 0;
}

// Script command: BuildMdlSetVisible
//! DllField:0x0004EFD8 ScrCmd_BuildMdlSetVisible
extern "C" s32 ScrCmd_BuildMdlSetVisible(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    u16 low = cell;
    s32 high = cell >> 16;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015AA4(found, value != 0);
    }
    return 0;
}

// Script command: MdlSetWaitAnimeReq
//! DllField:0x0004F154 ScrCmd_MdlSetWaitAnimeReq
extern "C" s32 ScrCmd_MdlSetWaitAnimeReq(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    Unk_ScriptEvent* event = script->m_owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(list, id);
    if (character != 0) {
        f_DllField_00001F00(character, 0);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: MegaEvolvedFlagGet
//! DllField:0x0004F1B8 ScrCmd_MegaEvolvedFlagGet
extern "C" s32 ScrCmd_MegaEvolvedFlagGet(Unk_Script* script, const s32* args) {
    Unk_Small small;
    f_DllField_000026A8(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, &small);
    s32 id = args[1];
    if (id != 0) {
        return f_DllField_000026B0(&small, id);
    }
    return f_DllField_000026B8(&small);
}

// Script command: PlayerGetFieldMenu
//! DllField:0x0004F238 ScrCmd_PlayerGetFieldMenu
extern "C" s32 ScrCmd_PlayerGetFieldMenu(Unk_Script* script, const s32* args) {
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x16AB8;
    s32 result = 0;
    switch (args[1]) {
    case 0:
        result = f_DllField_000026C8(part, 0);
        break;
    case 1:
        result = f_DllField_000026C8(part, 1);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return result;
}

// Script command: PlayerSetFieldMenu
//! DllField:0x0004F2B0 ScrCmd_PlayerSetFieldMenu
extern "C" s32 ScrCmd_PlayerSetFieldMenu(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    u8* part = level->m_game->m_save + 0x16AB8;
    switch (args[1]) {
    case 0:
        f_DllField_000026D0(part, 0, -1);
        break;
    case 1:
        f_DllField_000026D0(part, 1, -1);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    if (args[2] != 0) {
        Unk_Field* field = level->m_field;
        if (field != 0 && field->unk_174 != 0) {
            f_DllField_0007ED84(field->unk_174);
            f_DllField_0007EC60(field->unk_174);
        }
    }
    return 0;
}

// Script command: SecretBaseGoodsAdd
//! DllField:0x0004F3E8 ScrCmd_SecretBaseGoodsAdd
extern "C" s32 ScrCmd_SecretBaseGoodsAdd(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    if (a >= 0xAE) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_000026E8(f_DllField_00001048()->m_level->m_game->m_save + 0x20400, a, b);
}

// Script command: SodateyaIsEggExist
//! DllField:0x0004F4FC ScrCmd_SodateyaIsEggExist
extern "C" s32 ScrCmd_SodateyaIsEggExist(Unk_Script* script, const s32* args) {
    return f_DllField_00001098(f_DllField_00001048()->m_level->m_game->m_save + 0x197D8, args[1]);
}

// Script command: GetDirAddValueGridX
//! DllField:0x0004F798 ScrCmd_GetDirAddValueGridX
extern "C" s32 ScrCmd_GetDirAddValueGridX(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u16 b = args[2];
    return f_DllField_00000E18(a) * b;
}

// Script command: GetDirAddValueGridZ
//! DllField:0x0004F7B4 ScrCmd_GetDirAddValueGridZ
extern "C" s32 ScrCmd_GetDirAddValueGridZ(Unk_Script* script, const s32* args) {
    u8 a = args[1];
    u16 b = args[2];
    return f_DllField_00000E20(a) * b;
}

// Script command: MegaRekkuuzaFlagSet
//! DllField:0x0004F844 ScrCmd_MegaRekkuuzaFlagSet
extern "C" s32 ScrCmd_MegaRekkuuzaFlagSet(Unk_Script* script, const s32* args) {
    bool on = args[1] != 0;
    f_DllField_00002728(f_DllField_00001048()->m_level->m_game->m_save + 0x129A0, on);
    return 0;
}

// Script command: GetContestFanObjCode
//! DllField:0x0004FA28 ScrCmd_GetContestFanObjCode
extern "C" s32 ScrCmd_GetContestFanObjCode(Unk_Script* script, const s32* args) {
    u8 id = args[1];
    u16 value;
    f_DllField_00002760(f_DllField_00001048()->m_level->m_game->m_save + 0x1FFF8, id, &value);
    return value;
}

// Script command: TrainerBattleRuleGet
//! DllField:0x0004FA88 ScrCmd_TrainerBattleRuleGet
extern "C" s32 ScrCmd_TrainerBattleRuleGet(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_ItemData data;
    f_DllField_00002430(f_DllField_00000278(8), id, &data);
    return data.unk_6;
}

// Script command: GetRealTimeToSecond
//! DllField:0x0004FB1C ScrCmd_GetRealTimeToSecond
extern "C" s32 ScrCmd_GetRealTimeToSecond(Unk_Script* script, const s32* args) {
    Unk_Small small;
    f_DllField_00000860(&small);
    f_DllField_00000808(&small);
    s32 result = f_DllField_00002770(&small);
    f_DllField_00000828(&small);
    return result;
}

// Script command: PokeAddTableGetMonsNo
//! DllField:0x0004FCF0 ScrCmd_PokeAddTableGetMonsNo
extern "C" u32 ScrCmd_PokeAddTableGetMonsNo(Unk_Script* script, const s32* args) {
    u32 row = static_cast<u16>(args[1]);
    if (row >= 0x25) {
        f_DllField_00000330(0, 0, 0);
        row = 0;
    }
    return data_DllField_000F906C[row].unk_0;
}

// Script command: PokePartyChangeFormNo
//! DllField:0x0004FD2C ScrCmd_PokePartyChangeFormNo
extern "C" s32 ScrCmd_PokePartyChangeFormNo(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 value = args[2];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_SaveList* list = level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    f_DllField_000010B8(item, value);
    f_DllField_00002398(level->m_game->m_save + 0x13648, item, 1);
    return 0;
}

// Script command: PokePartyGetWazaCount
//! DllField:0x0004FDAC ScrCmd_PokePartyGetWazaCount
extern "C" s32 ScrCmd_PokePartyGetWazaCount(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_00002500(f_DllField_000010A8(list, index));
}

// Script command: SecretBaseGoodsGetNum
//! DllField:0x0004FE04 ScrCmd_SecretBaseGoodsGetNum
extern "C" s32 ScrCmd_SecretBaseGoodsGetNum(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    if (id >= 0xAE) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_00002780(f_DllField_00001048()->m_level->m_game->m_save + 0x20400, id);
}

// Script command: CreateSenarioTVProgram
//! DllField:0x0004FEE8 ScrCmd_CreateSenarioTVProgram
extern "C" s32 ScrCmd_CreateSenarioTVProgram(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    const u16* value = f_DllField_00000A40(game->m_save + 0x13140, 0x4045);
    f_DllField_00002788(game->m_save + 0x27ED8, *value);
    return 0;
}
