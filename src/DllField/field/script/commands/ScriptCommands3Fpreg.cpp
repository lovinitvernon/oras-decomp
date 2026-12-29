#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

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

struct Unk_Sky {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[8];
    u8 unk_1C;
};

struct Unk_CharacterMemory {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_Card {
    u32 unk_0[2];
    u8 unk_8[0x20];
};

struct Unk_BlurParam2 {
    Unk_BlurParam2() {}

    u8 unk_0;
    Unk_Vec3 unk_4;
    f32 unk_10;
};

extern const u16 data_DllField_000F80F4[];

struct Unk_Listed {
    void* unk_0;
    u8 unk_4;
    u8 unk_5;
};

void f_DllField_00002A30(Unk_ScriptWork* work, u32 a1);
void f_DllField_00002BE8(Unk_WordSet* words, u32 a1, u32 a2);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);
Unk_Owner90* f_DllField_000013E0(Unk_Context* context);
Unk_Model* f_DllField_00000BD0(Unk_Character* character);
Unk_Item* f_DllField_00002478(void* box, s32 a1, s32 a2, Unk_Heap* heap);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
void f_DllField_0009018C(Unk_Model* a0, u32 a1);
u16 f_DllField_00002A80(Unk_ScriptEvent* event);
void f_DllField_000019E0(Unk_Character* character, u32 a1, u32 a2);
void f_DllField_0007E6A0(Unk_Model* a0, Unk_Character* a1);
void f_DllField_0008EBE0(Unk_Model* a0, u8 a1, u32 a2);
s32 f_DllField_0007E4A4(Unk_Model* a0);
void f_DllField_00001978(Unk_Sound* sound, s32 a1, u8 a2);
u32 f_DllField_00002F58(u16 a0);
void f_DllField_00003010(void* a0, u8 a1, f32 a2, f32 a3);
void f_DllField_00001A00(Unk_CharacterList* list, Unk_Character* character, u32 a2);
void f_DllField_00001A08(Unk_CharacterList* list, Unk_Character* character, u32 a2, u32 a3);
s32 f_DllField_000D9038(void* a0, s32 a1);
void** f_DllField_00080314(void* a0, u32 a1, u32* a2, u32 a3);
void f_DllField_00002EE0(void* a0, u32 a1);
void f_DllField_00003138(void* a0, u16 a1, u16 a2);
void f_DllField_00003140(void* a0, u16 a1, u16 a2);
void f_DllField_000030A8(Unk_Processes* a0, Unk_Game* a1, Unk_ScriptEvent* a2, u16 a3, u16 a4, u16 a5);
void f_DllField_00001028(Unk_WordSet* words, u32 a1, Unk_SaveItem* a2);
void f_DllField_0008DC1C(void* a0, u32 a1);
s32 f_DllField_00002F88(void* a0);
void f_DllField_00002F90(void* a0, Unk_Card* a1);
u32 f_DllField_00002F98(void* a0);
void f_DllField_00002FA0(Unk_WordSet* words, s32 a1, u32 a2);
void f_DllField_00002D40(void* a0, u16 a1, u16* a2);
void f_DllField_00002C88(Unk_WordSet* words, u32 a1, u16 a2);
void f_DllField_00087088(void* a0, u32 a1, const Unk_Vec3* a2);
void f_DllField_0007E308(void* a0);
void f_DllField_00003058(Unk_Blur* a0, const Unk_BlurParam2* a1);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00002D48(void* a0, u16 a1, const u16* a2);
void f_DllField_000010C8(u16 a0, u16 a1, u32 a2, u32 a3);

static inline void StopModel(Unk_Character* character) {
    Unk_Model* model = f_DllField_00000BD0(character);
    if (model != 0 && f_DllField_0007E4A4(model)) {
        f_DllField_0009018C(model, 0);
    }
}

//! DllField:0x00056E68 ScrCmd_GymGetVictoryInfo set=fpreg
extern "C" s32 ScrCmd_GymGetVictoryInfo(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 id = values[0];
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_ScriptWork* work = context->m_work;
    Unk_Game* game = level->m_game;
    Unk_WordSet* words = work->m_words;
    u16 ids[6];
    f_DllField_00002D40(game->m_save + 0x1BEB4, id, ids);
    u32 i = 0;
    u32 count = 0;
    for (; i < 6; i++) {
        if (ids[i] != 0) {
            f_DllField_00002C88(words, count, ids[i]);
            count++;
        }
    }
    return count;
}

//! DllField:0x00056EE8 ScrCmd_GymSetVictoryInfo set=fpreg
extern "C" s32 ScrCmd_GymSetVictoryInfo(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 ids[6] = {};
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_SaveList* list = level->m_game->unk_14;
    u32 count = f_DllField_00000B28(list);
    u32 i = 0;
    u32 n = 0;
    for (; i < count; i++) {
        Unk_SaveItem* item = f_DllField_000010A8(list, i);
        if (!f_DllField_00000B38(item, 2)) {
            ids[n++] = f_DllField_00000B40(item);
        }
    }
    f_DllField_00002D48(level->m_game->m_save + 0x1BEB4, id, ids);
    f_DllField_000010C8(data_DllField_000F80F4[id], ids[0], 0, 0);
    return 0;
}

