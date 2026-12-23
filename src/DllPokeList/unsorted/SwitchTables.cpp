#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_ListArea {
    f32 values[8];
};

struct Unk_ListPoint {
    f32 x;
    f32 y;
};

struct Unk_ListInput {
    u8 pad_0[0x29];
    u8 unk_29;
};

struct Unk_ListLayout {
    u8 pad_0[0xe4];
    void* unk_E4;
};

struct Unk_ListView {
    u8 pad_0[0x3c];
    Unk_ListLayout* unk_3C;
};

struct Unk_ListMenu {
    u8 pad_0[0x1c];
    Unk_ListInput* unk_1C;
    u8 pad_20[0x4];
    Unk_ListView* unk_24;
    u8 pad_28[0x14];
    Unk_ListPoint unk_3C;
    u32 unk_44;
};

extern "C" {
extern const Unk_ListPoint data_DllPokeList_000111F8;
extern const Unk_ListArea data_DllPokeList_000120F0;
void f_DllPokeList_00000264(u32, u32, u32);
void f_DllPokeList_0000040C(void*, u32);
bool f_DllPokeList_00008378(Unk_ListMenu*);
void f_DllPokeList_000083DC(Unk_ListMenu*, u32, u32, u32);
void f_DllPokeList_00008A40(Unk_ListMenu*);
void f_DllPokeList_00008C88(Unk_ListMenu*, const Unk_ListArea*);
}

static inline u32 GetText(u8 kind) {
    u32 text = 0;
    switch (kind) {
    case 1:
        text = 110;
        break;
    case 2:
        text = 111;
        break;
    case 3:
        text = 112;
        break;
    case 4:
        text = 113;
        break;
    case 5:
        text = 114;
        break;
    case 6:
        text = 115;
        break;
    }
    return text;
}

static inline void Reset(Unk_ListMenu* menu, const Unk_ListPoint& point, u8 state) {
    f_DllPokeList_00008A40(menu);
    menu->unk_3C = point;
    menu->unk_44 = state;
}

//! DllPokeList:0x00002E68 f_DllPokeList_00002E68 set=fpreg
extern "C" bool f_DllPokeList_00002E68(Unk_ListMenu* menu) {
    switch (menu->unk_44) {
    case 0:
        {
            Unk_ListArea area = data_DllPokeList_000120F0;
            f_DllPokeList_00008C88(menu, &area);
            ++menu->unk_44;
        }
    case 1:
        f_DllPokeList_000083DC(menu, GetText(menu->unk_1C->unk_29), 1, 0);
        ++menu->unk_44;
        break;
    case 2:
        {
            if (!f_DllPokeList_00008378(menu)) {
                return false;
            }
            f_DllPokeList_0000040C(menu->unk_24->unk_3C->unk_E4, 1);
            Unk_ListPoint point = data_DllPokeList_000111F8;
            Reset(menu, point, 0);
            break;
        }
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}
