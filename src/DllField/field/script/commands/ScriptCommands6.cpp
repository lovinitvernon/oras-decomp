#include "DllField/ScriptCommand.h"

// More commands of the field scripts.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_ShopData {
    u8 pad_0[2];
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u8 pad_8[8];
};

struct Unk_MoveInfo {
    u8 pad_0[5];
    u8 unk_5;
};

struct Unk_ModelData {
    u8 pad_0[4];
    u16 unk_4;
};

struct Unk_ModelFound {
    u32 unk_0;
    void* unk_4;
};

struct Unk_EventData {
    u8 pad_0[0x2C];
    void* unk_2C;
    u8 pad_30[8];
    void* unk_38;
};

class Unk_HeapSize {
public:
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
    virtual u32 vf34();
};

extern "C" {
s32 f_DllField_000036A0(void* a0, u8 a1, bool a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00003240(Unk_Game* a0);
void f_DllField_00003248(u32 a0);
void f_DllField_00003250(u32 a0);
void f_DllField_00003258(u32 a0, void* a1);
void f_DllField_00003260(Unk_Game* a0, u32 a1);
Unk_MoveInfo* f_DllField_00088E74(u16 a0);
void f_DllField_00003270(void* a0, u16 a1, u16 a2, u8 a3);
void f_DllField_000032A0(void* a0, u16 a1, u16 a2);
void f_DllField_000022E8(Unk_Script* a0, s32 a1, s32** a2);
u32 f_DllField_0007E244(Unk_MapHolder* a0);
void f_DllField_000019F0(void* a0, u16 a1, Unk_ShopData* a2);
u32 f_DllField_000032F8(u16 a0, u8 a1);
void f_DllField_00003300(void* a0, u16 a1, u8 a2, u16 a3);
void f_DllField_00003320(void* a0, u16 a1, u16 a2);
void* f_DllField_00003378(void* a0, u16 a1);
void f_DllField_00003380(void* a0, u16 a1, u32 a2);
void f_DllField_00003388(void* a0, u16 a1, u32 a2);
void f_DllField_00003390(void* a0, u16 a1);
f32 f_DllField_000033A0(void* a0);
f32 f_DllField_000033A8(void* a0);
void f_DllField_000018C8(void* a0, void* a1, f32 a2, f32 a3);
Unk_ModelData* f_DllField_00003448(void* a0, u16 a1, u16 a2, u32* a3);
u32 f_DllField_00000EC0(void* a0);
s32 f_DllField_00003450(void* a0, u16 a1);
s32 f_DllField_000035B0(void* a0);
void f_DllField_000034D0(Unk_Game* a0, u16 a1);
}

static inline Unk_EventData* GetEventData(Unk_Level* level) {
    Unk_EventData* data = *reinterpret_cast<Unk_EventData**>(reinterpret_cast<u8*>(level->m_field) + 0x1A0);
    if (data == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    return data;
}

// Script command: ReportWait
//! DllField:0x0005F080 ScrCmd_ReportWait
extern "C" s32 ScrCmd_ReportWait(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Game* game = context->m_level->m_game;
    u32 state = f_DllField_00003240(game);
    if (state == 0) {
        return 1;
    }
    if (state != 1) {
        f_DllField_00003248(game->unk_18);
        return 2;
    }
    f_DllField_00002940(context);
    return 0;
}

// Script command: ReportStart
//! DllField:0x0005F0D0 ScrCmd_ReportStart
extern "C" s32 ScrCmd_ReportStart(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_Game* game = context->m_level->m_game;
    u32 list = game->unk_18;
    f_DllField_00003250(list);
    f_DllField_00003258(list, game->m_save + 0xEB0);
    f_DllField_00003260(game, reinterpret_cast<Unk_HeapSize*>(heap)->vf34());
    return 0;
}

// Script command: FieldNutsPlant
//! DllField:0x0005F148 ScrCmd_FieldNutsPlant set=fpreg
extern "C" s32 ScrCmd_FieldNutsPlant(Unk_Script* script, const s32* args) {
    u16 item = args[1];
    u16 move = args[2];
    u8* list = f_DllField_00001048()->m_level->m_game->m_save + 0x19DDC;
    f_DllField_00003270(list, item, move, f_DllField_00088E74(move)->unk_5);
    return 0;
}

// Script command: CycleRaceScoreSet
//! DllField:0x0005F5C8 ScrCmd_CycleRaceScoreSet
extern "C" s32 ScrCmd_CycleRaceScoreSet(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 item = values[0];
    u16 count = values[1];
    f_DllField_000032A0(f_DllField_00001048()->m_level->m_game->m_save + 0x1BEB4, item, count);
    return 0;
}

// Script command: Camera3DIsEndLoadMap
//! DllField:0x0005F9D8 ScrCmd_Camera3DIsEndLoadMap set=fpreg
extern "C" s32 ScrCmd_Camera3DIsEndLoadMap(Unk_Script* script, const s32* args) {
    Unk_MapHolder* map = f_DllField_00001048()->m_level->m_field->unk_10C;
    s32* result;
    f_DllField_000022E8(script, args[1], &result);
    *result = f_DllField_0007E244(map) == 0;
    return 0;
}

// Script command: FieldNutsPlantRebirth
//! DllField:0x0005FBC8 ScrCmd_FieldNutsPlantRebirth set=fpreg
extern "C" s32 ScrCmd_FieldNutsPlantRebirth(Unk_Script* script, const s32* args) {
    u16 slot = args[1];
    u8* list = f_DllField_00001048()->m_level->m_game->m_save + 0x19DDC;
    Unk_ShopData data;
    f_DllField_000019F0(list, slot, &data);
    u8 points = f_DllField_00088E74(data.unk_6)->unk_5;
    u16 value = f_DllField_000032F8(data.unk_6, *reinterpret_cast<u8*>(&data));
    f_DllField_00003300(list, slot, points, value);
    return 0;
}

// Script command: SecretBaseGoodsAction
//! DllField:0x0005FD44 ScrCmd_SecretBaseGoodsAction set=fpreg
extern "C" s32 ScrCmd_SecretBaseGoodsAction(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 value = args[2];
    Unk_EventData* data = GetEventData(f_DllField_00001048()->m_level);
    f_DllField_00003320(data->unk_2C, id, value);
    return 0;
}

// Script command: SecretBaseIsGoodsExist
//! DllField:0x000600B8 ScrCmd_SecretBaseIsGoodsExist
extern "C" bool ScrCmd_SecretBaseIsGoodsExist(const void* script, const s32* args) {
    u16 id = args[0];
    Unk_EventData* data = GetEventData(f_DllField_00001048()->m_level);
    return f_DllField_00003378(data->unk_2C, id) != 0;
}

// Script command: TrainerEyeSetBattleWin
//! DllField:0x00060104 ScrCmd_TrainerEyeSetBattleWin
extern "C" s32 ScrCmd_TrainerEyeSetBattleWin(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    f_DllField_00003380(level->m_game->unk_190, id, 1);
    f_DllField_00003388(level->m_game->unk_190, id, 0);
    f_DllField_00003390(level->m_game->unk_190, id);
    return 0;
}

// Script command: Camera3DStartPetitAnime
//! DllField:0x00060288 ScrCmd_Camera3DStartPetitAnime
extern "C" s32 ScrCmd_Camera3DStartPetitAnime(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_ScreenParts* parts = level->m_field->unk_100->unk_AA0;
    Unk_EventCamera* camera = &parts->unk_1A4;
    f32 x = f_DllField_000033A0(level->m_game->unk_28);
    f_DllField_000018C8(camera, parts, x, f_DllField_000033A8(level->m_game->unk_28));
    return 0;
}

// Script command: SecretBaseGetGridGoodsNo
//! DllField:0x00060A08 ScrCmd_SecretBaseGetGridGoodsNo set=fpreg
extern "C" s32 ScrCmd_SecretBaseGetGridGoodsNo(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 kind = args[2];
    Unk_EventData* data = GetEventData(f_DllField_00001048()->m_level);
    u32 index;
    Unk_ModelData* model = f_DllField_00003448(data->unk_38, id, kind, &index);
    if (model != 0) {
        return model->unk_4;
    }
    return -1;
}

// Script command: TrainerEyeIsBattleEnable
//! DllField:0x00060B00 ScrCmd_TrainerEyeIsBattleEnable
extern "C" s32 ScrCmd_TrainerEyeIsBattleEnable(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    if (f_DllField_00000EC0(level->m_game->m_save + 0x3418) != 0) {
        return f_DllField_00003450(level->m_game->unk_190, id);
    }
    return 0;
}

// Script command: SecretBaseIsGoodsAnimationEnd
//! DllField:0x00061BB0 ScrCmd_SecretBaseIsGoodsAnimationEnd
extern "C" s32 ScrCmd_SecretBaseIsGoodsAnimationEnd(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_EventData* data = GetEventData(f_DllField_00001048()->m_level);
    Unk_ModelFound* found = static_cast<Unk_ModelFound*>(f_DllField_00003378(data->unk_2C, id));
    if (found != 0) {
        return f_DllField_000035B0(found->unk_4);
    }
    f_DllField_00000330(0, 0, 0);
    return 1;
}

// Script command: SecretBaseDeleteOthersBaseBefore
//! DllField:0x000622B4 ScrCmd_SecretBaseDeleteOthersBaseBefore
extern "C" s32 ScrCmd_SecretBaseDeleteOthersBaseBefore(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    if (id == 0xFFFF) {
        f_DllField_00000330(0, 0, 0);
    } else {
        f_DllField_000034D0(f_DllField_00001048()->m_level->m_game, id);
    }
    return 0;
}

// Script command: GetMyWinCount
//! DllField:0x00095248 ScrCmd_GetMyWinCount set=fpreg
extern "C" s32 ScrCmd_GetMyWinCount(Unk_Script* script, const s32* args) {
    bool flag = args[1] != 0;
    u8 kind = args[2];
    return f_DllField_000036A0(f_DllField_00001048()->m_level->m_game->m_save + 0x195E0, kind, flag);
}