//! DllField:0x00058940 ScrCmd_SetEndYutakaEffect set=fpreg
extern "C" s32 ScrCmd_SetEndYutakaEffect(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    u32 position = 0;
    void* memory = reinterpret_cast<Unk_CharacterMemory*>(f_DllField_0008C078(context->m_level->m_field))->unk_36C0;
    void** found = f_DllField_00080314(memory, 0x27, &position, 0);
    if (found == 0) {
        return 0;
    }
    Unk_Listed* row = reinterpret_cast<Unk_Listed*>(found);
    f_DllField_00002EE0(row->unk_0, 0);
    row->unk_5 = 1;
    f_DllField_0008DC1C(memory, position);
    return 0;
}

//! DllField:0x00058A18 ScrCmd_TalkMdlSetEyeToEye set=fpreg
extern "C" s32 ScrCmd_TalkMdlSetEyeToEye(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Player* player = f_DllField_000E5DC8(level->m_field);
    Unk_ScriptEvent* event = owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
    if (character != 0) {
        Unk_Character* other = player->unk_C;
        if (other != 0) {
            Unk_Model* model = f_DllField_00000BD0(other);
            if (model != 0) {
                f_DllField_0007E6A0(model, character);
                f_DllField_0008EBE0(model, 0, 0);
            }
        }
        Unk_Model* model = f_DllField_00000BD0(character);
        if (model != 0 && other != 0) {
            f_DllField_0007E6A0(model, other);
            f_DllField_0008EBE0(model, 1, 0);
        }
    }
    return 0;
}

//! DllField:0x00058DF0 ScrCmd_BGMStartBattleEvent set=fpreg
extern "C" s32 ScrCmd_BGMStartBattleEvent(Unk_Script* script, const s32* args) {
    s32 id = args[1];
    u8 kind = args[2];
    f_DllField_00001978(f_DllField_00001048()->m_level->m_game->unk_24, id, kind);
    return 0;
}

//! DllField:0x000594D8 ScrCmd_WordSetItemWazaName set=fpreg
extern "C" s32 ScrCmd_WordSetItemWazaName(Unk_Script* script, const s32* args) {
    s32 index = args[1];
    s32 value = args[2];
    Unk_Context* context = f_DllField_00001048();
    u32 word = f_DllField_00002F58(value);
    f_DllField_00002BE8(context->m_work->m_words, index, word);
    return 0;
}

//! DllField:0x00059AA4 ScrCmd_ContestWordSetAppeal set=fpreg
extern "C" s32 ScrCmd_ContestWordSetAppeal(Unk_Script* script, const s32* args) {
    s32 index = args[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_WordSet* words = context->m_work->m_words;
    u8* part = context->m_level->m_game->m_save + 0x1FFF8;
    if (f_DllField_00002F88(part) == 0xFF) {
        return 0;
    }
    Unk_Card card;
    f_DllField_00002F90(part, &card);
    f_DllField_00002FA0(words, index, f_DllField_00002F98(part));
    return 1;
}

//! DllField:0x00059C20 ScrCmd_MdlAcmdSetToOtherMdl set=fpreg
extern "C" s32 ScrCmd_MdlAcmdSetToOtherMdl(Unk_Script* script, const s32* args) {
    Unk_ScriptOwner* owner = script->m_owner;
    u16 id = args[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptEvent* event = owner->m_event;
    u16 b = event->unk_20;
    u32 a = f_DllField_00002A80(event);
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(context->m_level->m_field), id);
    if (character != 0) {
        f_DllField_00002A30(context->m_work, 0x10);
        f_DllField_000019E0(character, a, b);
    }
    return 0;
}

//! DllField:0x00059D74 ScrCmd_TalkMdlClearEyeToEye set=fpreg
extern "C" s32 ScrCmd_TalkMdlClearEyeToEye(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_ScriptOwner* owner = script->m_owner;
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Player* player = f_DllField_000E5DC8(level->m_field);
    Unk_ScriptEvent* event = owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
    if (character != 0) {
        StopModel(player->unk_C);
        StopModel(character);
    }
    return 0;
}

//! DllField:0x0005A72C ScrCmd_WeatherEffectAlphaSet set=fpreg
extern "C" s32 ScrCmd_WeatherEffectAlphaSet(Unk_Script* script, const s32* args) {
    f32 a = reinterpret_cast<const f32&>(args[1]);
    u32 b = args[2];
    Unk_Sky* sky = f_DllField_00001048()->m_level->unk_2C;
    f_DllField_00003010(sky->unk_10, sky->unk_1C, a, b);
    return 0;
}

//! DllField:0x0005A7AC ScrCmd_WordSetPCMonsNickName set=fpreg
extern "C" s32 ScrCmd_WordSetPCMonsNickName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    u32 place = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    u32 a = place / 30;
    u32 b = place % 30;
    Unk_Context* context = f_DllField_00001048();
    Unk_WordSet* words = context->m_work->m_words;
    u8* box = context->m_level->m_game->m_save + 0x2F798;
    Unk_Heap* heap = f_DllField_00000278(8);
    if (a >= 31 || b >= 30) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_Item* item = f_DllField_00002478(box, a, b, heap);
    f_DllField_00001028(words, index, reinterpret_cast<Unk_SaveItem*>(item));
    delete item;
    return 0;
}

