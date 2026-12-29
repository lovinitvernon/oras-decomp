// Script commands of a few instructions, first written by a tool from the instructions. The names are the
// game's own (config/as-v1.4/names.csv); fields are by offset until the classes have headers.
#include "types.h"

extern "C" u8 data_DllKawaigari_0010CD64[];

u32 f_DllKawaigari_00000238(u32, u32, u32);
u32 f_DllKawaigari_000006A8(u32, u32);
u32 f_DllKawaigari_00000B98(u32, u8 *, u32);
u32 f_DllKawaigari_00000BA0(u32, u32);
u32 f_DllKawaigari_00000C60(u32, u32);
u32 f_DllKawaigari_00000C68(u32, u32);
u32 f_DllKawaigari_0003C248(u32, u32, u32);
u32 f_DllKawaigari_0003EC4C(u32);
u32 f_DllKawaigari_00041598(u32);
u32 f_DllKawaigari_00042C4C(u32);

//! DllKawaigari:0x0003FC90 ScrCmd_CheckTouch
u8 ScrCmd_CheckTouch()
{
    return *(u8 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 488);
}

//! DllKawaigari:0x0003FD28 ScrCmd_ShowObject
u32 ScrCmd_ShowObject(u32 a0, u8 *a1)
{
    f_DllKawaigari_0003C248(*(u32 *)(data_DllKawaigari_0010CD64 + 4), *(u32 *)(a1 + 8), (*(u32 *)(a1 + 12) != 0));
    return 0;
}

//! DllKawaigari:0x0003FF4C ScrCmd_CheckRelease
u8 ScrCmd_CheckRelease()
{
    return *(u8 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 490);
}

//! DllKawaigari:0x0003FF60 ScrCmd_GetMicVolume
s8 ScrCmd_GetMicVolume()
{
    return *(s8 *)((u8 *)*(u32 *)data_DllKawaigari_0010CD64 + 18);
}

//! DllKawaigari:0x0003FFC0 ScrCmd_GetCakePara
void ScrCmd_GetCakePara(u32 a0, u8 *a1)
{
    f_DllKawaigari_00000B98(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 4) + 40), ((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 4) + 284) + 1), *(u32 *)(a1 + 4));
}

//! DllKawaigari:0x0003FFE0 ScrCmd_IsSEPlaying
void ScrCmd_IsSEPlaying(u32 a0, u8 *a1)
{
    f_DllKawaigari_00000BA0(*(u32 *)(a1 + 4), (u32)0xFFFFFFFF);
}

//! DllKawaigari:0x00040318 ScrCmd_ShowPokemon
u32 ScrCmd_ShowPokemon(u32 a0, u8 *a1)
{
    ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 132)) + 72)))(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 132), *(u32 *)(a1 + 4));
    return 0;
}

//! DllKawaigari:0x00040344 ScrCmd_CheckTouching
u8 ScrCmd_CheckTouching()
{
    return *(u8 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 489);
}

//! DllKawaigari:0x00040358 ScrCmd_EndFacialGame
u32 ScrCmd_EndFacialGame()
{
    f_DllKawaigari_00041598(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 44));
    return 1;
}

//! DllKawaigari:0x00040378 ScrCmd_LoadParameter
u32 ScrCmd_LoadParameter()
{
    f_DllKawaigari_0003EC4C(*(u32 *)(data_DllKawaigari_0010CD64 + 72));
    return 1;
}

//! DllKawaigari:0x000406E4 ScrCmd_CheckMenuButton
void ScrCmd_CheckMenuButton()
{
    f_DllKawaigari_00042C4C(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 44));
}

//! DllKawaigari:0x00040D00 ScrCmd_SetLoveCommandStep
u32 ScrCmd_SetLoveCommandStep(u32 a0, u8 *a1)
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 440) != 0) {
        *(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 440) + 14) = (u8)*(u32 *)(a1 + 4);
    }
    return 0;
}

//! DllKawaigari:0x00040E80 ScrCmd_CheckCalledByMonster
u32 ScrCmd_CheckCalledByMonster()
{
    return (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 40) != 0 ? *(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 40) + 28) : *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 40));
}

//! DllKawaigari:0x00040FE0 ScrCmd_SetCakeMenuButtonPassive
u32 ScrCmd_SetCakeMenuButtonPassive()
{
    f_DllKawaigari_00000238(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 72) + 44) + 72), (u32)0, (u32)0);
    return 1;
}

//! DllKawaigari:0x000412E8 ScrCmd_GetPadOn
u32 ScrCmd_GetPadOn()
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424);
    }
    return f_DllKawaigari_00000C60(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424), (u32)0);
}

//! DllKawaigari:0x00041428 ScrCmd_GetPadNow
u32 ScrCmd_GetPadNow()
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424);
    }
    return f_DllKawaigari_000006A8(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424), (u32)0);
}

//! DllKawaigari:0x0004144C ScrCmd_GetPadOff
u32 ScrCmd_GetPadOff()
{
    if (*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424);
    }
    return f_DllKawaigari_00000C68(*(u32 *)((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 424), (u32)0);
}

//! DllKawaigari:0x00041470 ScrCmd_GetTouchX
u16 ScrCmd_GetTouchX()
{
    return *(u16 *)(((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 256) + 228);
}

//! DllKawaigari:0x00041488 ScrCmd_GetTouchY
u16 ScrCmd_GetTouchY()
{
    return *(u16 *)(((u8 *)*(u32 *)(data_DllKawaigari_0010CD64 + 16) + 256) + 230);
}
