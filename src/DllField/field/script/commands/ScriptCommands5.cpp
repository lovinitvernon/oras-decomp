#include "DllField/ScriptCommand.h"

// Commands of the field scripts, fifth part: see ScriptCommands.cpp.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.

struct Unk_SaveCopy {
    u8 unk_0[0xC];
};

struct Unk_GridPosition {
    u8 unk_0[0x38];
};

struct Unk_WalkParam {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    bool unk_4;
    bool unk_5;
    s32 unk_8;
};

struct Unk_Mover {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_Field* unk_34;
};

struct Unk_MoveRow {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4[0x14];
};

struct Unk_PassWalk {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u8 unk_8[0x1A];
    bool unk_22;
    u8 unk_23;
    u8 unk_24;
};

struct Unk_Pass {
    u32 unk_0[2];
    u8 unk_8[0x1B];
    u8 unk_23;
    u8 unk_24;
};

Unk_Processes* f_DllField_0007E7C0(Unk_Processes* a0);
void f_DllField_0007E790(Unk_Processes* a0, const Unk_SaveCopy* a1, s32 a2, s32 a3, s32 a4);
void f_DllField_0008F6EC(Unk_GridPosition* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* character, Unk_GridPosition* a1);
void f_DllField_00000CA8(Unk_Character* character, u8 a1, Unk_GridPosition* a2, u32 a3);
void f_DllField_00002430(Unk_Heap* a0, u16 a1, Unk_MoveRow* a2);
const s32* f_DllField_00002700(Unk_ScriptOwner* a0, const char* a1);
void f_DllField_0002C7E0(Unk_Processes* a0, u32 a1);
void f_DllField_0002CD58(Unk_Processes* a0, u32 a1, const void* a2);
void f_DllField_0008F50C(Unk_GridPosition* a0, const Unk_GridPosition* a1);
bool f_DllField_00000D60(Unk_Character* a0, const Unk_GridPosition* a1, u32* a2);
bool f_DllField_000046F0(u32 a0);
bool f_DllField_00000D68(u32 a0);
bool f_DllField_000046F8(u32 a0);
void f_DllField_00000CF8(u8 a0, Unk_GridPosition* a1, u32 a2);
bool f_DllField_00068884(void* a0, const Unk_GridPosition* a1, u8 a2, u32 a3);
void f_DllField_000030E0(void* a0, u8 a1, Unk_Pass* a2);
void f_DllField_000030E8(void* a0, u8 a1, Unk_Pass* a2);

