// Script commands of a few instructions, first written by a tool from the instructions. The names are the
// game's own (config/as-v1.4/names.csv); fields are by offset until the classes have headers.
#include "types.h"

u32 f_DllField_00000328(u32, u32, u32, u32);
u32 f_DllField_00000BC8(u32, u32);
u32 f_DllField_00000CD0(u32);
u32 f_DllField_00001048();
u32 f_DllField_00001080(u32, u32);
u32 f_DllField_00001870(u32, u32, u32);
u32 f_DllField_00001888(u32);
u32 f_DllField_00001D58(u32);
u32 f_DllField_000022D8(u16, u32);
u32 f_DllField_000023A8(u32);
u32 f_DllField_000024B0(u16);
u32 f_DllField_00002528();
u32 f_DllField_00002558(u16);
u32 f_DllField_000026D8(u32, u32);
u32 f_DllField_000026F0(u32, u32);
u32 f_DllField_00002738(u32);
u32 f_DllField_000028D0();
u32 f_DllField_000028E8(u32, u32);
u32 f_DllField_000028F0(u32);
u32 f_DllField_00002930(u32);
u32 f_DllField_00002940(u32);
u32 f_DllField_00002958(u32, u32);
u32 f_DllField_00002A58(u32, u32);
u32 f_DllField_00002A60(u32);
u32 f_DllField_00002A98(u32);
u32 f_DllField_00002BB0(u32, u32, u32);
u32 f_DllField_00002BB8(u32);
u32 f_DllField_00002BC0(u32);
u32 f_DllField_00002C08(u32, u32);
u32 f_DllField_00002E98(u32);
u32 f_DllField_00002F20(u32);
u32 f_DllField_00002F30(u32, u32);
u32 f_DllField_00002FA8(u32, u32);
u32 f_DllField_000030A0(u32);
u32 f_DllField_000030B8(u32, u32, u32);
u32 f_DllField_000035B8(u32, u32);
u32 f_DllField_00003698(u32);
u32 f_DllField_000036D8(u32);
u32 f_DllField_000036E0(u32);
u32 f_DllField_00003710(u32);
u32 f_DllField_00003738(u32);
u32 f_DllField_00003740(u32);
u32 f_DllField_00003780(u32);
u32 f_DllField_00003800(u32);
u32 f_DllField_00003818(u32, u32);
u32 f_DllField_00003838(u32, u32);
u32 f_DllField_00003840(u32, u32);
u32 f_DllField_00003848(u32);
u32 f_DllField_0007E1E0(u32);
u32 f_DllField_0007E2AC(u32, u32);
u32 f_DllField_0007E788(u32);
u32 f_DllField_0008786C(u32, u32, u32);
u32 f_DllField_0008C078(u32);
u32 f_DllField_00098214(u32);
u32 f_DllField_0009F720(u32);
u32 f_DllField_0009FB54(u32);
u32 f_DllField_000A0164(u32);
u32 f_DllField_000A01DC(u32);
u32 f_DllField_000DAD58(u32, u32);

//! DllField:0x0004BE10 ScrCmd_PocketGetID
void ScrCmd_PocketGetID(u32 a0, u8 *a1)
{
    f_DllField_000022D8((u16)*(u32 *)(a1 + 4), (u32)0xB);
}

//! DllField:0x0004C194 ScrCmd_GetReturnDir
void ScrCmd_GetReturnDir(u32 a0, u8 *a1)
{
    f_DllField_00000CD0((*(u32 *)(a1 + 4) & 0xFF));
}

//! DllField:0x0004C82C ScrCmd_ItemGetNutsID
void ScrCmd_ItemGetNutsID(u32 a0, u8 *a1)
{
    f_DllField_000023A8((*(u32 *)(a1 + 4) & 0xFF));
}

//! DllField:0x0004D5F0 ScrCmd_ItemIsMegaStone
void ScrCmd_ItemIsMegaStone(u32 a0, u8 *a1)
{
    f_DllField_000024B0((u16)*(u32 *)(a1 + 4));
}

