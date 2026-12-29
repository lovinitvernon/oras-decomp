// file: src/DllBattle/btl/view/core/f_DllBattle_0004263C.cpp
// The same shape as DllBattle:0x0003DA0C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattle:0x0004263C f_DllBattle_0004263C
struct Unk_Shared {
    u8 unk_0[0x64];
    u32 message;
};
struct Unk_View {
    u8 unk_0[0x774];
    void* panel;
};
struct Unk_Battle {
    u8 unk_0[0x190];
    Unk_View* view;
};
extern "C" Unk_Shared data_DllBattle_00109364;
extern "C" void f_DllBattle_000004E0(void* panel, u32);
extern "C" void f_DllBattle_00000500(void* panel, u32, u32);
static inline void SetMessage(Unk_Shared* shared, u32 message) {
    if (shared->message != message) {
        shared->message = message;
    }
}
static void Show(u32 at, void* panel, u32 on) {
    u32 shown = on;
    u32 place = at;
    f_DllBattle_00000500(panel, place, shown);
}
extern "C" void f_DllBattle_0004263C(Unk_Battle* battle) {
    SetMessage(&data_DllBattle_00109364, 0x124F);
    Unk_View* view = battle->view;
    f_DllBattle_000004E0(view->panel, 2);
    Show(3, view->panel, 1);
}
