#include "DllBattle/BattleView.h"

// What the player chooses on the lower screen: opening, asking and closing its pages (guesses).

static void OpenSelect(Unk_ViewData* data) {
    if (data->select.unk_44 == 0) {
        data->select.unk_44 = 1;
        f_DllBattle_0005C3DC(&data->select, data->select.unk_45);
        data->unk_8 = 1;
    }
}

//! DllBattle:0x0003C084 f_DllBattle_0003C084
extern "C" bool f_DllBattle_0003C084(Unk_View* view) {
    data_DllBattle_00109364.Set(0xA76);
    switch (view->step) {
        case 0:
            if (!f_DllBattle_000ABBAC(view->data, view->unk_770)) {
                return false;
            }
            f_DllBattle_00036604(&view->data->select.unk_4C);
            view->step++;
        case 1:
            if (f_DllBattle_0005C618(view->data)) {
                OpenSelect(view->data);
                view->step = 0;
                return true;
            }
            break;
    }
    return false;
}

static void ShowText(Unk_ViewData* data, u32 a, u32 b, u32 c) {
    f_DllBattle_0005D648(data->text, a, b, c, 0, 0);
}

static void ShowLine(Unk_ViewData* data, u32 c) {
    ShowText(data, data->unk_8FC, 0, c);
}

//! DllBattle:0x0003F5A8 f_DllBattle_0003F5A8 set=fpreg
extern "C" u32 f_DllBattle_0003F5A8(Unk_View* view, u32 a, u32 b, u32 c) {
    data_DllBattle_00109364.Set(0xB78);
    if (view->IsSkipping()) {
        return 1;
    }
    f_DllBattle_000A64D8(view->data->unk_8FC, static_cast<u16>(a), static_cast<s8>(b));
    ShowLine(view->data, c);
    return 1;
}

static void OpenChoice(Unk_ViewData* data, u32 a, u32 c, u32 b) {
    f_DllBattle_0005BC68(data);
    data->unk_8 = 0;
    data->choice.unk_5 = 0;
    data->choice.unk_0 = a;
    data->choice.unk_4 = c;
    data->choice.unk_8 = 1;
    data->choice.unk_C = b;
    f_DllBattle_0004DE0C(data->unk_144, &data->choice);
    f_DllBattle_0004DCB4(data->unk_144);
}

//! DllBattle:0x0003F638 f_DllBattle_0003F638 set=fpreg
extern "C" void f_DllBattle_0003F638(Unk_View* view, u32 a, u32 b, u32 c, u32 d) {
    data_DllBattle_00109364.Set(0xAD2);
    view->unk_76C = a;
    view->unk_770 = d;
    OpenChoice(view->data, a, c, b);
    f_DllBattle_0005CC30(view->data);
}

//! DllBattle:0x0003F6C4 f_DllBattle_0003F6C4
extern "C" u32 f_DllBattle_0003F6C4(Unk_View* view, u8* result) {
    data_DllBattle_00109364.Set(0x1570);
    *result = 0;
    u32 answer = f_DllBattle_000AC1BC(view->data);
    switch (answer) {
        case 10:
        case 11:
        case 12:
        case 13:
            *result = answer - 10;
            return 1;
        case 2:
            *result = 4;
            return 1;
    }
    return 0;
}

static void HideMenu(Unk_ViewData* data) {
    data->select.pages[3]->SetShown(0);
    data->select.pages[3] = 0;
    data->select.unk_37 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(data->select.unk_18, 1);
}

static void HideSmall(Unk_ViewSmall* small) {
    small->unk_C = 0;
    small->unk_14 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(small->unk_8, 1);
}

//! DllBattle:0x0003F7B4 f_DllBattle_0003F7B4 set=fpreg
extern "C" void f_DllBattle_0003F7B4(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1555);
    Unk_ViewData* data = view->data;
    HideSmall(&data->small);
    HideMenu(data);
}