//! DllField:0x0004DE10 ScrCmd_RomGetLanguageID
void ScrCmd_RomGetLanguageID()
{
    f_DllField_00002528();
}

//! DllField:0x0004E1D8 ScrCmd_IsContinueRecover
s8 ScrCmd_IsContinueRecover()
{
    u32 v0 = f_DllField_00001048();
    return *(s8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28) + 380) + 1);
}

//! DllField:0x0004E1F4 ScrCmd_ItemIsWazaMachine
void ScrCmd_ItemIsWazaMachine(u32 a0, u8 *a1)
{
    f_DllField_00002558((u16)*(u32 *)(a1 + 4));
}

//! DllField:0x0004F338 ScrCmd_PlayerSetKanjiMode
u32 ScrCmd_PlayerSetKanjiMode(u32 a0, u8 *a1)
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000026D8((u32)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28)) + 84992) + 872), (*(u32 *)(a1 + 4) != 0 ? 1 : *(u32 *)(a1 + 4)));
    return 0;
}

//! DllField:0x0004F880 ScrCmd_PlayCameraAnimation
u32 ScrCmd_PlayCameraAnimation()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_0009F720(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256));
    return 0;
}

//! DllField:0x0004F8CC ScrCmd_PokePartyRecoverAll
u32 ScrCmd_PokePartyRecoverAll()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002738(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28) + 20));
    return 0;
}

//! DllField:0x0004FA60 ScrCmd_SkyboxEventTimeReset
u32 ScrCmd_SkyboxEventTimeReset()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000026F0((u32)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28)) + 3824), (u32)0);
    return 0;
}

//! DllField:0x0004FF2C ScrCmd_DestroyCameraAnimation
u32 ScrCmd_DestroyCameraAnimation()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_0009FB54(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256));
    return 0;
}

//! DllField:0x0004FF4C ScrCmd_GetMirrorModelDrawFlag
u32 ScrCmd_GetMirrorModelDrawFlag()
{
    u32 v0 = f_DllField_00001048();
    return (*(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256) + 2940) + 636) != 0 ? 1 : *(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256) + 2940) + 636));
}

//! DllField:0x0004FFE4 ScrCmd_IsReadyCameraAnimation
bool ScrCmd_IsReadyCameraAnimation()
{
    u32 v0 = f_DllField_00001048();
    return (*(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256)) == 4);
}

//! DllField:0x00050A54 ScrCmd_IsPlayingCameraAnimation
bool ScrCmd_IsPlayingCameraAnimation()
{
    u32 v0 = f_DllField_00001048();
    return (*(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256) + 16) == 0);
}

//! DllField:0x00050E90 ScrCmd_SetCameraAnimationEndFrame
u32 ScrCmd_SetCameraAnimationEndFrame()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000A0164(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256));
    return 0;
}

//! DllField:0x00051058 ScrCmd_SetCameraAnimationBeginFrame
u32 ScrCmd_SetCameraAnimationBeginFrame()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000A01DC(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256));
    return 0;
}

//! DllField:0x00051804 ScrCmd_RegionGet
void ScrCmd_RegionGet()
{
    f_DllField_000028D0();
}

//! DllField:0x00051980 ScrCmd_HideItemInit
u32 ScrCmd_HideItemInit()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000028E8(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28) + 392), (u32)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28)) + 65536) + 12608));
    return 0;
}

//! DllField:0x000519B8 ScrCmd_EVCameraBind
u32 ScrCmd_EVCameraBind()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000028F0((u32)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256) + 2720) + 420));
    return 0;
}

//! DllField:0x00051D54 ScrCmd_VoiceIsEnd
void ScrCmd_VoiceIsEnd()
{
    f_DllField_00002930((u32)0);
}

//! DllField:0x00052184 ScrCmd_SEIsPlaying
void ScrCmd_SEIsPlaying(u32 a0, u8 *a1)
{
    f_DllField_00000BC8(*(u32 *)(a1 + 4), (u32)0xFFFFFFFF);
}

//! DllField:0x000524D4 ScrCmd_MotionSEPlay
u32 ScrCmd_MotionSEPlay(u32 a0, u8 *a1)
{
    f_DllField_00001D58(*(u32 *)(a1 + 4));
    return 0;
}

