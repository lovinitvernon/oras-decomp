#include "DllBattle/BattleView.h"

// What the player sees of a turn: starting an effect and asking whether it is over (guesses).

//! DllBattle:0x0003A284 f_DllBattle_0003A284 set=fpreg
extern "C" bool f_DllBattle_0003A284(Unk_View* view) {
    data_DllBattle_00109364.Set(0x109D);
    if (f_DllBattle_0005D954(view, 0)) {
        f_DllBattle_00061A18(view, 0, 0);
        f_DllBattle_0005E740(&view->data->message);
        return true;
    }
    return false;
}

//! DllBattle:0x0003BCFC f_DllBattle_0003BCFC
extern "C" bool f_DllBattle_0003BCFC(Unk_View* view) {
    data_DllBattle_00109364.Set(0x126D);
    if (view->state != 0) {
        return true;
    }
    return f_DllBattle_0005D954(view, 0);
}

//! DllBattle:0x0003DD10 f_DllBattle_0003DD10
extern "C" u32 f_DllBattle_0003DD10(Unk_View* view) {
    data_DllBattle_00109364.Set(0xED0);
    f_DllBattle_0005E740(&view->data->message);
    return 1;
}

//! DllBattle:0x0003EF70 f_DllBattle_0003EF70
extern "C" bool f_DllBattle_0003EF70(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1293);
    if (view->state != 0) {
        return true;
    }
    return f_DllBattle_0005D954(view, 0);
}

//! DllBattle:0x0003F748 f_DllBattle_0003F748 set=fpreg
extern "C" bool f_DllBattle_0003F748(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1130);
    if (view->state == 0xFF) {
        return true;
    }
    if (f_DllBattle_0005D954(view, 0)) {
        f_DllBattle_00061A18(view, 0, 0);
        f_DllBattle_0005E740(&view->data->message);
        return true;
    }
    return false;
}

static bool Done(Unk_View* view) {
    data_DllBattle_00109364.Set(0x109D);
    if (f_DllBattle_0005D954(view, 0)) {
        f_DllBattle_00061A18(view, 0, 0);
        f_DllBattle_0005E740(&view->data->message);
        return true;
    }
    return false;
}

//! DllBattle:0x000422A0 f_DllBattle_000422A0
extern "C" bool f_DllBattle_000422A0(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1A97);
    switch (view->state) {
        case 0:
            if (!Done(view)) {
                break;
            }
            return true;
        case 100:
            if (view->unk_1B0 != -1 && !f_DllBattle_000010D0(view->unk_CC, &view->unk_1B8[view->unk_1B0])) {
                break;
            }
            f_DllBattle_0003B794(view);
            return true;
        case 200:
            f_DllBattle_0005C964(view);
            return true;
    }
    return false;
}

static void Clear(Unk_View* view, u8 none) {
    u8* targets = view->targets;
    f_DllBattle_0007611C(targets, none);
    view->user = none;
    view->target = none;
    view->mirrored = 0;
}

static void Reset(Unk_View* view) {
    Clear(view, 0xFF);
}

//! DllBattle:0x00042680 f_DllBattle_00042680 set=fpreg
extern "C" void f_DllBattle_00042680(Unk_View* view, u32 user) {
    data_DllBattle_00109364.Set(0x1209);
    Reset(view);
    view->user = user;
    if (!view->models[user]->IsReady() && view->models[view->user]->unk_194 == 0) {
        view->state = 0x64;
    } else {
        view->unk_6B8 = 0;
        view->state = 1;
    }
}

//! DllBattle:0x00042778 f_DllBattle_00042778
extern "C" bool f_DllBattle_00042778(Unk_View* view) {
    data_DllBattle_00109364.Set(0xE62);
    bool done = true;
    for (s32 i = 0; i < 6; i++) {
        if (view->targets[i] != 0xFF) {
            if (!f_DllBattle_0003E708(view, view->targets[i], view->unk_6B8 - i * 10)) {
                done = false;
            }
        }
    }
    view->unk_6B8++;
    if (done) {
        f_DllBattle_0005E740(&view->data->message);
    }
    return done;
}