//! DllBattle:0x000418B4 f_DllBattle_000418B4
extern "C" bool f_DllBattle_000418B4(Unk_View* view) {
    data_DllBattle_00109364.Set(0x15A2);
    return f_DllBattle_000004E8(view->data->list.unk_18, 0) != 0;
}

//! DllBattle:0x00041A34 f_DllBattle_00041A34 set=fpreg
extern "C" void f_DllBattle_00041A34(Unk_View* view, void* a, u32 b) {
    data_DllBattle_00109364.Set(0xA37);
    f_DllBattle_000AB7B8(view->data, a, 0);
    view->data->unk_4B8 = b;
}

//! DllBattle:0x00041A74 f_DllBattle_00041A74
extern "C" void f_DllBattle_00041A74(Unk_View* view, u32 a) {
    data_DllBattle_00109364.Set(0xA23);
    ShowLine(view->data, a);
}

static void OpenPokemon(Unk_ViewData* data, u32 a, u32 b) {
    data->unk_280 = f_DllBattle_0007C71C(data->view->PartyOf(), a);
    data->unk_284 = b;
    data->unk_3C = 0;
}

//! DllBattle:0x00041AC0 f_DllBattle_00041AC0
extern "C" void f_DllBattle_00041AC0(Unk_View* view, u32 a, u32 b) {
    data_DllBattle_00109364.Set(0x1566);
    OpenPokemon(view->data, a, b);
}

//! DllBattle:0x00042448 f_DllBattle_00042448
extern "C" void f_DllBattle_00042448(Unk_View* view) {
    data_DllBattle_00109364.Set(0xA9B);
    view->step = 0;
}

static void PlayWith2(Unk_View* view, u32 sound, u32 c, s32 b) {
    if (!view->IsSkipping2()) {
        f_DllBattle_00000240(sound, 0, b, c);
    }
}

static void PlayLater(Unk_View* view, u32 sound) {
    PlayWith2(view, sound, 0, -1);
}

static void Redraw(Unk_ViewList* list) {
    f_DllBattle_000648E8(list->unk_10, list->unk_4);
}

//! DllBattle:0x000425C0 f_DllBattle_000425C0 set=fpreg
extern "C" void f_DllBattle_000425C0(Unk_View* view) {
    data_DllBattle_00109364.Set(0x15CF);
    Redraw(&view->data->list);
    PlayLater(view, 0x60000);
}

static void OpenPair(Unk_ViewData* data, u32 a, u32 b) {
    f_DllBattle_0005BC68(data);
    data->unk_8 = 0;
    data->choice.unk_5 = 1;
    data->choice.unk_6 = a;
    data->choice.unk_7 = b;
    data->choice.unk_8 = 1;
    f_DllBattle_0004DE0C(data->unk_144, &data->choice);
}

//! DllBattle:0x00042714 f_DllBattle_00042714
extern "C" void f_DllBattle_00042714(Unk_View* view, u32 a, u32 b) {
    data_DllBattle_00109364.Set(0xAFE);
    view->unk_770 = 0;
    OpenPair(view->data, a, b);
}

//! DllBattle:0x00045D80 f_DllBattle_00045D80
extern "C" void f_DllBattle_00045D80(Unk_View* view, void* a, u32 b, Unk_ViewAnswer* c) {
    data_DllBattle_00109364.Set(0x7BF);
    view->state = 0;
    view->unk_760 = a;
    view->unk_764 = c;
    view->unk_6C4 = b;
    view->data->unk_40 = b;
    view->unk_262 = 0;
}

//! DllBattle:0x00046DE0 f_DllBattle_00046DE0
extern "C" u8 f_DllBattle_00046DE0(Unk_View* view) {
    data_DllBattle_00109364.Set(0x144F);
    return view->data->unk_229;
}

static void OpenMoves(Unk_ViewData* data, u32 index, u32 b) {
    data->unk_40 = index;
    data->unk_43[index] = 0;
    f_DllBattle_00037434(&data->select, index, b);
    data->select.unk_3F = 0;
}

