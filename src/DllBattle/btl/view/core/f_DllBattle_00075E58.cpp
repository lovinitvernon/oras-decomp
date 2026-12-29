// file: src/DllBattle/btl/view/core/f_DllBattle_00075E58.cpp
#include "DllBattle/BattleView.h"
// What the player sees of a pokemon that comes in (guesses).

//! DllBattle:0x00075E58 f_DllBattle_00075E58 set=fpreg
extern "C" {
bool f_DllBattle_000003F8(u32, s32);
void f_DllBattle_0005BC04(Unk_ViewData*, u32);
}
static bool IsAt(const Unk_ViewShown* shown, u32 a) {
    return f_DllBattle_000004E8(shown->unk_14, a) != 0;
}
static bool Is2(const Unk_ViewShown* shown, u32 a) {
    if (f_DllBattle_000004E8(shown->unk_14, a) == 0) {
        return false;
    }
    return true;
}
static bool IsPlaying(u32 sound) {
    return f_DllBattle_000003F8(sound, -1);
}
static bool IsOpen(const Unk_ViewShown* shown) {
    return shown->unk_BC == 0 ? IsAt(shown, 0) : IsAt(shown, 1);
}
static u32 Closed(const Unk_ViewShown* shown) {
    if (shown->unk_BC != 0) {
        return Is2(shown, 3);
    }
    return Is2(shown, 2);
}
static void PlayFor(Unk_View* view, u32 sound, u32 c, s32 b) {
    if (!view->IsSkipping2()) {
        f_DllBattle_00000240(sound, 0, b, c);
    }
}
extern "C" bool f_DllBattle_00075E58(Unk_View* view) {
    data_DllBattle_00109364.Set(0x11AA);
    switch (view->state) {
    case 0:
        f_DllBattle_0005DAB4(view->data, view->user);
        view->state++;
        break;
    case 1:
        if (IsOpen(&view->data->shown)) {
            f_DllBattle_0005BC04(view->data, view->user);
            PlayFor(view, 0xD025C, 0, -1);
            view->state++;
        }
        break;
    case 2:
        if (IsPlaying(0xD025C) && Closed(&view->data->shown)) {
            return true;
        }
        break;
    }
    return false;
}
