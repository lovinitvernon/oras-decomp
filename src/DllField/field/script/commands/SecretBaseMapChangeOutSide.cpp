// Script command: SecretBaseMapChangeOutSide
#include "types.h"

// A script command that opens an area by its number.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_Ctx;
struct Unk_H10;

extern "C" {
Unk_Ctx* f_DllField_00001048();
Unk_H10* f_DllField_000034F8(u16 a0);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00001D38(u16 a0, Vec3* a1);
void f_DllField_00002940(void* a0);
void f_DllField_00002B80(void* a0, u32 a1, const Vec3* a2, u32 a3, u32 a4, u32 a5, bool a6, u32 a7, u32 a8, u32 a9);
void f_DllField_000034F0(void* a0, u32 a1);
void f_DllField_00003500(void* a0);
}

struct Unk_Save0 {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_GameC {
    u8 pad_0[0x1C];
    Unk_Save0* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xC];
    Unk_GameC* unk_C;
};

struct Unk_H10 {
    u8 pad_0[0x10];
    u16 unk_10;
};

//! DllField:0x000610B8 ScrCmd_SecretBaseMapChangeOutSide set=fpreg set=fpreg
extern "C" s32 ScrCmd_SecretBaseMapChangeOutSide(void* a0, const s32* args) {
    u8* flags;
    u16 area;
    u16 id = args[1];
    s32 on = args[2];
    Unk_Ctx* context = f_DllField_00001048();
    Unk_GameC* game = context->unk_C;
    flags = game->unk_1C->unk_0 + 0x20400;
    f_DllField_000034F0(game->unk_1C, 1);
    area = f_DllField_000034F8(id)->unk_10;
    Unk_Vector3 place(0.0f, 0.0f, 0.0f);
    f_DllField_00001D38(id, &place);
    place.z += 18.0f;
    f_DllField_00003500(flags);
    f_DllField_00000328(0xA001D, 0, -1, 0);
    f_DllField_00002B80(game, area, &place, 1, 0, 0, on != 0, 1, 0, 1);
    f_DllField_00002940(context);
    return 0;
}