//! DllField:0x00053098 ScrCmd_EndMotionBlur
u32 ScrCmd_EndMotionBlur()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_0007E788(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256));
    f_DllField_00002958(*(u32 *)((u8 *)v0 + 28), (u32)0x40);
    return 0;
}

//! DllField:0x000534B8 ScrCmd_OffMotionBlur
u32 ScrCmd_OffMotionBlur()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002A98(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256) + 3008));
    return 0;
}

//! DllField:0x000534DC ScrCmd_PlayerGetForm
u8 ScrCmd_PlayerGetForm()
{
    u32 v0 = f_DllField_00001048();
    return *(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 356) + 36);
}

//! DllField:0x000542B8 ScrCmd_SpMotionDelete
u32 ScrCmd_SpMotionDelete()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_0008C078(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72));
    f_DllField_00001888(v1);
    f_DllField_00002958(*(u32 *)((u8 *)v0 + 28), (u32)2);
    return 0;
}

//! DllField:0x0005521C ScrCmd_EventMapReplace
u32 ScrCmd_EventMapReplace(u32 a0, u8 *a1)
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002BB0(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28), *(u32 *)(a1 + 4), *(u32 *)((a1 + 4) + 4));
    return 0;
}

//! DllField:0x0005530C ScrCmd_InterviewCreate
u32 ScrCmd_InterviewCreate(u8 *a0)
{
    f_DllField_00002BB8(*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 144));
    return 0;
}

//! DllField:0x00055324 ScrCmd_InterviewDelete
u32 ScrCmd_InterviewDelete(u8 *a0)
{
    f_DllField_00002BC0(*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 144));
    return 0;
}

//! DllField:0x00055A20 ScrCmd_CallOozorawotobu
u32 ScrCmd_CallOozorawotobu()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002C08(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 24), (u32)0);
    f_DllField_00002A60(v0);
    f_DllField_00002940(v0);
    return 0;
}

//! DllField:0x00056C64 ScrCmd_ContactEncountEnd
u32 ScrCmd_ContactEncountEnd()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00098214(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 468));
    return 0;
}

//! DllField:0x000582EC ScrCmd_CallTeleportEffect
u32 ScrCmd_CallTeleportEffect()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_00002E98(*(u32 *)((u8 *)v0 + 12));
    f_DllField_00002A58(v0, v1);
    f_DllField_00002A60(v0);
    f_DllField_00002940(v0);
    return 0;
}

//! DllField:0x000584FC ScrCmd_CheckWinAllSuspend
u32 ScrCmd_CheckWinAllSuspend()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_000DAD58(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 412), (u32)0);
    return (v1 != 0 ? 1 : v1);
}

//! DllField:0x00058E24 ScrCmd_CallAnawohoruEffect
u32 ScrCmd_CallAnawohoruEffect()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_00002F20(*(u32 *)((u8 *)v0 + 12));
    f_DllField_00002A58(v0, v1);
    f_DllField_00002A60(v0);
    f_DllField_00002940(v0);
    return 0;
}

//! DllField:0x00059068 ScrCmd_CallHideItemEncount
u32 ScrCmd_CallHideItemEncount()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002940(v0);
    return 0;
}

//! DllField:0x000592D0 ScrCmd_GlobalGetChildParam
void ScrCmd_GlobalGetChildParam(u8 *a0, u8 *a1)
{
    f_DllField_00002F30(*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 144), *(u32 *)(a1 + 4));
}

//! DllField:0x00059304 ScrCmd_LayoutFadeRequestIn
u32 ScrCmd_LayoutFadeRequestIn()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_0007E2AC(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 364), (u32)1);
    return 0;
}

//! DllField:0x00059BC8 ScrCmd_GlobalGetParentParam
void ScrCmd_GlobalGetParentParam(u8 *a0, u8 *a1)
{
    f_DllField_00002FA8(*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 144), *(u32 *)(a1 + 4));
}

//! DllField:0x00059BFC ScrCmd_LayoutFadeRequestOut
u32 ScrCmd_LayoutFadeRequestOut()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_0007E2AC(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 364), (u32)0);
    return 0;
}

