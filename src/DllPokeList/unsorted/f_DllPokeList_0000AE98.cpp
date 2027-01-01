// file: src/main/unsorted/f_DllPokeList_0000AE98.cpp
#include "types.h"
// A step of the team list: waits until a pokemon is chosen by button or touch, then marks its place and ends.
// All names are guesses.
struct Unk_ListPoint {
    f32 x;
    f32 y;
};
struct Unk_ListArea {
    f32 values[8];
};
struct Unk_ListState {
    u8 pad_0[0x40];
    u8 slots[3];  // the places chosen, 9 when none
    u8 order[8];
};
struct Unk_ListView;
struct Unk_ListMenu {
    u8 pad_0[0x1C];
    Unk_ListState* state;
    u8 pad_20[4];
    Unk_ListView* view;
    bool isChosen;
    u8 chosen;
    u8 pad_2A[0xE];
    Unk_ListPoint next;
    u32 step;
};
extern "C" {
extern const Unk_ListArea data_DllPokeList_00012210;
extern const Unk_ListPoint data_DllPokeList_00011238;
extern const Unk_ListPoint data_DllPokeList_00011260;
extern const s8 data_DllPokeList_000110DC[4];  // which of the four buttons are on
extern const s8 data_DllPokeList_000110E0[4];
extern const s8 data_DllPokeList_000110E4[4];
extern const s8 data_DllPokeList_000110E8[4];
void f_DllPokeList_00000264(u32, u32, u32);  // an assertion that does nothing
void f_DllPokeList_000004B4(u32 sound, u32, s32, u32);
void f_DllPokeList_00006EB4(Unk_ListMenu* menu);
void f_DllPokeList_00007A34(Unk_ListMenu* menu, u32 slot);
u32 f_DllPokeList_00007BDC(Unk_ListMenu* menu);
void f_DllPokeList_00007E9C(Unk_ListMenu* menu);
bool f_DllPokeList_00007F78(Unk_ListMenu* menu, u32 slot);
bool f_DllPokeList_00007FEC(Unk_ListMenu* menu, u32 slot, bool any);
void f_DllPokeList_00008108(Unk_ListView* view, u32 pokemon);
void f_DllPokeList_0000817C(Unk_ListMenu* menu, u32 slot, u32 pokemon);
void f_DllPokeList_000081E8(Unk_ListMenu* menu, const s8* buttons);
u32 f_DllPokeList_00008288(Unk_ListMenu* menu, u32 slot);
void f_DllPokeList_00008304(Unk_ListView* view, u32 place);
void f_DllPokeList_00008A40(Unk_ListMenu* menu);
void f_DllPokeList_00008C88(Unk_ListMenu* menu, const Unk_ListArea* area);
}
static inline void Reset(Unk_ListMenu* menu, const Unk_ListPoint& point, u32 step) {
    f_DllPokeList_00008A40(menu);
    menu->next = point;
    menu->step = step;
}
static void Confirm(Unk_ListMenu* menu) {
    f_DllPokeList_00007A34(menu, 0);
    const Unk_ListPoint& from = data_DllPokeList_00011260;
    Unk_ListPoint point = from;
    Reset(menu, point, 0);
}
static void Cancel(Unk_ListMenu* menu) {
    f_DllPokeList_00007A34(menu, 0);
    const Unk_ListPoint& from = data_DllPokeList_00011238;
    Unk_ListPoint point = from;
    Reset(menu, point, 0);
}
//! DllPokeList:0x0000AE98 f_DllPokeList_0000AE98 set=fpreg
extern "C" bool f_DllPokeList_0000AE98(Unk_ListMenu* menu) {
    switch (menu->step) {
    case 0: {
        Unk_ListArea area = data_DllPokeList_00012210;
        f_DllPokeList_00008C88(menu, &area);
        f_DllPokeList_00008304(menu->view, menu->state->slots[0]);
        menu->step++;
        return false;
    }
    case 1:
        switch (f_DllPokeList_00008288(menu, 0)) {
        case 1:
            f_DllPokeList_000081E8(menu, data_DllPokeList_000110DC);
            return false;
        case 2: {
            f_DllPokeList_000004B4(0x60006, 0, -1, 0);
            u8 pokemon = menu->chosen;
            f_DllPokeList_0000817C(menu, 0, pokemon);
            f_DllPokeList_00008108(menu->view, pokemon);
            f_DllPokeList_00006EB4(menu);
            Confirm(menu);
            break;
        }
        default:
        f_DllPokeList_000081E8(menu, data_DllPokeList_000110E0);
        if (f_DllPokeList_00007FEC(menu, 0, true)) {
            f_DllPokeList_00008A40(menu);
            menu->step = 3;
        } else if (f_DllPokeList_00007BDC(menu) != 6) {
            f_DllPokeList_000081E8(menu, data_DllPokeList_000110E4);
            menu->step = 2;
        } else if (!f_DllPokeList_00007F78(menu, 0)) {
            return false;
        }
        break;
        }
        break;
    case 2:
        switch (f_DllPokeList_00007BDC(menu)) {
        case 3:
            Cancel(menu);
            break;
        case 4:
        case 5:
            break;
        case 0:
        case 1:
        case 2:
            f_DllPokeList_00000264(0, 0, 0);
        case 6:
            f_DllPokeList_000081E8(menu, data_DllPokeList_000110E8);
            menu->step = 1;
            break;
        }
        break;
    case 3:
        f_DllPokeList_00007E9C(menu);
        if (menu->isChosen) {
            f_DllPokeList_000004B4(0x60006, 0, -1, 0);
            f_DllPokeList_0000817C(menu, 0, menu->chosen);
            f_DllPokeList_00006EB4(menu);
            Confirm(menu);
        }
        break;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}
