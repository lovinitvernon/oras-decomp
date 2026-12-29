#include "DllField/ScriptCommand.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.

struct Unk_SaveCopy {
    u8 unk_0[0xC];
};

struct Unk_Owner90 {
    u8 pad_0[0x90];
    void* unk_90;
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

struct Unk_GridPosition {
    u8 unk_0[0x38];
};

struct Unk_Holder2;

struct Unk_Bits {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_Walker {
    u8 pad_0[0x80];
    u8 unk_80;
};

struct Unk_Camera2 {
    u8 pad_0[0x62];
    u8 unk_62;
    u8 unk_63;
    u8 unk_64;
};

struct Unk_ScreenPart2 {
    u8 pad_0[0x10];
    u8 unk_10;
};

struct Unk_CharacterMemory {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_FourBytes {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_Camera3 {
    u8 unk_0[0x26];
    u8 pad_26[2];
};

struct Unk_CardText {
    u32 unk_0[4];
};

struct Unk_MoveRow {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4[0x18];
};

extern const u16 data_DllField_000F8104[];

struct Unk_Party;

struct Unk_WalkParam {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    bool unk_4;
    bool unk_5;
    s32 unk_8;
};

struct Unk_Pass {
    u8 unk_0[0x23];
    u8 unk_23;
    u8 unk_24;
};

struct Unk_BigCard {
    u32 unk_0[2];
    u8 unk_8[0x212];
    u8 unk_21A[0xF6];
};

struct Unk_Listed {
    void* unk_0;
    u8 unk_4;
    u8 unk_5;
};

u32 f_DllField_000013E8(Unk_Character* character);
void f_DllField_00000240(void* a0);
void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
bool f_DllField_00002948(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002958(Unk_ScriptWork* work, u32 a1);
Unk_Owner90* f_DllField_000013E0(Unk_Context* context);
Unk_Processes* f_DllField_0007E7C0(Unk_Processes* a0);
void f_DllField_0007E790(Unk_Processes* a0, const Unk_SaveCopy* a1, s32 a2, s32 a3, s32 a4);
Unk_Model* f_DllField_00000BD0(Unk_Character* character);
Unk_Character* f_DllField_00001390(Unk_CharacterList* list, u32* position, u32 a2);
void f_DllField_0009018C(Unk_Model* a0, u32 a1);
void f_DllField_0008F6EC(Unk_GridPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* character, Unk_GridPosition* a1);
u8 f_DllField_00000C30(Unk_Character* character);
Unk_Holder2* f_DllField_0007E244(Unk_MapHolder* a0);
s32 f_DllField_00002EC0(Unk_Game* game, s32 a1, Unk_Heap* heap);
void f_DllField_00002D68(void* a0, u16 a1);
void f_DllField_00003120(void* a0, s8 a1);
void f_DllField_00003148(u32 a0, u16 a1, u8 a2, u32 a3, u32 a4);
s32 f_DllField_0002C6EC(void* a0);
s32 f_DllField_00002FE8(void* a0, u8 a1, u8 a2);
void f_DllField_00002C68(Unk_WordSet* words, s32 a1, Unk_Interview* a2, u32 a3, u32 a4);
u8* f_DllField_00002D38(Unk_Bits* a0, u32 a1);
f32 f_DllField_000013F8(Unk_Character* character);
void f_DllField_0007E2C0(Unk_Walker* a0, u32 a1);
void f_DllField_00002EB8(void* a0, u8 a1);
void f_DllField_00002EF8(Unk_WordSet* words, u32 a1, s32 a2);
void f_DllField_00002F00(Unk_WordSet* words, u32 a1, s32 a2);
void f_DllField_00002F08(Unk_WordSet* words, u32 a1, s32 a2);
void f_DllField_00002F70(Unk_WordSet* words, u32 a1, s32 a2);
void f_DllField_00003018(Unk_WordSet* words, u32 a1, u16 a2);
void f_DllField_00003118(Unk_WordSet* words, u32 a1, s32 a2, u32 a3);
void f_DllField_00002C60(Unk_WordSet* words, s32 a1, u32 a2);
void f_DllField_00002EF0(Unk_WordSet* words, s32 a1, u32 a2);
void f_DllField_00002D88(Unk_WordSet* words, u32 a1, u8 a2);
void f_DllField_00002F10(Unk_WordSet* words, u32 a1, u8 a2);
s32 f_DllField_00001C28(Unk_Camera2* a0);
bool f_DllField_00094DF0(Unk_ModelEvent* a0);
void** f_DllField_00080314(void* a0, u32 a1, u32* a2, u32 a3);
void f_DllField_00002EE0(void* a0, u32 a1);
void f_DllField_00002C10(Unk_Level* level, const Unk_FourBytes* a1);
void f_DllField_00002C78(Unk_WordSet* words, u32 a1, void* a2);
void f_DllField_00001F00(Unk_Character* character, u32 a1);
void f_DllField_00003020(Unk_WordSet* words, u32 a1, void* a2);
void f_DllField_00002128(Unk_Character* character, u32 a1);
void f_DllField_000030D8(Unk_Character* character, u32 a1);
void f_DllField_00002EE8(Unk_WordSet* words, u32 a1, void* a2, s32 a3);
s32 f_DllField_00090578(Unk_Model* a0);
void f_DllField_00003078(Unk_WordSet* words, u32 a1, u16 a2);
s32 f_DllField_00002D20(u8 a0);
s32 f_DllField_00002D28(u8 a0);
s32 f_DllField_00002D30(u8 a0);
u32 f_DllField_00002FF0(void* a0);
void f_DllField_00001858(Unk_CameraParam* a0);
void f_DllField_00000E68(void* a0, const void* a1, u32 a2);
void f_DllField_00003858(Unk_Camera3* a0, Unk_Camera3* a1, const Unk_CameraParam* a2);
void f_DllField_00000CA8(Unk_Character* character, u8 a1, Unk_GridPosition* a2, u32 a3);
void f_DllField_0008A7D8(Unk_GridPosition* a0, s32* a1, s32* a2);
void f_DllField_00002430(Unk_Heap* a0, u16 a1, Unk_MoveRow* a2);
s32 f_DllField_00001880(Unk_Character* character);
s32 f_DllField_00003000(Unk_Character* character);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_00002FF8(Unk_Party* a0, Unk_SaveList* a1, u32 a2, void* a3);
void f_DllField_000D0AD4(Unk_Walker* a0, s32 a1);
void f_DllField_00002C18(void* a0, u32 a1);
void f_DllField_000030E0(void* a0, u8 a1, Unk_Pass* a2);
void f_DllField_000030E8(void* a0, u8 a1, Unk_Pass* a2);
bool f_DllField_00003128(void* a0, Unk_BigCard* a1);
s32 f_DllField_0005A00C(Unk_Script* script, const s32* args);

// Script command: CallSakasaBattle
//! DllField:0x00055A54 ScrCmd_CallSakasaBattle
extern "C" s32 ScrCmd_CallSakasaBattle(Unk_Script* script, const s32* args) {
    Unk_FourBytes param = {};
    param.unk_0 = 7;
    param.unk_1 = 7;
    param.unk_2 = args[2];
    param.unk_3 = args[3];
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00000278(8);
    f_DllField_00002C10(context->m_level, &param);
    f_DllField_00002940(context);
    return 0;
}

// Script command: FieldMenuAddPage
//! DllField:0x00055AA8 ScrCmd_FieldMenuAddPage
extern "C" s32 ScrCmd_FieldMenuAddPage(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Walker* walker = level->m_field->unk_174;
    if (walker != 0) {
        f_DllField_000D0AD4(walker, args[1]);
        return 0;
    }
    u8* part = level->m_game->m_save + 0x16AB8;
    s32 flags = args[1];
    if (flags & 2) {
        f_DllField_00002C18(part, 2);
    }
    if (flags & 4) {
        f_DllField_00002C18(part, 3);
    }
    if (flags & 1) {
        f_DllField_00002C18(part, 1);
    }
    return 0;
}

// Script command: FieldMenuPopPage
//! DllField:0x00055B30 ScrCmd_FieldMenuPopPage
extern "C" s32 ScrCmd_FieldMenuPopPage(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_ScriptWork* work = context->m_work;
    Unk_Walker* walker = level->m_field->unk_174;
    if (walker != 0) {
        u8 kind = walker->unk_80;
        u32 wanted = work->unk_8;
        if (!f_DllField_00002948(work, 0x20)) {
            f_DllField_00000330(0, 0, 0);
        } else {
            if (kind != wanted) {
                f_DllField_0007E2C0(walker, static_cast<u8>(wanted));
            }
            work->unk_8 = 9;
            f_DllField_00002958(work, 0x20);
        }
    }
    return 0;
}

// Script command: TalkMdlZoomIsEnd
//! DllField:0x00056104 ScrCmd_TalkMdlZoomIsEnd
extern "C" s32 ScrCmd_TalkMdlZoomIsEnd(Unk_Script* script, const s32* args) {
    Unk_ScreenParts* parts = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0;
    if (f_DllField_0002C6EC(reinterpret_cast<u8*>(parts) + 0x34C) == 0) {
        parts->unk_E8 = 0;
        return 1;
    }
    return 0;
}

// Script command: WordSetCondition
//! DllField:0x00056280 ScrCmd_WordSetCondition
extern "C" s32 ScrCmd_WordSetCondition(Unk_Script* script, const s32* args) {
    s32 index = args[1];
    u32 value = args[2];
    if (value >= 5) {
        f_DllField_00000330(0, 0, 0);
        value = 0;
    }
    f_DllField_00002C60(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: WordSetInterview
//! DllField:0x000562CC ScrCmd_WordSetInterview
extern "C" s32 ScrCmd_WordSetInterview(Unk_Script* script, const s32* args) {
    Unk_ScriptOwner* owner = script->m_owner;
    s32 index = args[1];
    Unk_ScriptEvent* event = owner->m_event;
    f_DllField_00002C68(f_DllField_00001048()->m_work->m_words, index, event->unk_134, 0, 0);
    return 0;
}

// Script command: WordSetRivalName
//! DllField:0x00056390 ScrCmd_WordSetRivalName
extern "C" s32 ScrCmd_WordSetRivalName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptWork* work = context->m_work;
    Unk_Level* level = context->m_level;
    Unk_Game* game = level->m_game;
    Unk_WordSet* words = work->m_words;
    u8* part = game->m_save + 0x3418;
    f_DllField_00002C78(words, index, part);
    return 0;
}

// Script command: FieldMenuPushPage
//! DllField:0x00056CD8 ScrCmd_FieldMenuPushPage
extern "C" s32 ScrCmd_FieldMenuPushPage(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_ScriptWork* work = context->m_work;
    Unk_Walker* walker = level->m_field->unk_174;
    if (walker != 0) {
        u32 kind = args[1];
        u8 now = walker->unk_80;
        if (kind >= 9) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        if (f_DllField_00002948(work, 0x20)) {
            f_DllField_00000330(0, 0, 0);
        } else {
            work->unk_8 = now;
            if (now != kind) {
                f_DllField_0007E2C0(walker, static_cast<u8>(kind));
            }
            f_DllField_00002A30(work, 0x20);
        }
    }
    return 0;
}

// Script command: FieldTradeGetData
//! DllField:0x00056D84 ScrCmd_FieldTradeGetData
extern "C" s32 ScrCmd_FieldTradeGetData(Unk_Script* script, const s32* args) {
    u16 value = args[1];
    u8 kind = args[2];
    switch (kind) {
    case 0:
        return f_DllField_00002D20(value);
    case 1:
        return f_DllField_00002D28(value);
    case 2:
        return f_DllField_00002D30(value);
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: GimmickWorkGetBit
//! DllField:0x00056DE8 ScrCmd_GimmickWorkGetBit
extern "C" s32 ScrCmd_GimmickWorkGetBit(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_Bits* bits = reinterpret_cast<Unk_Bits*>(f_DllField_00001048()->m_level->m_game->m_save + 0x12EC);
    u8* words = f_DllField_00002D38(bits, bits->unk_4);
    return (words[index >> 3] >> (index & 7)) & 1;
}

// Script command: GimmickWorkSetBit
//! DllField:0x00056E24 ScrCmd_GimmickWorkSetBit
extern "C" s32 ScrCmd_GimmickWorkSetBit(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_Bits* bits = reinterpret_cast<Unk_Bits*>(f_DllField_00001048()->m_level->m_game->m_save + 0x12EC);
    u8* words = f_DllField_00002D38(bits, bits->unk_4);
    words[index >> 3] |= 1 << (index & 7);
    return 0;
}

// Script command: MdlAcmdEndRequest
//! DllField:0x000574D0 ScrCmd_MdlAcmdEndRequest
extern "C" s32 ScrCmd_MdlAcmdEndRequest(Unk_Script* script, const s32* args) {
    u16 value = args[1];
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00002D68(context->unk_2C, value);
    f_DllField_000013E0(context);
    return 0;
}

// Script command: MdlAcmdMakeMoveEx
//! DllField:0x00057500 ScrCmd_MdlAcmdMakeMoveEx
extern "C" s32 ScrCmd_MdlAcmdMakeMoveEx(Unk_Script* script, const s32* args) {
    s32 values[11];
    values[0] = 40;
    values[1] = args[1];
    values[2] = args[2];
    values[3] = args[3];
    values[4] = args[4];
    values[8] = args[5];
    values[9] = args[6];
    values[10] = args[7];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_ScriptEvent* event = owner->m_event;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_MapHolder* holder = field->unk_10C;
    Unk_Map* map = holder->unk_7C;
    Unk_Character* character = f_DllField_000022B8(list, event->unk_1C);
    if (character == 0) {
        return 0;
    }
    Unk_GridPosition grid;
    f_DllField_0008F6EC(&grid, map, holder);
    f_DllField_00000DC0(character, &grid);
    s32 x;
    s32 z;
    f_DllField_0008A7D8(&grid, &x, &z);
    values[5] = x;
    values[6] = 0;
    values[7] = z;
    return f_DllField_0005A00C(script, values);
}

// Script command: MdlSpMotionUpdate
//! DllField:0x00057650 ScrCmd_MdlSpMotionUpdate
extern "C" s32 ScrCmd_MdlSpMotionUpdate(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    s32 result = 1;
    u32 position = 0;
    while (Unk_Character* character = f_DllField_00001390(list, &position, 0)) {
        if (id == -1 || f_DllField_000013E8(character) == id) {
            if (!f_DllField_00001880(character)) {
                result = 0;
            }
        }
    }
    return result;
}

// Script command: WordSetAPowerName
//! DllField:0x00057894 ScrCmd_WordSetAPowerName
extern "C" s32 ScrCmd_WordSetAPowerName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u8 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002D88(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: CallSorawotobuDemo
//! DllField:0x000582D0 ScrCmd_CallSorawotobuDemo
extern "C" s32 ScrCmd_CallSorawotobuDemo(Unk_Script* script, const s32* args) {
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// Script command: ContestSetFanPoint
//! DllField:0x00058548 ScrCmd_ContestSetFanPoint
extern "C" s32 ScrCmd_ContestSetFanPoint(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x1FFF8;
    if (value > 12) {
        value = 12;
    } else if (value < 0) {
        value = 0;
    }
    f_DllField_00002EB8(part, value);
    return 0;
}

// Script command: IsSameTokikakePoke
//! DllField:0x000585A4 ScrCmd_IsSameTokikakePoke
extern "C" s32 ScrCmd_IsSameTokikakePoke(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    s32 value = values[0];
    Unk_Game* game = f_DllField_000002A8()->m_game;
    return f_DllField_00002EC0(game, value, f_DllField_00000278(8));
}

// Script command: WordSetBoxTrayName
//! DllField:0x00058AD4 ScrCmd_WordSetBoxTrayName
extern "C" s32 ScrCmd_WordSetBoxTrayName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Context* context = f_DllField_00001048();
    f_DllField_00002EE8(context->m_work->m_words, index, context->m_level->m_game->m_save + 0x3550, value);
    return 0;
}

// Script command: WordSetContestRank
//! DllField:0x00058B2C ScrCmd_WordSetContestRank
extern "C" s32 ScrCmd_WordSetContestRank(Unk_Script* script, const s32* args) {
    s32 index = args[1];
    u32 value = args[2];
    if (value >= 4) {
        f_DllField_00000330(0, 0, 0);
        value = 0;
    }
    f_DllField_00002EF0(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: WordSetSeikakuName
//! DllField:0x00058B78 ScrCmd_WordSetSeikakuName
extern "C" s32 ScrCmd_WordSetSeikakuName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002EF8(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: WordSetTokuseiName
//! DllField:0x00058BBC ScrCmd_WordSetTokuseiName
extern "C" s32 ScrCmd_WordSetTokuseiName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002F00(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: WordSetTrainerName
//! DllField:0x00058C00 ScrCmd_WordSetTrainerName
extern "C" s32 ScrCmd_WordSetTrainerName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002F08(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: WordSetWeatherName
//! DllField:0x00058C44 ScrCmd_WordSetWeatherName
extern "C" s32 ScrCmd_WordSetWeatherName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u8 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002F10(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: GimmickWorkResetBit
//! DllField:0x0005928C ScrCmd_GimmickWorkResetBit
extern "C" s32 ScrCmd_GimmickWorkResetBit(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_Bits* bits = reinterpret_cast<Unk_Bits*>(f_DllField_00001048()->m_level->m_game->m_save + 0x12EC);
    u8* words = f_DllField_00002D38(bits, bits->unk_4);
    words[index >> 3] &= ~(1 << (index & 7));
    return 0;
}

// Script command: WordSetPokeTypeName
//! DllField:0x00059614 ScrCmd_WordSetPokeTypeName
extern "C" s32 ScrCmd_WordSetPokeTypeName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00002F70(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: EventModelFinalize
//! DllField:0x00059658 ScrCmd_EventModelFinalize
extern "C" s32 ScrCmd_EventModelFinalize(Unk_Script* script, const s32* args) {
    f_DllField_00000278(8);
    Unk_ScriptWindow* window = &f_DllField_00001048()->m_work->unk_88;
    if (window->unk_1C != 0) {
        if (!f_DllField_00094DF0(window->unk_1C)) {
            return 0;
        }
        if (window->unk_1C != 0) {
            f_DllField_00000240(window->unk_1C);
            window->unk_1C = 0;
        }
    }
    return 1;
}

// Script command: CallFieldCaptureDemo
//! DllField:0x000597D4 ScrCmd_CallFieldCaptureDemo
extern "C" s32 ScrCmd_CallFieldCaptureDemo(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    s32 value = args[1];
    f_DllField_0007E790(f_DllField_0007E7C0(level->unk_18), 0, value, -1, -1);
    return 0;
}

// Script command: MdlInterestViewClear
//! DllField:0x00059C88 ScrCmd_MdlInterestViewClear
extern "C" s32 ScrCmd_MdlInterestViewClear(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        Unk_Model* model = f_DllField_00000BD0(character);
        if (model != 0) {
            f_DllField_0009018C(model, 0);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}

// Script command: TalkMdlSetTalkMotion
//! DllField:0x00059E2C ScrCmd_TalkMdlSetTalkMotion
extern "C" s32 ScrCmd_TalkMdlSetTalkMotion(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Level* level = f_DllField_00001048()->m_level;
    f_DllField_000E5DC8(level->m_field);
    Unk_ScriptEvent* event = owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
    if (character != 0) {
        f_DllField_00001F00(character, 0xAB);
    }
    return 0;
}

// Script command: GetContestBestRanking
//! DllField:0x0005A4E8 ScrCmd_GetContestBestRanking
extern "C" s32 ScrCmd_GetContestBestRanking(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u8 a = values[0];
    u8 b = values[1];
    return f_DllField_00002FE8(f_DllField_00001048()->m_level->m_game->m_save + 0x1FFF8, a, b);
}

// Script command: InterviewGetTrainerID
//! DllField:0x0005A520 ScrCmd_InterviewGetTrainerID
extern "C" s32 ScrCmd_InterviewGetTrainerID(Unk_Script* script, const s32* args) {
    bool all = args[1] != 0;
    u32 index = f_DllField_00002FF0(f_DllField_00001048()->m_level->m_game->unk_190);
    if (all) {
        return 0xAD;
    }
    if (index >= 10) {
        f_DllField_00000330(0, 0, 0);
        return 0xAD;
    }
    return data_DllField_000F8104[index];
}

// Script command: KawaigariNotifyChange
//! DllField:0x0005A588 ScrCmd_KawaigariNotifyChange
extern "C" s32 ScrCmd_KawaigariNotifyChange(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    u8* part = game->m_save + 0x129A0;
    Unk_SaveList* list = game->unk_14;
    Unk_Party* party = static_cast<Unk_Party*>(game->unk_1D0.unk_18);
    u32 count = f_DllField_00000B28(list);
    for (u32 i = 0; i < count; i++) {
        if (!f_DllField_00000B38(f_DllField_000010A8(list, i), 2)) {
            f_DllField_00002FF8(party, list, i, part);
        }
    }
    return 0;
}

// Script command: MdlSpMotionMoveUpdate
//! DllField:0x0005A694 ScrCmd_MdlSpMotionMoveUpdate
extern "C" s32 ScrCmd_MdlSpMotionMoveUpdate(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    s32 result = 1;
    u32 position = 0;
    while (Unk_Character* character = f_DllField_00001390(list, &position, 0)) {
        if (id == -1 || f_DllField_000013E8(character) == id) {
            if (!f_DllField_00003000(character)) {
                result = 0;
            }
        }
    }
    return result;
}

// Script command: WordSetItemPocketName
//! DllField:0x0005A768 ScrCmd_WordSetItemPocketName
extern "C" s32 ScrCmd_WordSetItemPocketName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00003018(f_DllField_00001048()->m_work->m_words, index, value);
    return 0;
}

// Script command: WordSetPlayerNickName
//! DllField:0x0005A880 ScrCmd_WordSetPlayerNickName
extern "C" s32 ScrCmd_WordSetPlayerNickName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptWork* work = context->m_work;
    Unk_Level* level = context->m_level;
    Unk_Game* game = level->m_game;
    Unk_WordSet* words = work->m_words;
    u8* part = game->m_save + 0x129A0;
    f_DllField_00003020(words, index, part);
    return 0;
}

// Script command: PlayerGetFrontGridPosX
//! DllField:0x0005B234 ScrCmd_PlayerGetFrontGridPosX
extern "C" s32 ScrCmd_PlayerGetFrontGridPosX(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Character* character = f_DllField_000E5DC8(level->m_field)->unk_C;
    u8 direction = f_DllField_00000C30(character);
    Unk_MapHolder* holder = level->m_field->unk_10C;
    Unk_GridPosition grid;
    f_DllField_0008F6EC(&grid, holder->unk_7C, holder);
    f_DllField_00000CA8(character, direction, &grid, 1);
    s32 x;
    s32 z;
    f_DllField_0008A7D8(&grid, &x, &z);
    return x;
}

// Script command: PlayerGetFrontGridPosY
//! DllField:0x0005B2A0 ScrCmd_PlayerGetFrontGridPosY
extern "C" s32 ScrCmd_PlayerGetFrontGridPosY(Unk_Script* script, const s32* args) {
    return static_cast<s32>(f_DllField_000013F8(f_DllField_000E5DC8(f_DllField_00001048()->m_level->m_field)->unk_C)) / 18;
}

// Script command: PlayerGetFrontGridPosZ
//! DllField:0x0005B2DC ScrCmd_PlayerGetFrontGridPosZ
extern "C" s32 ScrCmd_PlayerGetFrontGridPosZ(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Character* character = f_DllField_000E5DC8(level->m_field)->unk_C;
    u8 direction = f_DllField_00000C30(character);
    Unk_MapHolder* holder = level->m_field->unk_10C;
    Unk_GridPosition grid;
    f_DllField_0008F6EC(&grid, holder->unk_7C, holder);
    f_DllField_00000CA8(character, direction, &grid, 1);
    s32 x;
    s32 z;
    f_DllField_0008A7D8(&grid, &x, &z);
    return z;
}

// Script command: SetEndConcentratedLine
//! DllField:0x0005B348 ScrCmd_SetEndConcentratedLine
extern "C" s32 ScrCmd_SetEndConcentratedLine(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    u32 position = 0;
    void* memory = reinterpret_cast<Unk_CharacterMemory*>(f_DllField_0008C078(context->m_level->m_field))->unk_36C0;
    void** found = f_DllField_00080314(memory, 0x28, &position, 0);
    if (found == 0) {
        return 0;
    }
    Unk_Listed* row = reinterpret_cast<Unk_Listed*>(found);
    f_DllField_00002EE0(row->unk_0, 0);
    return 0;
}

// Script command: WordSetTrainerTypeName
//! DllField:0x0005B52C ScrCmd_WordSetTrainerTypeName
extern "C" s32 ScrCmd_WordSetTrainerTypeName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u16 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    } else {
        f_DllField_00000278(8);
        f_DllField_00003078(f_DllField_00001048()->m_work->m_words, index, value);
    }
    return 0;
}

// Script command: MdlInterestViewIsEnable
//! DllField:0x0005BCD8 ScrCmd_MdlInterestViewIsEnable
extern "C" s32 ScrCmd_MdlInterestViewIsEnable(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        Unk_Model* model = f_DllField_00000BD0(character);
        if (model != 0) {
            return f_DllField_00090578(model);
        }
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: MdlSetPauseAutoWaitAnime
//! DllField:0x0005BFC0 ScrCmd_MdlSetPauseAutoWaitAnime
extern "C" s32 ScrCmd_MdlSetPauseAutoWaitAnime(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 on = args[2];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        if (on != 0) {
            f_DllField_00002128(character, 0x1000000);
        } else {
            f_DllField_000030D8(character, 0x1000000);
        }
    }
    return 0;
}

// Script command: GetContestPortraitPokeData
//! DllField:0x0005C498 ScrCmd_GetContestPortraitPokeData
extern "C" s32 ScrCmd_GetContestPortraitPokeData(Unk_Script* script, const s32* args) {
    u32 kind = args[1];
    u32 index = args[2];
    s32 all = args[3];
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x1FFF8;
    Unk_Pass pass;
    if (kind >= 2) {
        f_DllField_00000330(0, 0, 0);
        return 0xFF;
    }
    if (kind == 0) {
        if (index >= 5) {
            f_DllField_00000330(0, 0, 0);
            return 0xFF;
        }
        f_DllField_000030E0(part, index, &pass);
        if (pass.unk_23 == 0) {
            return 0xFF;
        }
    } else if (kind == 1) {
        if (index >= 15) {
            f_DllField_00000330(0, 0, 0);
            return 0xFF;
        }
        f_DllField_000030E8(part, index, &pass);
        if (pass.unk_23 == 0) {
            return 0xFF;
        }
    }
    if (all == 0) {
        return pass.unk_24;
    }
    return 0xFF;
}

// Script command: WordSetSecretBaseGoodsName
//! DllField:0x0005C894 ScrCmd_WordSetSecretBaseGoodsName
extern "C" s32 ScrCmd_WordSetSecretBaseGoodsName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00003118(f_DllField_00001048()->m_work->m_words, index, value, 1);
    return 0;
}

// Script command: FieldMenuChangePagePlayNavi
//! DllField:0x0005C8DC ScrCmd_FieldMenuChangePagePlayNavi
extern "C" s32 ScrCmd_FieldMenuChangePagePlayNavi(Unk_Script* script, const s32* args) {
    Unk_Walker* walker = f_DllField_00001048()->m_level->m_field->unk_174;
    if (walker == 0) {
        return 0;
    }
    if (walker->unk_80 == 1 || walker->unk_80 == 3 || walker->unk_80 == 6) {
        f_DllField_0007E2C0(walker, 7);
    }
    return 0;
}

// Script command: SetPartyToEventScenePokeLog
//! DllField:0x0005C918 ScrCmd_SetPartyToEventScenePokeLog
extern "C" s32 ScrCmd_SetPartyToEventScenePokeLog(Unk_Script* script, const s32* args) {
    s8 value = args[1];
    f_DllField_00003120(f_DllField_000002A8()->m_game->m_save + 0x1BEB4, value);
    return 0;
}

// Script command: CallFieldCaptureDemoSimplePoke
//! DllField:0x0005CA98 ScrCmd_CallFieldCaptureDemoSimplePoke
extern "C" s32 ScrCmd_CallFieldCaptureDemoSimplePoke(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    s32 kind = args[1];
    Unk_Processes* processes = f_DllField_0007E7C0(level->unk_18);
    Unk_WalkParam param;
    param.unk_0 = args[2];
    param.unk_2 = args[3];
    param.unk_3 = args[4];
    param.unk_4 = args[5] != 0;
    param.unk_5 = args[6] != 0;
    param.unk_8 = args[7];
    f_DllField_0007E790(processes, reinterpret_cast<Unk_SaveCopy*>(&param), kind, -1, -1);
    return 0;
}

// Script command: WordSetCurrentSecretBaseOwnerName
//! DllField:0x0005CCCC ScrCmd_WordSetCurrentSecretBaseOwnerName
extern "C" s32 ScrCmd_WordSetCurrentSecretBaseOwnerName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_Game* game = level->m_game;
    Unk_WordSet* words = context->m_work->m_words;
    u8* part = game->m_save + 0x20400;
    Unk_BigCard card;
    if (f_DllField_00003128(part, &card)) {
        Unk_CardText text;
        f_DllField_000006B0(&text, card.unk_21A, f_DllField_00000278(8));
        f_DllField_00002C68(words, index, reinterpret_cast<Unk_Interview*>(&text), 0, 0);
        f_DllField_000006B8(&text);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// Script command: WordSetTrainerTypeNameFromTrainerID
//! DllField:0x0005CD90 ScrCmd_WordSetTrainerTypeNameFromTrainerID
extern "C" s32 ScrCmd_WordSetTrainerTypeNameFromTrainerID(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u16 value = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    } else {
        Unk_MoveRow row;
        f_DllField_00002430(f_DllField_00000278(8), value, &row);
        f_DllField_00003078(f_DllField_00001048()->m_work->m_words, index, row.unk_2);
    }
    return 0;
}

// Script command: VoicePlay
//! DllField:0x0005D390 ScrCmd_VoicePlay
extern "C" s32 ScrCmd_VoicePlay(Unk_Script* script, const s32* args) {
    args++;
    s32 a = args[0];
    s32 b = args[1];
    f_DllField_00003148(0, a, b, 0, 0);
    return 0;
}

// Script command: EVCameraULCDEnd
//! DllField:0x0005F054 ScrCmd_EVCameraULCDEnd
extern "C" s32 ScrCmd_EVCameraULCDEnd(Unk_Script* script, const s32* args) {
    Unk_ScreenPart2* part = reinterpret_cast<Unk_ScreenPart2*>(reinterpret_cast<u8*>(f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)) + 0x13A0);
    part->unk_10 = 0;
    return 0;
}

// Script command: MapperBlockIsLoading
//! DllField:0x0007E228 ScrCmd_MapperBlockIsLoading
extern "C" s32 ScrCmd_MapperBlockIsLoading(Unk_Script* script, const s32* args) {
    return reinterpret_cast<s32>(f_DllField_0007E244(f_DllField_00001048()->m_level->m_field->unk_10C));
}

// Script command: EVCameraIsEndFrame
//! DllField:0x000961A0 ScrCmd_EVCameraIsEndFrame
extern "C" s32 ScrCmd_EVCameraIsEndFrame(Unk_Script* script, const s32* args) {
    Unk_Camera2* camera = reinterpret_cast<Unk_Camera2*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
    if (camera->unk_62 == 0 && camera->unk_64 == 0) {
        return 1;
    }
    if (f_DllField_00001C28(camera)) {
        return 1;
    }
    return 0;
}

// Script command: EVCameraSetSlideParam
//! DllField:0x00096A88 ScrCmd_EVCameraSetSlideParam
extern "C" s32 ScrCmd_EVCameraSetSlideParam(Unk_Script* script, const s32* args) {
    if (!f_DllField_00001048()->m_work->unk_28.unk_24) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (!f_DllField_00001048()->m_work->unk_50.unk_24) {
        f_DllField_00000330(0, 0, 0);
    } else {
        Unk_CameraParam param;
        param.unk_24 = false;
        param.unk_25 = false;
        s32 kind = args[1];
        f32 v0 = reinterpret_cast<const f32&>(args[2]);
        f32 v1 = reinterpret_cast<const f32&>(args[3]);
        f32 v2 = reinterpret_cast<const f32&>(args[4]);
        f32 v3 = reinterpret_cast<const f32&>(args[5]);
        f32 v4 = reinterpret_cast<const f32&>(args[6]);
        f32 v5 = reinterpret_cast<const f32&>(args[7]);
        f32 v6 = reinterpret_cast<const f32&>(args[8]);
        f32 v7 = reinterpret_cast<const f32&>(args[9]);
        f_DllField_00001858(&param);
        param.unk_0 = kind;
        param.unk_4[0] = v0;
        param.unk_4[1] = v1;
        param.unk_4[2] = v2;
        param.unk_4[3] = v3;
        param.unk_4[4] = v4;
        param.unk_4[5] = v5;
        param.unk_4[6] = v6;
        param.unk_4[7] = v7;
        Unk_Camera3* camera = reinterpret_cast<Unk_Camera3*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
        f_DllField_00000E68(camera, &camera[1], 0x26);
        f_DllField_00003858(camera, &camera[1], &param);
    }
    return 0;
}

// Script command: EVCameraSetGameCameraParam
//! DllField:0x00097204 ScrCmd_EVCameraSetGameCameraParam
extern "C" s32 ScrCmd_EVCameraSetGameCameraParam(Unk_Script* script, const s32* args) {
    Unk_CameraParam param;
    param.unk_24 = false;
    param.unk_25 = false;
    f_DllField_00001858(&param);
    param.unk_25 = true;
    Unk_Camera3* cameras = reinterpret_cast<Unk_Camera3*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
    f_DllField_00000E68(cameras, &cameras[1], 0x26);
    f_DllField_00003858(cameras, &cameras[1], &param);
    return 0;
}
