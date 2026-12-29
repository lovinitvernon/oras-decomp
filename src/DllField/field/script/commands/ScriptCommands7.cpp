#include "DllField/ScriptCommand.h"

// Commands of the field scripts for contests and prizes, and what runs after them.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_ContestWork {
    u8 pad_0[0xAC0];
    u8 unk_AC0[0x21];
    bool unk_AE1;
    u8 pad_AE2[0x16];
    s32 unk_AF8;
    u8 pad_AFC[0x64];
    s32 unk_B60;
    s32 unk_B64;
    u8 pad_B68[0x14];
    bool unk_B7C;
};

struct Unk_ContestLevel {
    u8 pad_0[0x1C];
    Unk_Game* m_game;
    u8 pad_20[0x44];
    Unk_ContestWork* unk_64;
};

struct Unk_ChosenItem {
    s8 unk_0;
    s8 unk_1;
    u16 unk_2;
    u8 unk_4;
};

struct Unk_ChosenWork {
    u32 unk_0;
    Unk_ChosenItem* unk_4;
    u8* unk_8;
    u16 unk_C;
    u16 unk_E;
    u16 unk_10;
    u16 unk_12;
};

struct Unk_Prize {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
};

struct Unk_PrizeRow {
    u8 pad_0[8];
    s32 unk_8;
    Unk_Prize unk_C[3];
    s8 unk_1E;
};