//! DllField:0x0005AFC8 ScrCmd_IsYutakaEffectFinished
bool ScrCmd_IsYutakaEffectFinished()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_0008C078(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72));
    u32 v2 = f_DllField_0008786C(*(u32 *)((u8 *)v1 + 14016), (u32)0x27, (u32)0);
    return (v2 == 0);
}

//! DllField:0x0005B79C ScrCmd_CallAnanukenohimoEffect
u32 ScrCmd_CallAnanukenohimoEffect()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_000030A0(*(u32 *)((u8 *)v0 + 12));
    f_DllField_00002A58(v0, v1);
    f_DllField_00002A60(v0);
    f_DllField_00002940(v0);
    return 0;
}

//! DllField:0x0005BC30 ScrCmd_GetRockCrashItemTableNo
u8 ScrCmd_GetRockCrashItemTableNo()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_000030B8(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28) + 40), (u32)3, (u32)0);
    return *(u8 *)((u8 *)v1 + 4);
}

//! DllField:0x0005BCA0 ScrCmd_MapperBlockCalcPosClear
u32 ScrCmd_MapperBlockCalcPosClear()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_0007E1E0(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 268));
    f_DllField_00002958(*(u32 *)((u8 *)v0 + 28), (u32)0x80);
    f_DllField_00002940(v0);
    return 0;
}

//! DllField:0x0005C014 ScrCmd_PlaceNameSetNotCloseFlag
u32 ScrCmd_PlaceNameSetNotCloseFlag(u8 *a0, u8 *a1)
{
    *(u8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 144) + 330) = (u8)(*(u32 *)(a1 + 4) != 0 ? 1 : *(u32 *)(a1 + 4));
    return 0;
}

//! DllField:0x0005C948 ScrCmd_IsBootRekkuzaDescentFinished
bool ScrCmd_IsBootRekkuzaDescentFinished()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_0008C078(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72));
    u32 v2 = f_DllField_0008786C(*(u32 *)((u8 *)v1 + 14016), (u32)0x22, (u32)0);
    return (v2 == 0);
}

//! DllField:0x0005CE88 ScrCmd_SEPlay
u32 ScrCmd_SEPlay(u32 a0, u8 *a1)
{
    f_DllField_00000328(*(u32 *)(a1 + 4), (u32)0, (u32)0xFFFFFFFF, (u32)0);
    return 0;
}

//! DllField:0x0005CEA8 ScrCmd_SEStop
u32 ScrCmd_SEStop(u32 a0, u8 *a1)
{
    f_DllField_00001870(*(u32 *)(a1 + 4), (u32)0, (u32)0xFFFFFFFF);
    return 0;
}

//! DllField:0x0005F744 ScrCmd_SodateyaEggDelete
u32 ScrCmd_SodateyaEggDelete(u32 a0, u8 *a1)
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00001080((u32)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28)) + 103424) + 984), (*(u32 *)(a1 + 4) & 0xFF));
    return 0;
}

//! DllField:0x00061C20 ScrCmd_SecretBaseTalkAppChangeBefore
u32 ScrCmd_SecretBaseTalkAppChangeBefore()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000035B8(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28), (u32)1);
    return 0;
}

//! DllField:0x0009503C ScrCmd_AddWinCount
u32 ScrCmd_AddWinCount()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00003698(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100));
    return 0;
}

//! DllField:0x00095400 ScrCmd_SetupAiPartner
u32 ScrCmd_SetupAiPartner()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000036D8(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100));
    return 0;
}

//! DllField:0x0009541C ScrCmd_BattleHouse_End
u32 ScrCmd_BattleHouse_End()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_000036E0((u32)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28)) + 102400) + 1504));
    return 0;
}

//! DllField:0x0009553C ScrCmd_BattleHouse_GetBgm
u32 ScrCmd_BattleHouse_GetBgm()
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_00003710((u32)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 28)) + 102400) + 1504));
    if ((s32)v1 < 0) {
        return 0;
    }
    if ((s32)v1 <= 3) {
        return v1;
    }
    return 0;
}

