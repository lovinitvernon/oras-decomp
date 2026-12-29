#include "DllField/ScriptCommand.h"
#include "Vec3.h"

// Commands of the field scripts, fifth part: see ScriptCommands.cpp.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

struct Unk_Camera3 {
    u8 unk_0[0x26];
    u8 pad_26[2];
};

struct Unk_Save;

struct Unk_ViewParam {
    u8 unk_0;
    Vec3 unk_4;
    Vec3 unk_10;
    f32 unk_1C;
    f32 unk_20;
    u8 unk_24;
    u8 unk_25;
};

u32 f_DllField_00000B28(Unk_SaveList* list);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
void f_DllField_00001858(Unk_CameraParam* a0);
void f_DllField_00003858(Unk_Camera3* a0, Unk_Camera3* a1, const Unk_CameraParam* a2);
void f_DllField_00000BF0(Unk_ScreenParts* a0, Vec3* a1);
void f_DllField_00001848(Unk_ScreenParts* a0, Vec3* a1);
f32 f_DllField_000018C0(Unk_ScreenParts* a0);
void f_DllField_00001D40(void* a0);
void f_DllField_000023C0(u8 a0, s32 a1, void* a2, Unk_Heap* heap, Unk_Game* game, u32 a5);
void f_DllField_000010D0(u8 a0, s32 a1, Unk_SaveItem* a2, Unk_Game* game, u32 a4, u32 a5);
void f_DllField_00002648(Unk_SaveItem* a0, u32 a1, u16 a2);
void f_DllField_00002650(Unk_SaveItem* a0, u16 a1);
void f_DllField_00002658(Unk_SaveItem* a0, u16 a1);
void f_DllField_00002660(Unk_SaveItem* a0, u32 a1, u16 a2);
void f_DllField_00002668(Unk_SaveItem* a0, u32 a1, u16 a2);
void f_DllField_00002C80(Unk_WordSet* words, u32 a1, void* a2);
void f_DllField_00002C88(Unk_WordSet* words, u32 a1, u16 a2);
void f_DllField_00002C90(Unk_WordSet* words, u32 a1, u32 a2);
void f_DllField_00002C98(Unk_Level* a0, Unk_Save* a1, Unk_Heap* heap, u16 a3, u32 a4, u8 a5);
void f_DllField_00002CA0(Unk_Level* a0, Unk_Save* a1, Unk_Heap* heap, u32 a3, u8 a4);