extern "C" {
s32 f_DllField_000036A0(void* a0, u8 a1, bool a2);
s32 f_DllField_000036E8(void* a0, u8 a1, bool a2);
void f_DllField_000036A8(void* a0, bool a1, bool a2);
u32 f_DllField_000036B8(void* a0);
u32 f_DllField_000036C0(void* a0);
void f_DllField_000036C8(void* a0, u8 a1, u32 a2);
void f_DllField_00003730(void* a0, s16 a1, bool a2, u16 a3, u16 a4, u16 a5);
void f_DllField_00003770(void* a0, u16 a1, u16 a2, u16 a3);
s32 f_DllField_00003680(void* a0, s32 a1);
void f_DllField_00003690(void* a0, u32 a1, s32 a2);
void f_DllField_00003810(void* a0, u32 a1, u16 a2, u16 a3, u8 a4);
void f_DllField_00003828(void* a0, u16 a1, u16 a2, bool a3);
Unk_Context* f_DllField_000013E0(Unk_Context* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
u16 f_DllField_00004860(u16 a0);
Unk_PrizeRow* f_DllField_00004878(void* a0, u16 a1);
bool f_DllField_00004890(void* a0, u16 a1);
void f_DllField_00004898(void* a0, u16 a1);
void f_DllField_000048A0(void* a0);
}

static inline Unk_ContestLevel* GetLevel() {
    return reinterpret_cast<Unk_ContestLevel*>(f_DllField_00001048()->m_level);
}

static inline Unk_PrizeRow* GetPrizeRow(u16 id) {
    return f_DllField_00004878(f_DllField_00001048()->unk_10, id);
}

//! DllField:0x00095058 ScrCmd_GetWinCount set=fpreg
extern "C" s32 ScrCmd_GetWinCount(Unk_Script* script, const s32* args) {
    bool flag = args[1] != 0;
    u8 kind = args[2];
    Unk_ContestLevel* level = GetLevel();
    if (level->unk_64->unk_AE1) {
        return level->unk_64->unk_AF8;
    }
    return f_DllField_000036A0(level->m_game->m_save + 0x195E0, kind, flag);
}

//! DllField:0x000950B4 ScrCmd_StartBattle set=fpreg
extern "C" s32 ScrCmd_StartBattle(Unk_Script* script, const s32* args) {
    bool first = args[1] != 0;
    bool second = args[2] != 0;
    f_DllField_000036A8(GetLevel()->unk_64, first, second);
    return 0;
}

//! DllField:0x0009511C ScrCmd_ClearWinCount set=fpreg
extern "C" s32 ScrCmd_ClearWinCount(Unk_Script* script, const s32* args) {
    u8* save = GetLevel()->m_game->m_save + 0x195E0;
    u8 rank = f_DllField_000036B8(save);
    f_DllField_000036C8(save, rank, f_DllField_000036C0(save));
    return 0;
}

//! DllField:0x00095444 ScrCmd_GetMaxWinCount set=fpreg
extern "C" s32 ScrCmd_GetMaxWinCount(Unk_Script* script, const s32* args) {
    bool flag = args[1] != 0;
    u8 kind = args[2];
    return f_DllField_000036E8(GetLevel()->m_game->m_save + 0x195E0, kind, flag);
}

//! DllField:0x00095614 ScrCmd_AddTrainerObjOnGrid set=fpreg
extern "C" s32 ScrCmd_AddTrainerObjOnGrid(Unk_Script* script, const s32* args) {
    u16 kind = args[1];
    bool flag = args[2] != 0;
    u16 b = args[3];
    u16 c = args[4];
    u16 d = args[5];
    f_DllField_00003730(GetLevel()->unk_64, kind, flag, b, c, d);
    return 0;
}

//! DllField:0x00095BF0 ScrCmd_AddCommMultiTrainerObjOnGrid set=fpreg
extern "C" s32 ScrCmd_AddCommMultiTrainerObjOnGrid(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    u16 c = args[3];
    f_DllField_00003770(GetLevel()->unk_64, a, b, c);
    return 0;
}

//! DllField:0x00095DEC ScrCmd_BattleHouse_DecideCommVsTrainer
extern "C" s32 ScrCmd_BattleHouse_DecideCommVsTrainer(Unk_Script* script, const s32* args) {
    Unk_ContestWork* work = GetLevel()->unk_64;
    if (work->unk_B7C) {
        s32 first = f_DllField_00003680(work, -1);
        s32 second = f_DllField_00003680(work, first);
        work->unk_B60 = first;
        work->unk_B64 = second;
        f_DllField_00003690(work, 0, first);
        f_DllField_00003690(work, 1, second);
    }
    return 0;
}

//! DllField:0x00096214 ScrCmd_IEMdlAcmdSet set=fpreg
extern "C" s32 ScrCmd_IEMdlAcmdSet(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 count = args[2];
    u8 place = args[3];
    u16 kind = args[4];
    if (kind != 1) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00003810(f_DllField_00001048()->unk_2C, 2, id, count, place);
    return 0;
}

//! DllField:0x000962BC ScrCmd_IEReqChangeScript set=fpreg
extern "C" s32 ScrCmd_IEReqChangeScript(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 count = args[2];
    bool flag = args[3] != 0;
    f_DllField_00003828(*reinterpret_cast<void**>(reinterpret_cast<u8*>(f_DllField_00001048()) + 0x14), id, count, flag);
    return 0;
}

//! DllField:0x000970C0 f_DllField_000970C0 set=fpreg
extern "C" void f_DllField_000970C0(Unk_ChosenWork* work) {
    Unk_Context* context = f_DllField_000013E0(f_DllField_00001048());
    Unk_ChosenItem* item = work->unk_4;
    void* event = context->unk_90;
    u16 first = item->unk_0;
    u16 second = item->unk_1;
    u16 third = item->unk_2;
    f_DllField_000028A0(event, work->unk_C, first);
    f_DllField_000028A0(event, work->unk_E, second);
    f_DllField_000028A0(event, work->unk_10, third);
    f_DllField_000028A0(event, work->unk_12, f_DllField_00004860(third));
    if (work->unk_4 != 0) {
        f_DllField_000002D8(work->unk_4);
        work->unk_4 = 0;
    }
}

//! DllField:0x000974A0 ScrCmd_AIGetOption
extern "C" s32 ScrCmd_AIGetOption(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_PrizeRow* row = GetPrizeRow(id);
    if (row != 0) {
        return row->unk_8;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000974E0 ScrCmd_AIMdlAcmdSet set=fpreg
extern "C" s32 ScrCmd_AIMdlAcmdSet(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 count = args[2];
    u8 place = args[3];
    u16 kind = args[4];
    if (kind != 1) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00003810(f_DllField_00001048()->unk_2C, 1, id, count, place);
    return 0;
}

//! DllField:0x00097560 ScrCmd_AIGetForceStopFlag
extern "C" s32 ScrCmd_AIGetForceStopFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_PrizeRow* row = GetPrizeRow(id);
    if (row != 0) {
        return row->unk_1E;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x00097AA4 ScrCmd_AICommonWeakReserveGetWkNo
extern "C" s32 ScrCmd_AICommonWeakReserveGetWkNo(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 index = args[2];
    Unk_PrizeRow* row = GetPrizeRow(id);
    if (row != 0 && index < 3) {
        return row->unk_C[index].unk_2;
    }
    return 0;
}

//! DllField:0x00097BA0 ScrCmd_AICommonWeakReserveGetScrId
extern "C" s32 ScrCmd_AICommonWeakReserveGetScrId(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 index = args[2];
    Unk_PrizeRow* row = GetPrizeRow(id);
    if (row != 0 && index < 3) {
        return row->unk_C[index].unk_0;
    }
    return 2000;
}

//! DllField:0x00097BE8 ScrCmd_AICommonWeakReserveGetWkVal
extern "C" s32 ScrCmd_AICommonWeakReserveGetWkVal(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 index = args[2];
    Unk_PrizeRow* row = GetPrizeRow(id);
    if (row != 0 && index < 3) {
        return row->unk_C[index].unk_4;
    }
    return 0;
}

//! DllField:0x00097CC8 ScrCmd_AIDelete set=fpreg
extern "C" s32 ScrCmd_AIDelete(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    void* parts = reinterpret_cast<void**>(f_DllField_00001048())[6];
    if (f_DllField_00004890(parts, id)) {
        f_DllField_00004898(parts, id);
        f_DllField_000048A0(parts);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}
