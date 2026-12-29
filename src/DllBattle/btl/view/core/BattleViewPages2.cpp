#include "DllBattle/BattleView.h"

// What the player sees of a pokemon that comes in (guesses).

extern "C" {
bool f_DllBattle_000003F8(u32, s32);
void f_DllBattle_0005BC04(Unk_ViewData*, u32);
}

static bool IsReady(Unk_View* view, u32 at) {
    return view->models[at] != 0 && view->models[at]->IsReady();
}

static void Begin(Unk_ViewData* data) {
    data->unk_9CC = 1;
    data->unk_9FC = 0;
    for (s32 i = 0; i < 10; i++) {
        data->unk_9D4[i] = 0.0f;
    }
    data->unk_A00 = 0;
    data->unk_9CD = 0;
}

//! DllBattle:0x0003BD34 f_DllBattle_0003BD34 set=fpreg
extern "C" void f_DllBattle_0003BD34(Unk_View* view, u32 pokemon) {
    data_DllBattle_00109364.Set(0x162E);
    if (IsReady(view, pokemon)) {
        Begin(view->data);
        view->unk_498 = 1;
    } else {
        view->state = 0x64;
    }
}

static bool IsAt(const Unk_ViewShown* shown, u32 a) {
    return f_DllBattle_000004E8(shown->unk_14, a) != 0;
}

static bool Opened(const Unk_ViewShown* shown) {
    return shown->unk_BC != 0 ? IsAt(shown, 1) : IsAt(shown, 0);
}

//! DllBattle:0x00077C50 f_DllBattle_00077C50
extern "C" bool f_DllBattle_00077C50(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1195);
    if (view->state == 0xFF || Opened(&view->data->shown)) {
        return true;
    }
    return false;
}

static bool IsPlaying(u32 sound) {
    return f_DllBattle_000003F8(sound, -1);
}

static bool IsOpen(const Unk_ViewShown* shown) {
    return shown->unk_BC == 0 ? IsAt(shown, 0) : IsAt(shown, 1);
}

static bool Closed(const Unk_ViewShown* shown) {
    return shown->unk_BC != 0 ? IsAt(shown, 3) : IsAt(shown, 2);
}

static void PlayFor(Unk_View* view, u32 sound, u32 c, s32 b) {
    if (!view->IsSkipping2()) {
        f_DllBattle_00000240(sound, 0, b, c);
    }
}

//! DllBattle:0x00078254 f_DllBattle_00078254 set=fpreg
extern "C" bool f_DllBattle_00078254(Unk_View* view, u32 pokemon) {
    data_DllBattle_00109364.Set(0x1166);
    if (view->state == 0xFF) {
        return true;
    }
    if (view->state == 0x64) {
        if (IsOpen(&view->data->shown)) {
            view->state = 0;
            f_DllBattle_0005BC04(view->data, view->PositionOf(pokemon));
            PlayFor(view, 0xD025C, 0, -1);
        }
    } else if (IsPlaying(0xD025C) && Closed(&view->data->shown)) {
        return true;
    }
    return false;
}
