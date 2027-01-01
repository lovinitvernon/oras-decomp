#include "DllBattle/BattleFlow.h"

//! DllBattle:0x000BA2E8 f_DllBattle_000BA2E8 set=fpreg
extern "C" void f_DllBattle_000BA2E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    u32 last = f_DllBattle_00058C4C(flow, target)->GetLastMoveType();
    if (last == 0x12) {
        return;
    }
    u8* list = f_DllBattle_0005070C(flow, 0x12);
    u32 count = f_DllBattle_000A733C(reinterpret_cast<BattlePokemon*>(last), list);
    if (count == 0) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 i = 0;
    while (i < count) {
        if (f_DllBattle_00075DB4(user, list[i])) {
            s32 after = count - i - 1;
            if (after > 0) {
                f_DllBattle_00000430(&list[i], &list[i + 1], after);
            }
            count--;
        } else {
            i++;
        }
    }
    if (count != 0) {
        u8 type = list[f_DllBattle_000506F8(count)];
        Unk_RequestValue* request = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = (type & 0x1F) | (type & 0x1F) << 5 | 0x4800;
        f_DllBattle_0006D88C(flow, request);
    }
}
