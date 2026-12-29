#include "DllBattle/BattleView.h"

// Steps of the view that only write their line number and give a fixed answer (guesses).

//! DllBattle:0x0003C060 f_DllBattle_0003C060
extern "C" u32 f_DllBattle_0003C060() {
    data_DllBattle_00109364.Set(0x1248);
    return 1;
}

//! DllBattle:0x0003F560 f_DllBattle_0003F560
extern "C" u32 f_DllBattle_0003F560() {
    data_DllBattle_00109364.Set(0x15BE);
    return 1;
}

//! DllBattle:0x0003F584 f_DllBattle_0003F584
extern "C" u32 f_DllBattle_0003F584() {
    data_DllBattle_00109364.Set(0x168F);
    return 1;
}

//! DllBattle:0x000418F0 f_DllBattle_000418F0
extern "C" u32 f_DllBattle_000418F0() {
    data_DllBattle_00109364.Set(0x15D7);
    return 1;
}

//! DllBattle:0x00045968 f_DllBattle_00045968
extern "C" u32 f_DllBattle_00045968() {
    data_DllBattle_00109364.Set(0x16A0);
    return 1;
}

//! DllBattle:0x000456A8 f_DllBattle_000456A8
extern "C" void f_DllBattle_000456A8() {
    data_DllBattle_00109364.Set(0x680);
}

//! DllBattle:0x00047170 f_DllBattle_00047170
extern "C" u32 f_DllBattle_00047170() {
    data_DllBattle_00109364.Set(0x648);
    return 1;
}

//! DllBattle:0x000471B4 f_DllBattle_000471B4
extern "C" u32 f_DllBattle_000471B4(Unk_View* view, u8* result) {
    *result = 0;
    data_DllBattle_00109364.Set(0x146C);
    return 1;
}

//! DllBattle:0x00047910 f_DllBattle_00047910
extern "C" u32 f_DllBattle_00047910() {
    data_DllBattle_00109364.Set(0x6F3);
    return 1;
}
