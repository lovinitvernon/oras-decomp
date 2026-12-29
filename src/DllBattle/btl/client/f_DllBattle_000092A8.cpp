// file: src/DllBattle/btl/client/f_DllBattle_000092A8.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

//! DllBattle:0x000092A8 f_DllBattle_000092A8
extern "C" bool f_DllBattle_000092A8(Unk_Commander* me, u32* step) {
    if (me->view != 0) {
        switch (*step) {
            case 0:
                f_DllBattle_0007C6A0(me->view, 2);
                (*step)++;
                break;
            case 1:
                if (!f_DllBattle_0007C68C(me->view)) {
                    break;
                }
                return true;
        }
        return false;
    }
    return true;
}