//! DllField:0x0004F52C ScrCmd_TrainerTalkTypeGet
extern "C" s32 ScrCmd_TrainerTalkTypeGet(Unk_Script* script, const s32* args) {
    const s32* found = f_DllField_00002700(script->m_owner, "g_mode");
    s32 mode = found != 0 ? *found : 0;
    u16 move = args[1];
    Unk_Heap* heap = f_DllField_00000278(8);
    u32 kind = args[2];
    Unk_MoveRow row;
    f_DllField_00002430(heap, move, &row);
    if (row.unk_4[2] == 0) {
        switch (kind) {
        case 0x16:
            kind = 0;
            break;
        case 0x17:
            kind = 10;
            break;
        case 0x18:
            kind = 2;
            break;
        case 0x19:
            kind = 0x12;
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    } else if (static_cast<u16>(mode) < 5000) {
        switch (kind) {
        case 0x16:
            kind = 3;
            break;
        case 0x17:
            kind = 8;
            break;
        case 0x18:
            kind = 5;
            break;
        case 0x19:
            kind = 0x13;
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    } else {
        switch (kind) {
        case 0x16:
            kind = 4;
            break;
        case 0x17:
            kind = 9;
            break;
        case 0x18:
            kind = 6;
            break;
        case 0x19:
            kind = 0x14;
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return kind;
}

//! DllField:0x0005C034 ScrCmd_CallFieldDispPokePortrait
extern "C" s32 ScrCmd_CallFieldDispPokePortrait(Unk_Script* script, const s32* args) {
    u32 kind = args[1];
    u32 index = args[2];
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    u8* part = level->m_game->m_save + 0x1FFF8;
    Unk_PassWalk pass;
    if (kind >= 2) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (kind == 0) {
        if (index >= 5) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        f_DllField_000030E0(part, index, reinterpret_cast<Unk_Pass*>(&pass));
        if (pass.unk_23 == 0) {
            return 0;
        }
    } else if (kind == 1) {
        if (index >= 15) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        f_DllField_000030E8(part, index, reinterpret_cast<Unk_Pass*>(&pass));
        if (pass.unk_23 == 0) {
            return 0;
        }
    }
    u32 motion;
    switch (pass.unk_24) {
    case 0:
        motion = 0x2D;
        break;
    case 1:
        motion = 0x28;
        break;
    case 2:
        motion = 0x2A;
        break;
    case 3:
        motion = 0x29;
        break;
    case 4:
        motion = 0x2C;
        break;
    default:
        motion = 0x2D;
        break;
    }
    Unk_Processes* processes = f_DllField_0007E7C0(level->unk_18);
    Unk_WalkParam param;
    param.unk_0 = pass.unk_0;
    param.unk_2 = pass.unk_2;
    param.unk_3 = pass.unk_3;
    param.unk_4 = pass.unk_22 != 0;
    param.unk_5 = false;
    param.unk_8 = pass.unk_4;
    f_DllField_0007E790(processes, reinterpret_cast<Unk_SaveCopy*>(&param), motion, -1, -1);
    f_DllField_0002C7E0(processes, 1);
    f_DllField_0002CD58(processes, 0, pass.unk_8);
    f_DllField_00002940(context);
    return 1;
}

//! DllField:0x00090008 f_DllField_00090008
extern "C" s32 f_DllField_00090008(Unk_Mover* mover, u8 direction) {
    if (mover->unk_24 == 4 || mover->unk_24 == 0xD || mover->unk_24 == 0xE || mover->unk_24 == 0xF ||
        mover->unk_24 == 0x10 || mover->unk_24 == 0x11 || mover->unk_24 == 0x12 || mover->unk_24 == 0x13) {
        return 0;
    }
    Unk_MapHolder* hnext = mover->unk_34->unk_10C;
    Unk_GridPosition next;
    f_DllField_0008F6EC(&next, hnext->unk_7C, hnext);
    Unk_MapHolder* hahead = mover->unk_34->unk_10C;
    Unk_GridPosition ahead;
    f_DllField_0008F6EC(&ahead, hahead->unk_7C, hahead);
    Unk_MapHolder* hhere = mover->unk_34->unk_10C;
    Unk_GridPosition here;
    f_DllField_0008F6EC(&here, hhere->unk_7C, hhere);
    bool jump = false;
    f_DllField_00000DC0(mover->unk_C, &here);
    f_DllField_00000CA8(mover->unk_C, direction, &ahead, 1);
    f_DllField_0008F50C(&next, &ahead);
    u32 kind;
    if (!f_DllField_00000D60(mover->unk_C, &next, &kind)) {
        return 0;
    }
    if (f_DllField_000046F0(kind)) {
        jump = true;
        f_DllField_00000CF8(direction, &next, 1);
        if (!f_DllField_00000D60(mover->unk_C, &next, &kind)) {
            return 0;
        }
    }
    if (f_DllField_00000D68(kind)) {
        return 0;
    }
    if (!f_DllField_000046F8(kind)) {
        return 0;
    }
    if (jump) {
        if (!f_DllField_00068884(mover, &here, direction, 2)) {
            return 2;
        }
    } else {
        if (!f_DllField_00068884(mover, &here, direction, 1)) {
            return 1;
        }
    }
    return 0;
}