//! DllBattle:0x00046E08 f_DllBattle_00046E08 set=fpreg
extern "C" void f_DllBattle_00046E08(Unk_View* view, void* a, u8 index, u32 b, Unk_ViewAnswer* c) {
    data_DllBattle_00109364.Set(0x74B);
    view->state = 0;
    view->unk_760 = a;
    view->unk_764 = c;
    view->unk_262 = 0;
    OpenMoves(view->data, index, b);
    view->user = view->PositionOf(view->v95(index));
}

static void ShowMoveIn(Unk_ViewSelect* select, u32 a, u32 move) {
    u32 args[2];
    if (select->pages[0] != 0) {
        select->pages[0]->SetShown(0);
    }
    if (select->pages[1] != 0) {
        select->pages[1]->SetShown(0);
    }
    f_DllBattle_000D2868(select, args, a, move);
    select->pages[2]->Open(args);
    select->pages[2]->Start();
    select->pages[2]->SetShown(1);
    select->pages[3] = select->pages[2];
    select->unk_37 = 3;
    select->unk_38 = a;
}

static void ShowMove(Unk_ViewData* data, u32 a, u32 move) {
    data->unk_38 = 0;
    ShowMoveIn(&data->select, a, move);
}

//! DllBattle:0x00046E9C f_DllBattle_00046E9C
extern "C" void f_DllBattle_00046E9C(Unk_View* view, u32 a, void* b, Unk_ViewAnswer* c) {
    data_DllBattle_00109364.Set(0x8F5);
    view->unk_760 = b;
    view->unk_764 = c;
    u16 move = c->rest;
    ShowMove(view->data, a, move);
}

//! DllBattle:0x00047314 f_DllBattle_00047314
extern "C" void f_DllBattle_00047314(Unk_View* view) {
    data_DllBattle_00109364.Set(0x8EC);
    HideMenu(view->data);
}

//! DllBattle:0x000472CC f_DllBattle_000472CC
extern "C" u8 f_DllBattle_000472CC(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1447);
    return view->data->unk_228;
}

//! DllBattle:0x00046828 f_DllBattle_00046828
extern "C" u16 f_DllBattle_00046828(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1438);
    return view->data->unk_224;
}

//! DllBattle:0x00047858 f_DllBattle_00047858
extern "C" void f_DllBattle_00047858(Unk_View* view) {
    data_DllBattle_00109364.Set(0x7B0);
    view->unk_760 = 0;
    view->unk_764 = 0;
    HideMenu(view->data);
}

//! DllBattle:0x000478B8 f_DllBattle_000478B8
extern "C" void f_DllBattle_000478B8(Unk_View* view) {
    data_DllBattle_00109364.Set(0x92F);
    HideMenu(view->data);
}

//! DllBattle:0x00047D48 f_DllBattle_00047D48
extern "C" void f_DllBattle_00047D48(Unk_View* view, u32 index, Unk_ViewAnswer* choices, Unk_ViewAnswer* c) {
    data_DllBattle_00109364.Set(0x7E9);
    view->unk_768 = choices;
    view->unk_760 = *reinterpret_cast<void**>(&choices[index * 2]);
    view->unk_764 = c;
    view->state = index == 0 ? 0 : 3;
    view->unk_6C4 = index;
    view->unk_700 = index != 0 ? view->unk_700 : 2;
    view->unk_6A9 = 0;
    view->unk_262 = 0;
    view->data->unk_40 = index;
}

static void Free(Unk_ViewData* data) {
    if (data->small.unk_10 != 0) {
        delete data->small.unk_10;
        data->small.unk_10 = 0;
    }
}

//! DllBattle:0x0007A148 f_DllBattle_0007A148 set=fpreg
extern "C" u32 f_DllBattle_0007A148(Unk_View* view, u8* result) {
    *result = 0;
    data_DllBattle_00109364.Set(0x153B);
    u32 answer = f_DllBattle_000AC7CC(view->data);
    if (answer != 0) {
        Free(view->data);
        switch (answer) {
            case 0x10:
                *result = 0;
                break;
            case 0x11:
                *result = 1;
                break;
        }
        return 1;
    }
    return answer;
}