//! DllField:0x0005AEF8 ScrCmd_ControlMotionBlurColor set=fpreg
extern "C" s32 ScrCmd_ControlMotionBlurColor(Unk_Script* script, const s32* args) {
    f32 x = args[1];
    f32 y = args[2];
    f32 z = args[3];
    u8 kind = args[4];
    f32 value = reinterpret_cast<const f32&>(args[5]);
    Unk_Screen* screen = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field);
    Unk_BlurParam2 param;
    param.unk_4 = Unk_Vec3(x, y, z);
    param.unk_0 = kind;
    param.unk_10 = value;
    f_DllField_00003058(screen->unk_BC0, &param);
    return 0;
}

//! DllField:0x0005B1E8 ScrCmd_PlayerDetachDebonScope set=fpreg
extern "C" s32 ScrCmd_PlayerDetachDebonScope(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_CharacterList* list = level->m_game->unk_20;
    Unk_Character* character = f_DllField_000E5DC8(level->m_field)->unk_C;
    f_DllField_00001A00(list, character, 1);
    f_DllField_00001A08(list, character, 1, 0);
    return 0;
}

//! DllField:0x0005B750 ScrCmd_BuildMdlEventAnimeIsEnd set=fpreg
extern "C" s32 ScrCmd_BuildMdlEventAnimeIsEnd(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    s32 high = cell >> 16;
    u16 low = cell;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found == 0) {
        return 1;
    }
    return f_DllField_000D9038(found, value);
}

//! DllField:0x0005BA94 ScrCmd_CallFieldTradeBoxSelect set=fpreg
extern "C" s32 ScrCmd_CallFieldTradeBoxSelect(Unk_Script* script, const s32* args) {
    u16 a = args[2];
    s32 b = args[3];
    s32 c = args[4];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Processes* processes = level->unk_18;
    Unk_Game* game = level->m_game;
    Unk_ScriptEvent* event = static_cast<Unk_ScriptEvent*>(f_DllField_000013E0(f_DllField_00001048())->unk_90);
    f_DllField_000030A8(f_DllField_0007E840(processes), game, event, a, b, c);
    return 0;
}

//! DllField:0x0005BE50 ScrCmd_BootRekkuzaDescentEffect set=fpreg
extern "C" s32 ScrCmd_BootRekkuzaDescentEffect(Unk_Script* script, const s32* args) {
    f32 x = args[1] * 18;
    f32 z = args[3] * 18;
    f32 y = reinterpret_cast<const f32&>(args[2]);
    Unk_Vec3 position(x, y, z);
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    void* memory = reinterpret_cast<Unk_CharacterMemory*>(f_DllField_0008C078(field))->unk_36C0;
    f_DllField_000E5DC8(field);
    f_DllField_00087088(memory, 0x22, &position);
    f_DllField_0007E308(memory);
    return 0;
}

//! DllField:0x0005C370 ScrCmd_WordSetTemotiMonsNickName set=fpreg
extern "C" s32 ScrCmd_WordSetTemotiMonsNickName(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 item = args[2];
    if (index >= 8) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_ScriptWork* work = context->m_work;
    Unk_Game* game = level->m_game;
    Unk_WordSet* words = work->m_words;
    f_DllField_00001028(words, index, f_DllField_000010A8(game->unk_14, item));
    return 0;
}

//! DllField:0x0005D340 ScrCmd_TrendSet set=fpreg
extern "C" s32 ScrCmd_TrendSet(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    u8* box = f_DllField_00001048()->m_level->m_game->m_save + 0x1BEB4;
    f_DllField_00003138(box, b, a);
    f_DllField_00003140(box, b, a);
    return 0;
}

//! DllField:0x000803DC f_DllField_000803DC set=fpreg
extern "C" u8 f_DllField_000803DC(const u8* list, u32 count, u32 skip) {
    u32 left = 0;
    for (u32 i = 0; i < count; i++) {
        if (list[i] != skip) {
            left++;
        }
    }
    if (left == 0) {
        return 9;
    }
    u32 pick = f_DllField_00000BF8(left);
    u32 place = 0;
    for (u32 i = 0; i < count; i++) {
        if (list[i] != skip) {
            if (place == pick) {
                return list[i];
            }
            place++;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 9;
}