// Script command: PokeMemorySet
//! DllField:0x0004CB18 ScrCmd_PokeMemorySet set=fpreg
extern "C" s32 ScrCmd_PokeMemorySet(Unk_Script* script, const s32* args) {
    s16 index = args[1];
    u8 kind = args[2];
    s32 value = args[3];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_SaveList* list = game->unk_14;
    if (index == -2) {
        Unk_Heap* heap = f_DllField_00000278(8);
        u8* save = game->m_save;
        f_DllField_000023C0(kind, value, save + 0x3994, heap, game, 0);
    } else if (index == -1) {
        u16 count = f_DllField_00000B28(list);
        for (u32 i = 0; i < count; i++) {
            Unk_SaveItem* item = f_DllField_000010A8(list, i);
            if (item != 0) {
                f_DllField_000010D0(kind, value, item, game, 0, 0);
            } else {
                f_DllField_00000330(0, 0, 0);
            }
        }
    } else {
        if (f_DllField_00000B28(list) <= index || index < 0) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        Unk_SaveItem* item = f_DllField_000010A8(list, index);
        if (item != 0) {
            f_DllField_000010D0(kind, value, item, game, 0, 0);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}

// Script command: PokePartySetParam
//! DllField:0x0004EB6C ScrCmd_PokePartySetParam set=fpreg
extern "C" s32 ScrCmd_PokePartySetParam(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 kind = args[2];
    u16 value = args[3];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (f_DllField_00000B28(list) <= index) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    switch (kind) {
    case 1000:
        f_DllField_00002648(item, 0, value);
        break;
    case 1001:
        f_DllField_00002648(item, 1, value);
        break;
    case 1002:
        f_DllField_00002648(item, 2, value);
        break;
    case 1003:
        f_DllField_00002648(item, 3, value);
        break;
    case 1004:
        f_DllField_00002648(item, 4, value);
        break;
    case 1005:
        f_DllField_00002648(item, 5, value);
        break;
    case 1007:
        f_DllField_00002650(item, value);
        break;
    case 1006:
        f_DllField_00002658(item, value);
        break;
    case 1008:
        f_DllField_00002660(item, 0, value);
        break;
    case 1009:
        f_DllField_00002660(item, 1, value);
        break;
    case 1010:
        f_DllField_00002660(item, 2, value);
        break;
    case 1011:
        f_DllField_00002660(item, 3, value);
        break;
    case 1012:
        f_DllField_00002660(item, 4, value);
        break;
    case 1013:
        f_DllField_00002660(item, 5, value);
        break;
    case 1014:
        f_DllField_00002668(item, 0, value);
        break;
    case 1015:
        f_DllField_00002668(item, 1, value);
        break;
    case 1016:
        f_DllField_00002668(item, 2, value);
        break;
    case 1017:
        f_DllField_00002668(item, 3, value);
        break;
    case 1018:
        f_DllField_00002668(item, 4, value);
        break;
    case 1019:
        f_DllField_00002668(item, 5, value);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

// Script command: WordSetRegister
//! DllField:0x000565E0 ScrCmd_WordSetRegister set=fpreg
extern "C" s32 ScrCmd_WordSetRegister(Unk_Script* script, const s32* args) {
    u32 kind = args[1];
    s32 value = args[2];
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_Save* save = *reinterpret_cast<Unk_Save**>(context->m_work);
    switch (kind) {
    case 1: {
        u32 index = args[2];
        if (index >= 8) {
            f_DllField_00000330(0, 0, 0);
        }
        Unk_Context* now = f_DllField_00001048();
        f_DllField_00002C80(now->m_work->m_words, index, now->m_level->m_game->m_save + 0x129A0);
        break;
    }
    case 5: {
        u32 index = args[2];
        u16 number = args[3];
        if (index >= 8) {
            f_DllField_00000330(0, 0, 0);
        }
        f_DllField_00002C88(f_DllField_00001048()->m_work->m_words, index, number);
        break;
    }
    case 0x15: {
        u32 index = args[2];
        u32 number = args[3];
        if (index >= 8) {
            f_DllField_00000330(0, 0, 0);
        }
        f_DllField_00002C90(f_DllField_00001048()->m_work->m_words, index, number);
        break;
    }
    }
    if (kind >= 0x16 && kind <= 0x1D) {
        u16 number = args[3];
        f_DllField_00002C98(level, save, f_DllField_00000278(8), number, value, static_cast<u8>(kind - 0x16));
    } else if (kind >= 0x1E && kind <= 0x25) {
        f_DllField_00002CA0(level, save, f_DllField_00000278(8), value, static_cast<u8>(kind - 0x1E));
    }
    return 0;
}

// Script command: EVCameraSetInitParam
//! DllField:0x000967C0 ScrCmd_EVCameraSetInitParam set=fpreg
extern "C" s32 ScrCmd_EVCameraSetInitParam(Unk_Script* script, const s32* args) {
    Vec3 a;
    Vec3 b;
    Unk_ViewParam* view = reinterpret_cast<Unk_ViewParam*>(&f_DllField_00001048()->m_work->unk_28);
    Unk_ScreenParts* parts = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0;
    f_DllField_00000BF0(parts, &a);
    f_DllField_00001848(parts, &b);
    f_DllField_00001858(reinterpret_cast<Unk_CameraParam*>(view));
    view->unk_0 = 0;
    view->unk_4 = a;
    view->unk_10 = b;
    view->unk_1C = f_DllField_000018C0(parts) * 57.295776f;
    view->unk_20 = 0.0f;
    view->unk_25 = 2;
    view->unk_24 = 1;
    Unk_Camera3* camera = reinterpret_cast<Unk_Camera3*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
    f_DllField_00003858(camera, camera, reinterpret_cast<Unk_CameraParam*>(view));
    Unk_ScriptWork* work = f_DllField_00001048()->m_work;
    view = reinterpret_cast<Unk_ViewParam*>(&work->unk_50);
    view->unk_24 = 1;
    parts = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0;
    f_DllField_00000BF0(parts, &a);
    f_DllField_00001848(parts, &b);
    f_DllField_00001858(reinterpret_cast<Unk_CameraParam*>(view));
    view->unk_0 = 0;
    view->unk_4 = a;
    view->unk_10 = b;
    view->unk_1C = f_DllField_000018C0(parts) * 57.295776f;
    view->unk_20 = 0.0f;
    camera = reinterpret_cast<Unk_Camera3*>(&f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field)->unk_AA0->unk_1A4);
    f_DllField_00003858(camera, &camera[1], reinterpret_cast<Unk_CameraParam*>(view));
    f_DllField_00001D40(f_DllField_00001048()->m_work->unk_78);
    f_DllField_00001048();
    return 0;
}
