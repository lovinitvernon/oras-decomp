// file: src/DllBattle/btl/opponent/f_DllBattle_00059378.cpp
#include "DllBattle/BattleFlow.h"

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
};

extern "C" u8 f_DllBattle_00062210(Unk_Thinker*, u32);
extern "C" void* f_DllBattle_000593A0(u32 i, u32 j);

// An opponent helper (guess): resolves the first argument to a pokemon id and fetches the piece for its side (low bit) at the slot
// in the second argument; the tail branch into the next function was removed by the linker.
//! DllBattle:0x00059378 f_DllBattle_00059378
extern "C" void* f_DllBattle_00059378(Unk_Thinker* me, const s32* args) {
    const s32* in = args;
    u8 slot = in[1];
    u32 id = f_DllBattle_00062210(me, in[0]);
    return f_DllBattle_000593A0(id & 1, slot);
}
