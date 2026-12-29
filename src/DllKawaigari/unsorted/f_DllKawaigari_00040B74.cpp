// file: src/main/unsorted/f_DllKawaigari_00040B74__DllKawaigari_0x00040B74.cpp
// The same shape as DllKawaigari:0x00040520 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllKawaigari:0x00040B74 ScrCmd_GetBodyPositionY
struct Unk_Meter { u8 pad_0[0x154]; f32 value; };
struct Unk_Globals { u8 pad_0[0x10]; Unk_Meter* meter; };
extern "C" Unk_Globals data_DllKawaigari_0010CD64;
extern "C" s32 ScrCmd_GetBodyPositionY() { return (s32)data_DllKawaigari_0010CD64.meter->value; }
