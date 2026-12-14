#include "DllBattleMatch/Unk_MatchReady.h"

bool f_DllBattleMatch_0000035C(void* checker, u32 slot, u32 param);
void f_DllBattleMatch_000001C4(Unk_BattleMatchReady* self, bool ready);
void f_DllBattleMatch_00000284(Unk_BattleMatchReady* self);

// checks both match slots via f_DllBattleMatch_0000035C, updates ready state, and advances
//! DllBattleMatch:0x00002E34 f_DllBattleMatch_00002E34
void f_DllBattleMatch_00002E34(Unk_BattleMatchReady* self) {
    bool ready = f_DllBattleMatch_0000035C(self->m_checker, 0, self->m_param0) &&
                 f_DllBattleMatch_0000035C(self->m_checker, 1, self->m_param1);
    f_DllBattleMatch_000001C4(self, ready);
    f_DllBattleMatch_00000284(self);
}
