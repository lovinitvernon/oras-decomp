#include "DllBattle/EventHandlers.h"

// Event handlers: a change of form, an ability that asks for the other side's defenses,
// a rate from an item (guesses).

// a parameter of the factor's item
static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u32 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x0004ECC0 f_DllBattle_0004ECC0 set=fpreg
extern "C" void f_DllBattle_0004ECC0(Unk_Flow* flow, u8 pokemon, u32 form, u32 item, u32 all) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 kind = 5;
        if (item != 0 && f_DllBattle_00058C4C(flow, pokemon)->GetItem() == item &&
            f_DllBattle_0004F4E8(flow, pokemon) != 0) {
            kind = 8;
        }
        if (all != 0) {
            kind = 0xFF;
        }
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1E, pokemon));
        request->unk_4 = form;
        request->unk_0_23 = 1;
        request->unk_5 = kind;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CE614 f_DllBattle_000CE614
extern "C" void f_DllBattle_000CE614(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[2] == 0) {
        if (static_cast<u32>(work[1]) < 5) {
            Unk_Action action;
            if (f_DllBattle_0004F6B4(flow, pokemon, &action) == 0) {
                return;
            }
            if (action.kind == 3) {
                return;
            }
            work[1]++;
            if (static_cast<u32>(work[1]) < 5) {
                return;
            }
        }
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 499);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[3] = 0;
        work[2] = 1;
    }
}

//! DllBattle:0x000C78CC f_DllBattle_000C78CC set=fpreg
extern "C" void f_DllBattle_000C78CC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u8 list[6];
    u32 count = f_DllBattle_0004EC34(flow, pokemon, list);
    if (count == 0) {
        return;
    }
    BattlePokemon* other;
    u16 defense = 0;
    u16 special = 0;
    for (u8 i = 0; i < count; i++) {
        other = f_DllBattle_00058C4C(flow, list[i]);
        defense += f_DllBattle_0007A934(other, VALUE_DEFENSE);
        special += f_DllBattle_0007A934(other, VALUE_SPECIAL_DEFENSE);
    }
    u8 stat = defense < special ? 1 : 3;
    Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
    request->unk_0_23 = 1;
    request->unk_C = pokemon;
    request->unk_16 = 1;
    request->unk_17 = 1;
    request->unk_4 = stat;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x00050B20 f_DllBattle_00050B20
extern "C" u32 f_DllBattle_00050B20(Unk_EventFactor* factor) {
    s32 value = ItemParam(factor, 3);
    return static_cast<s32>(value + 100 > 0 ? (value + 100) * 4096 + 0.5f : (value + 100) * 4096 - 0.5f) / 100;
}