static void OpenKind(Unk_ViewData* data, u32 kind) {
    data->unk_3C = 0;
    data->unk_24C = kind;
}

//! DllBattle:0x0007A1C8 f_DllBattle_0007A1C8
extern "C" void f_DllBattle_0007A1C8(Unk_View* view, u32 a, u32 b, u32 c, u32 kind) {
    data_DllBattle_00109364.Set(0x1530);
    OpenKind(view->data, kind);
    f_DllBattle_0005CC30(view->data);
}

//! DllBattle:0x0007A4C4 f_DllBattle_0007A4C4
extern "C" void f_DllBattle_0007A4C4(Unk_View* view) {
    data_DllBattle_00109364.Set(0xB9D);
    f_DllBattle_0007C058(view->data);
}

//! DllBattle:0x0007A56C f_DllBattle_0007A56C set=fpreg
extern "C" void f_DllBattle_0007A56C(Unk_View* view, void* a) {
    data_DllBattle_00109364.Set(0xB2A);
    if (!view->IsSkipping()) {
        f_DllBattle_000AB7B8(view->data, a, 0);
    }
}

static void FreeOne(Unk_ViewOwned*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

static void FreeAll(Unk_ViewData* data) {
    FreeOne(data->owned[4]);
    FreeOne(data->owned[3]);
    FreeOne(data->owned[2]);
    FreeOne(data->owned[1]);
    FreeOne(data->owned[0]);
}

//! DllBattle:0x0007AD6C f_DllBattle_0007AD6C
extern "C" bool f_DllBattle_0007AD6C(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1414);
    switch (view->step) {
        case 0:
            if (!f_DllBattle_000AB448(view->data)) {
                return false;
            }
            FreeAll(view->data);
            view->step++;
        case 1:
            if (f_DllBattle_0005C618(view->data)) {
                OpenSelect(view->data);
                view->step = 0;
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0007B5DC f_DllBattle_0007B5DC
extern "C" bool f_DllBattle_0007B5DC(Unk_View* view) {
    data_DllBattle_00109364.Set(0x947);
    return view->data->select.unk_37 == 0;
}

static void NextPage(Unk_ViewData* data) {
    switch (data->select.unk_37) {
        case 1:
            data->select.unk_37 = 5;
            break;
        case 2:
            data->select.unk_37 = 6;
            data->select.pages[1]->v8();
            break;
        case 3:
            data->select.unk_37 = 7;
            data->select.pages[2]->v8();
            break;
    }
}

//! DllBattle:0x0007B610 f_DllBattle_0007B610
extern "C" void f_DllBattle_0007B610(Unk_View* view) {
    data_DllBattle_00109364.Set(0x93E);
    NextPage(view->data);
}

static void Shut(Unk_ViewData* data) {
    data->unk_38 = 0;
    data->unk_41 = 0;
    f_DllBattle_0005CC30(data);
}

//! DllBattle:0x0007B7C4 f_DllBattle_0007B7C4
extern "C" u32 f_DllBattle_0007B7C4(Unk_View* view) {
    data_DllBattle_00109364.Set(0x76A);
    if (f_DllBattle_00001228() == 0) {
        switch (view->state) {
            case 0:
                view->state = 1;
                break;
            case 1:
                Shut(view->data);
                view->state = 2;
                break;
            case 2: {
                u8 answer = f_DllBattle_000ACB7C(view->data);
                if (answer != 0) {
                    view->unk_6A8 = answer;
                    view->state = 3;
                }
                break;
            }
            case 3:
                view->unk_760 = 0;
                view->unk_764 = 0;
                switch (view->unk_6A8) {
                    case 3:
                        return 1;
                    case 4:
                        return 2;
                    case 5:
                        return 4;
                    case 6:
                        return 3;
                }
                break;
        }
    }
    return 0;
}