//! DllBattle:0x000449F8 f_DllBattle_000449F8 set=fpreg
extern "C" void f_DllBattle_000449F8(Unk_View* view, u32 count, u8* pokemon) {
    data_DllBattle_00109364.Set(0xE44);
    f_DllBattle_0007611C(view->targets, 0xFF);
    view->unk_70C[0] = 0;
    view->unk_70C[1] = 0;
    view->unk_70C[2] = 0;
    view->unk_70C[3] = 0;
    view->unk_70C[4] = 0;
    view->unk_70C[5] = 0;
    for (u32 i = 0; i < count; i++) {
        u32 place = view->PositionOf(pokemon[i]);
        view->targets[i] = place;
        view->models[place]->v69(1);
        view->models[place]->v70(0);
        view->models[place]->v68(1, 0);
    }
    view->unk_6B8 = 0;
    view->state = 0;
    view->unk_6C0 = 0;
    view->unk_6DC = 0;
    f_DllBattle_00061A18(view, 0, 0);
    f_DllBattle_0005D600(view->data);
    view->v77();
}

static void Draw(Unk_ViewData* data) {
    for (s32 i = 0; i < 6; i++) {
        if (data->gauges[i] != 0) {
            data->gauges[i]->v7();
        }
    }
    f_DllBattle_0005E740(&data->message);
}

//! DllBattle:0x00044840 f_DllBattle_00044840 set=fpreg
extern "C" bool f_DllBattle_00044840(Unk_View* view) {
    data_DllBattle_00109364.Set(0x15FB);
    switch (view->state) {
        case 0:
            if (f_DllBattle_0005E560(view)) {
                view->state = 1;
                f_DllBattle_0005E13C(view, 0);
                for (s32 i = 0; i < 6; i++) {
                    Unk_ViewModel* model = view->unk_154[static_cast<u8>(i)];
                    if (model != 0 && model->IsShown()) {
                        f_DllBattle_0005CB4C(model, 1.0f);
                        f_DllBattle_0005CA54(model);
                    }
                }
            }
            break;
        case 1: {
            for (s32 i = 0; i < view->count; i++) {
                Unk_ViewData* data = view->data;
                u8 at = i;
                Unk_ViewGauge* gauge = data->gauges[at];
                if (gauge != 0) {
                    gauge->v3(data->view->PokemonAt(at));
                }
            }
            f_DllBattle_0005E740(&view->data->message);
            Draw(view->data);
            f_DllBattle_0005CC30(view->data);
            f_DllBattle_00061A18(view, 0, 0);
            f_DllBattle_000011C8(0, 2);
            view->state = 2;
            break;
        }
        case 2:
            return f_DllBattle_00000230();
    }
    return false;
}

//! DllBattle:0x00045784 f_DllBattle_00045784 set=fpreg
extern "C" bool f_DllBattle_00045784(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1A50);
    switch (view->state) {
        case 0:
            if (!Done(view)) {
                break;
            }
        case 0x64:
            return true;
    }
    return false;
}

//! DllBattle:0x000459AC f_DllBattle_000459AC
extern "C" void f_DllBattle_000459AC(Unk_View* view) {
    data_DllBattle_00109364.Set(0x15EF);
    view->unk_6B8 = 0;
    view->state = 0;
    view->unk_6C0 = 0;
    view->unk_881 = 0;
    view->unk_880 = 0;
}

//! DllBattle:0x00045CEC f_DllBattle_00045CEC
extern "C" void f_DllBattle_00045CEC(Unk_View* view, u32 user) {
    data_DllBattle_00109364.Set(0x11F2);
    Reset(view);
    view->user = user;
    if (!view->models[user]->IsReady() && view->models[view->user]->unk_194 == 0) {
        view->state = 0x64;
    } else {
        view->unk_6B8 = 0;
        view->state = 0;
    }
}