//! DllField:0x00095574 ScrCmd_BattleHouse_IsComm
s8 ScrCmd_BattleHouse_IsComm()
{
    u32 v0 = f_DllField_00001048();
    return *(s8 *)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100) + 2560) + 225);
}

//! DllField:0x00095728 ScrCmd_BattleHouse_IsParent
s8 ScrCmd_BattleHouse_IsParent()
{
    u32 v0 = f_DllField_00001048();
    return *(s8 *)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100) + 2816) + 124);
}

//! DllField:0x00095744 ScrCmd_BattleInstWorkCreate
u32 ScrCmd_BattleInstWorkCreate()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00003738(*(u32 *)((u8 *)v0 + 12));
    return 0;
}

//! DllField:0x0009575C ScrCmd_BattleInstWorkDelete
u32 ScrCmd_BattleInstWorkDelete()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00003740(*(u32 *)((u8 *)v0 + 12));
    return 0;
}

//! DllField:0x00095774 ScrCmd_GetRomFriendDataCode
u32 ScrCmd_GetRomFriendDataCode()
{
    u32 v0 = f_DllField_00001048();
    return *(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100) + 2736);
}

//! DllField:0x00095B3C ScrCmd_BattleHouse_IsBattleBoxUsed
s8 ScrCmd_BattleHouse_IsBattleBoxUsed()
{
    u32 v0 = f_DllField_00001048();
    return *(s8 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100) + 44);
}

//! DllField:0x00095CCC ScrCmd_TrialHouse_AddBtlResultPoint
u32 ScrCmd_TrialHouse_AddBtlResultPoint()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00003780(*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100));
    return 0;
}

//! DllField:0x00095EC8 ScrCmd_GetRank
s8 ScrCmd_GetRank()
{
    u32 v0 = f_DllField_00001048();
    return *(s8 *)(((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 100) + 2048) + 56);
}

//! DllField:0x00096120 ScrCmd_ShakeCameraEndAll
u32 ScrCmd_ShakeCameraEndAll()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00003800((u32)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 72) + 256) + 2720) + 724));
    return 0;
}

//! DllField:0x000961E4 ScrCmd_IEGetOBJID
u32 ScrCmd_IEGetOBJID(u8 *a0)
{
    return *(u32 *)((u8 *)*(u32 *)(a0 + 68) + 148);
}

//! DllField:0x00096278 ScrCmd_IESendMessage
u32 ScrCmd_IESendMessage(u8 *a0, u8 *a1)
{
    f_DllField_00003818(*(u32 *)(a0 + 68), (*(u32 *)(a1 + 4) & 0xFF));
    return 0;
}

//! DllField:0x000962B0 ScrCmd_IEReceiveState
u8 ScrCmd_IEReceiveState(u8 *a0)
{
    return *(u8 *)((u8 *)*(u32 *)(a0 + 68) + 160);
}

//! DllField:0x00096548 ScrCmd_IEDelete
u32 ScrCmd_IEDelete(u32 a0, u8 *a1)
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00003838(*(u32 *)((u8 *)v0 + 20), (u16)*(u32 *)(a1 + 4));
    return 0;
}

//! DllField:0x0009656C ScrCmd_IEIsAIEnd
u32 ScrCmd_IEIsAIEnd(u8 *a0)
{
    u32 v0 = f_DllField_00001048();
    u32 v1 = f_DllField_00003840(*(u32 *)((u8 *)v0 + 24), (u16)*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 148));
    if (v1 == 0) {
        return 1;
    }
    u32 v2 = f_DllField_00003848(v1);
    if (v2 != 0) {
        return 0;
    }
    return 1;
}

//! DllField:0x00097448 ScrCmd_AIGetOBJID
u32 ScrCmd_AIGetOBJID(u8 *a0)
{
    return *(u32 *)((u8 *)*(u32 *)(a0 + 68) + 152);
}

//! DllField:0x00097474 ScrCmd_AIStateGet
void ScrCmd_AIStateGet(u8 *a0)
{
    f_DllField_00003848(*(u32 *)((u8 *)*(u32 *)(a0 + 68) + 160));
}
