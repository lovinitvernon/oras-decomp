// file: src/DllBattle/btl/conditions/f_DllBattle_00080230.cpp
#include "DllBattle/BattleTypes.h"

//! DllBattle:0x00080230 f_DllBattle_00080230
extern "C" bool f_DllBattle_00080230(Unk_Condition time) {
    if (time.kind == 1) {
        return time.turns == 15;
    }
    return false;
}