//! DllBattle:0x000456C4 f_DllBattle_000456C4
extern "C" void f_DllBattle_000456C4(Unk_View* view) {
    data_DllBattle_00109364.Set(0x60);
    view->state = 0;
}

static void Hush(Unk_ViewMusic* music) {
    music->unk_1C = 0;
    f_DllBattle_00001250(0x90004, 0);
    f_DllBattle_00001258(0x90004, 1.0f);
}

//! DllBattle:0x00046740 f_DllBattle_00046740
extern "C" bool f_DllBattle_00046740(Unk_View* view) {
    data_DllBattle_00109364.Set(0x65C);
    switch (view->state) {
        case 0:
            view->unk_6B8++;
            if (f_DllBattle_000011C0(0)) {
                f_DllBattle_00000268(1, 0, 8, 1);
            } else {
                f_DllBattle_00000268(2, 0, 8, 1);
            }
            view->state++;
            break;
        case 1:
            view->state++;
            break;
        case 2:
            Hush(view->unk_19C);
            return true;
    }
    return false;
}

//! DllBattle:0x00046854 f_DllBattle_00046854
extern "C" void f_DllBattle_00046854(Unk_View* view) {
    data_DllBattle_00109364.Set(0x15DF);
    view->unk_881 = 1;
    f_DllBattle_00000268(0, 0, 2, 0);
}

//! DllBattle:0x00046D20 f_DllBattle_00046D20
extern "C" void f_DllBattle_00046D20(Unk_View* view) {
    data_DllBattle_00109364.Set(0x654);
    view->state = 0;
    view->unk_6B8 = 0;
}

static void Tell(Unk_ViewData* data, u32 pokemon, u32 a) {
    Unk_ViewGauge* gauge = data->gauges[pokemon];
    if (gauge != 0) {
        f_DllBattle_00063DE8(gauge, a);
    }
}

static void Turn(Unk_ViewModel* model, u32 a) {
    if (model->unk_164 != 0) {
        f_DllBattle_00001248(model->unk_164, a);
    }
    model->unk_17E = a;
    f_DllBattle_00062E60(model);
}

//! DllBattle:0x00046D4C f_DllBattle_00046D4C set=fpreg
extern "C" void f_DllBattle_00046D4C(Unk_View* view, u32 a, u32 pokemon) {
    data_DllBattle_00109364.Set(0x17B1);
    Turn(view->models[pokemon], a);
    Tell(view->data, pokemon, a);
}

static void ShowGauge(Unk_ViewData* data, u8 pokemon, u32 shown) {
    if (data->gauges[pokemon] != 0) {
        data->gauges[pokemon]->v4(shown);
    }
}

//! DllBattle:0x00045900 f_DllBattle_00045900 set=fpreg
extern "C" void f_DllBattle_00045900(Unk_View* view, u32 pokemon, u32 shown) {
    data_DllBattle_00109364.Set(0x17D1);
    f_DllBattle_0005D7B0(view->data, pokemon);
    ShowGauge(view->data, pokemon, shown);
}

//! DllBattle:0x000473C0 f_DllBattle_000473C0
extern "C" bool f_DllBattle_000473C0(Unk_View* view) {
    data_DllBattle_00109364.Set(0x17BF);
    Unk_ViewData* data = view->data;
    for (s32 i = 0; i < 6; i++) {
        if (data->gauges[i] != 0 && data->gauges[i]->v6()) {
            return true;
        }
    }
    return false;
}

static void StartGauge(Unk_ViewData* data, u8 pokemon) {
    if (data->gauges[pokemon] != 0) {
        data->gauges[pokemon]->v5();
    }
}

//! DllBattle:0x00047CA8 f_DllBattle_00047CA8 set=fpreg
extern "C" void f_DllBattle_00047CA8(Unk_View* view, u32 pokemon) {
    data_DllBattle_00109364.Set(0x17E7);
    f_DllBattle_0005D7B0(view->data, pokemon);
    StartGauge(view->data, pokemon);
}

