// file: src/DllBattle/btl/view/core/f_DllBattle_00078FBC.cpp
#include "DllBattle/BattleView.h"

// What the player sees of a battle: small steps (names are guesses).

extern "C" s32 f_DllBattle_0006487C(Unk_ViewTimer* timer);

struct Unk_PlatesSplit {
    u8 unk_0[0xC8];
    Unk_ViewTimer first;
    Unk_ViewTimer second;
    u8 unk_F8[0x27];
    s8 shown;
};

//! DllBattle:0x00078FBC f_DllBattle_00078FBC
extern "C" bool f_DllBattle_00078FBC(Unk_View* view, u32 second) {
    data_DllBattle_00109364.Set(0x1948);
    Unk_PlatesSplit* plates = reinterpret_cast<Unk_PlatesSplit*>(&view->data->plates);
    if (plates->shown == 0) {
        if (second == 0) {
            if (f_DllBattle_0006487C(&plates->first) < 0) {
                return true;
            }
        } else if (f_DllBattle_0006487C(&plates->second) < 0) {
            return true;
        }
    }
    return false;
}
