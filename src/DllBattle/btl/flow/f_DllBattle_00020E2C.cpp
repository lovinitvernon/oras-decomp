// file: src/DllBattle/btl/flow/f_DllBattle_00020E2C.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

extern "C" bool f_DllBattle_00076784(Unk_Rule* rule, u32 id);

static Unk_Party* PartyOf(Unk_Field* field, u32 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}

static u32 PartnerIn(Unk_Rule* rule, u32 side) {
    side = (side + 2) & 3;
    if (!f_DllBattle_00076784(rule, side)) {
        side = 4;
    }
    return side;
}

//! DllBattle:0x00020E2C f_DllBattle_00020E2C set=fpreg
extern "C" Unk_Party* f_DllBattle_00020E2C(Unk_Flow* flow, u8 pokemon) {
    u32 own = f_DllBattle_0007A770(pokemon);
    u32 side = PartnerIn(flow->rule, own);
    if (!f_DllBattle_00076784(flow->rule, side)) {
        return 0;
    }
    return PartyOf(flow->field, side);
}
