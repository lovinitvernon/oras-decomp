// file: src/main/unsorted/f_DllPokeList_000054D0__DllPokeList_0x000054D0.cpp
#include "types.h"
//! DllPokeList:0x000054D0 f_DllPokeList_000054D0 set=fpreg
// Steps of the team list. All names are guesses.
struct Unk_ListPoint { f32 x; f32 y; };
struct Unk_ListArea { f32 values[8]; };
struct Unk_ListState {
    u8 pad_0[0x42];
    u8 unk_42;
    u8 unk_43[8];
};
struct Unk_ListPanel { u8 pad_0[0x54]; void* unk_54; };
struct Unk_ListHolder { u8 pad_0[0xC]; u32 unk_C; };
struct Unk_ListView {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[0xC];
    u32 unk_14;
    u8 pad_18[0x24];
    Unk_ListPanel* unk_3C;
    Unk_ListHolder* unk_40;
};
struct Unk_ListMenu {
    u8 pad_0[0x1C];
    Unk_ListState* unk_1C;
    u8 pad_20[4];
    Unk_ListView* unk_24;
    u8 pad_28[0x10];
    Unk_ListPoint unk_38;
    u32 unk_40;
};
extern "C" {
extern const Unk_ListPoint data_DllPokeList_00011238;
extern const Unk_ListArea data_DllPokeList_000123B0;
void f_DllPokeList_00000264(u32, u32, u32);
bool f_DllPokeList_00008378(Unk_ListMenu*);
void f_DllPokeList_000083DC(Unk_ListMenu*, u32, u32, u32);
void f_DllPokeList_00008A40(Unk_ListMenu*);
void f_DllPokeList_00008C88(Unk_ListMenu*, const Unk_ListArea*);
bool f_DllPokeList_00006DB8(Unk_ListView*, u32);
bool f_DllPokeList_0000052C(void*, u32);
bool f_DllPokeList_00000534(void*, u32);
void f_DllPokeList_0000053C(void*, u32);
void f_DllPokeList_00000544(void*, u32);
void* f_DllPokeList_00009A10(void*, u32);
void f_DllPokeList_00009164(Unk_ListPanel*, u32, void*);
void* f_DllPokeList_00009A60(Unk_ListState*, u32);
void f_DllPokeList_0000054C(u32, void*, u32, u32);
bool f_DllPokeList_00000554(u32);
void* f_DllPokeList_000001A4(void*, u32);
void f_DllPokeList_0000029C(void*, void*, u32);
void f_DllPokeList_000001CC(void*, void*, u32);
}
static inline void Reset(Unk_ListMenu* menu, const Unk_ListPoint& point, u8 state) {
    f_DllPokeList_00008A40(menu);
    menu->unk_38 = point;
    menu->unk_40 = state;
}
static inline u8 GetPlace(Unk_ListState* state, u32 at) {
    if (at >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        at = 0;
    }
    return state->unk_43[at];
}
static inline void Show(Unk_ListView* view, Unk_ListState* state) {
    u32 place = GetPlace(state, state->unk_42);
    f_DllPokeList_00009164(view->unk_3C, place, f_DllPokeList_00009A10(view->unk_4, place));
}
static inline void Hide(Unk_ListPanel* panel) {
    f_DllPokeList_0000053C(panel->unk_54, 0);
    f_DllPokeList_00000544(panel->unk_54, 0);
}
static inline void Attach(Unk_ListView* view) {
    f_DllPokeList_0000029C(&view->unk_14, f_DllPokeList_000001A4(&view->unk_40->unk_C, 0), 6);
}
static inline void Detach(Unk_ListView* view) {
    f_DllPokeList_000001CC(&view->unk_14, f_DllPokeList_000001A4(&view->unk_40->unk_C, 0), 6);
}
extern "C" bool f_DllPokeList_000054D0(Unk_ListMenu* menu) {
    switch (menu->unk_40) {
    case 0:
        {
            Unk_ListArea area = data_DllPokeList_000123B0;
            f_DllPokeList_00008C88(menu, &area);
            ++menu->unk_40;
        }
        return false;
    case 1:
        if (f_DllPokeList_00006DB8(menu->unk_24, menu->unk_1C->unk_42)) {
            menu->unk_40 = 2;
        } else {
            menu->unk_40 = 4;
        }
        break;
    case 2:
        if (f_DllPokeList_0000052C(menu->unk_24->unk_3C->unk_54, 0)) {
            Show(menu->unk_24, menu->unk_1C);
        }
        if (f_DllPokeList_00000534(menu->unk_24->unk_3C->unk_54, 0)) {
            Hide(menu->unk_24->unk_3C);
            f_DllPokeList_0000054C(0, f_DllPokeList_00009A60(menu->unk_1C, menu->unk_1C->unk_42), 0, 0);
            menu->unk_40 = 3;
        }
        break;
    case 3:
        if (f_DllPokeList_00000554(0)) {
            Attach(menu->unk_24);
            f_DllPokeList_000083DC(menu, 0xBE, 1, 0);
            menu->unk_40 = 4;
        }
        break;
    case 4:
        if (f_DllPokeList_00008378(menu)) {
            Detach(menu->unk_24);
            Unk_ListPoint point = data_DllPokeList_00011238;
            Reset(menu, point, 0);
        }
        break;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}