//! DllBattle:0x00077CD0 f_DllBattle_00077CD0
extern "C" void f_DllBattle_00077CD0(Unk_View* view, u32 pokemon) {
    data_DllBattle_00109364.Set(0x1183);
    view->state = 0;
    Unk_ViewData* data = view->data;
    u32 place = view->PositionOf(pokemon);
    u32 side;
    if (data->view->Mode() == 4) {
        side = place != 0;
    } else {
        side = place & 1;
    }
    if (data->shown.unk_BD[side] == 0) {
        view->state = 0xFF;
    } else {
        f_DllBattle_0005DAB4(view->data, view->PositionOf(pokemon));
    }
}

//! DllBattle:0x00077E40 f_DllBattle_00077E40
extern "C" u32 f_DllBattle_00077E40(Unk_View* view) {
    data_DllBattle_00109364.Set(0x13BD);
    return f_DllBattle_00039F08(view) != 0;
}

//! DllBattle:0x000786B8 f_DllBattle_000786B8
extern "C" void f_DllBattle_000786B8(Unk_View* view) {
    data_DllBattle_00109364.Set(0x106F);
    view->unk_74C = 0;
    view->state = 0;
}

//! DllBattle:0x000789E8 f_DllBattle_000789E8 set=fpreg
extern "C" u32 f_DllBattle_000789E8(Unk_View* view) {
    data_DllBattle_00109364.Set(0x10F2);
    if (view->state == 0xFF) {
        return 1;
    }
    if (f_DllBattle_0005D954(view, 0) == 0) {
        return 0;
    }
    f_DllBattle_00061A18(view, 0, 0);
    f_DllBattle_0005E740(&view->data->message);
    return 1;
}

static void HidePane(void* layout, u32 pane) {
    f_DllBattle_00000540(layout, pane)->unk_B7 &= 0xFE;
}

static void HidePlate(Unk_ViewPlates* plates, u32 second) {
    if (second != 0) {
        HidePane(plates->unk_14, 0x31);
        plates->unk_F9 = 0;
    } else {
        HidePane(plates->unk_14, 0x30);
        plates->unk_F8 = 0;
    }
}

static void Pick(Unk_ViewData* data, u32 second, u32 a, u32 b) {
    if (a != 0) {
        f_DllBattle_00064544(&data->plates, second, b);
    } else {
        HidePlate(&data->plates, second);
    }
}

//! DllBattle:0x00078F30 f_DllBattle_00078F30
extern "C" void f_DllBattle_00078F30(Unk_View* view, u32 second, u32 a, u32 b) {
    data_DllBattle_00109364.Set(0x1932);
    Pick(view->data, second, a, b);
}

//! DllBattle:0x0007AF14 f_DllBattle_0007AF14
extern "C" bool f_DllBattle_0007AF14(Unk_View* view) {
    data_DllBattle_00109364.Set(0x121F);
    switch (view->state) {
        case 0:
            f_DllBattle_0005E0A8(view, 0x29D);
            view->state = 10;
            break;
        case 1:
            f_DllBattle_0005E0A8(view, 0x29C);
            view->state = 10;
            break;
        case 10:
            if (f_DllBattle_0005D954(view, 0)) {
                return true;
            }
            break;
        case 20:
        case 100:
            return true;
    }
    return false;
}

//! DllBattle:0x0007AFCC f_DllBattle_0007AFCC
extern "C" void f_DllBattle_0007AFCC(Unk_View* view) {
    data_DllBattle_00109364.Set(0xC20);
    f_DllBattle_0005A934(view);
}

//! DllBattle:0x0007B0BC f_DllBattle_0007B0BC
extern "C" bool f_DllBattle_0007B0BC(Unk_View* view) {
    data_DllBattle_00109364.Set(0xBD3);
    switch (view->state) {
        case 0:
            if (view->unk_74B != 0) {
                return true;
            }
            f_DllBattle_0003BACC(view);
            view->state++;
            break;
        case 1:
            if (f_DllBattle_0003D5DC(view)) {
                f_DllBattle_0005E740(&view->data->message);
                return true;
            }
            break;
    }
    return false;
}
