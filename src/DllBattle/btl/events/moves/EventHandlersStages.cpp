#include "DllBattle/EventHandlers.h"

// Battle event handlers of moves that copy, exchange or turn around the seven changed values of a pokemon
// (6 is unchanged, a guess).

//! DllBattle:0x000B9774 f_DllBattle_000B9774
extern "C" void f_DllBattle_000B9774(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    Unk_RequestStages* first = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(other, VALUE_ATTACK_STAGE);
    first->unk_6 = f_DllBattle_0007A934(other, VALUE_DEFENSE_STAGE);
    first->unk_7 = f_DllBattle_0007A934(other, VALUE_SPECIAL_ATTACK_STAGE);
    first->unk_8 = f_DllBattle_0007A934(other, VALUE_SPECIAL_DEFENSE_STAGE);
    first->unk_9 = f_DllBattle_0007A934(other, VALUE_SPEED_STAGE);
    first->unk_A = f_DllBattle_0007A934(other, VALUE_ACCURACY_STAGE);
    first->unk_B = f_DllBattle_0007A934(other, VALUE_EVASION_STAGE);
    first->unk_C = other->GetCriticalStage();
    f_DllBattle_0006D88C(flow, first);
    if (f_DllBattle_00050988(other, STATE_FLAG_FOCUS_ENERGY) != 0) {
        Unk_RequestBytes* second = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        second->unk_4 = 9;
        second->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, second);
    } else {
        Unk_RequestBytes* second = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x18, pokemon));
        second->unk_4 = 9;
        second->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, second);
    }
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x41D);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, target);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BABA4 f_DllBattle_000BABA4 set=fpreg
extern "C" void f_DllBattle_000BABA4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 own2 = f_DllBattle_0007A934(user, VALUE_DEFENSE_STAGE);
    u32 own4 = f_DllBattle_0007A934(user, VALUE_SPECIAL_DEFENSE_STAGE);
    Unk_RequestStages* first = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(user, VALUE_ATTACK_STAGE);
    first->unk_7 = f_DllBattle_0007A934(user, VALUE_SPECIAL_ATTACK_STAGE);
    first->unk_6 = f_DllBattle_0007A934(other, VALUE_DEFENSE_STAGE);
    first->unk_8 = f_DllBattle_0007A934(other, VALUE_SPECIAL_DEFENSE_STAGE);
    first->unk_9 = f_DllBattle_0007A934(user, VALUE_SPEED_STAGE);
    first->unk_A = f_DllBattle_0007A934(user, VALUE_ACCURACY_STAGE);
    first->unk_B = f_DllBattle_0007A934(user, VALUE_EVASION_STAGE);
    first->unk_C = user->GetCriticalStage();
    f_DllBattle_0006D88C(flow, first);
    Unk_RequestStages* second = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    second->unk_4 = target;
    second->unk_5 = f_DllBattle_0007A934(other, VALUE_ATTACK_STAGE);
    second->unk_7 = f_DllBattle_0007A934(other, VALUE_SPECIAL_ATTACK_STAGE);
    second->unk_6 = own2;
    second->unk_8 = own4;
    second->unk_9 = f_DllBattle_0007A934(other, VALUE_SPEED_STAGE);
    second->unk_A = f_DllBattle_0007A934(other, VALUE_ACCURACY_STAGE);
    second->unk_B = f_DllBattle_0007A934(other, VALUE_EVASION_STAGE);
    second->unk_C = other->GetCriticalStage();
    f_DllBattle_0006D88C(flow, second);
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x2A7);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BAF88 f_DllBattle_000BAF88 set=fpreg
extern "C" void f_DllBattle_000BAF88(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32* list = reinterpret_cast<u32*>(f_DllBattle_0005070C(flow, 0x1C));
    u8 crit = user->GetCriticalStage();
    for (s32 i = 1; i <= 7; ++i) {
        list[i - 1] = f_DllBattle_0007A934(user, static_cast<u8>(i));
    }
    Unk_RequestStages* first = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(other, VALUE_ATTACK_STAGE);
    first->unk_6 = f_DllBattle_0007A934(other, VALUE_DEFENSE_STAGE);
    first->unk_7 = f_DllBattle_0007A934(other, VALUE_SPECIAL_ATTACK_STAGE);
    first->unk_8 = f_DllBattle_0007A934(other, VALUE_SPECIAL_DEFENSE_STAGE);
    first->unk_9 = f_DllBattle_0007A934(other, VALUE_SPEED_STAGE);
    first->unk_A = f_DllBattle_0007A934(other, VALUE_ACCURACY_STAGE);
    first->unk_B = f_DllBattle_0007A934(other, VALUE_EVASION_STAGE);
    first->unk_C = crit;
    f_DllBattle_0006D88C(flow, first);
    Unk_RequestStages* second = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    second->unk_4 = target;
    second->unk_5 = list[0];
    second->unk_6 = list[1];
    second->unk_7 = list[2];
    second->unk_8 = list[3];
    second->unk_9 = list[4];
    second->unk_A = list[5];
    second->unk_B = list[6];
    second->unk_C = other->GetCriticalStage();
    f_DllBattle_0006D88C(flow, second);
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x2A1);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BBE6C f_DllBattle_000BBE6C set=fpreg
extern "C" void f_DllBattle_000BBE6C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 own1 = f_DllBattle_0007A934(user, VALUE_ATTACK_STAGE);
    u32 own3 = f_DllBattle_0007A934(user, VALUE_SPECIAL_ATTACK_STAGE);
    Unk_RequestStages* first = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(other, VALUE_ATTACK_STAGE);
    first->unk_7 = f_DllBattle_0007A934(other, VALUE_SPECIAL_ATTACK_STAGE);
    first->unk_6 = f_DllBattle_0007A934(user, VALUE_DEFENSE_STAGE);
    first->unk_8 = f_DllBattle_0007A934(user, VALUE_SPECIAL_DEFENSE_STAGE);
    first->unk_9 = f_DllBattle_0007A934(user, VALUE_SPEED_STAGE);
    first->unk_A = f_DllBattle_0007A934(user, VALUE_ACCURACY_STAGE);
    first->unk_B = f_DllBattle_0007A934(user, VALUE_EVASION_STAGE);
    first->unk_C = user->GetCriticalStage();
    f_DllBattle_0006D88C(flow, first);
    Unk_RequestStages* second = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    second->unk_4 = target;
    second->unk_5 = own1;
    second->unk_7 = own3;
    second->unk_6 = f_DllBattle_0007A934(other, VALUE_DEFENSE_STAGE);
    second->unk_8 = f_DllBattle_0007A934(other, VALUE_SPECIAL_DEFENSE_STAGE);
    second->unk_9 = f_DllBattle_0007A934(other, VALUE_SPEED_STAGE);
    second->unk_A = f_DllBattle_0007A934(other, VALUE_ACCURACY_STAGE);
    second->unk_B = f_DllBattle_0007A934(other, VALUE_EVASION_STAGE);
    second->unk_C = other->GetCriticalStage();
    f_DllBattle_0006D88C(flow, second);
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x2A4);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BEE00 f_DllBattle_000BEE00 set=fpreg
extern "C" void f_DllBattle_000BEE00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    bool changed = false;
    u32* list = reinterpret_cast<u32*>(f_DllBattle_0005070C(flow, 0x1C));
    for (u32 i = 0; i < 7; ++i) {
        list[i] = f_DllBattle_0007A934(other, static_cast<u8>(i + 1));
        if (list[i] != 6) {
            list[i] -= 6;
            list[i] = 6 - list[i];
            changed = true;
        }
    }
    if (changed) {
        Unk_RequestStages* first = static_cast<Unk_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
        first->unk_4 = target;
        first->unk_5 = list[0];
        first->unk_6 = list[1];
        first->unk_7 = list[2];
        first->unk_8 = list[3];
        first->unk_9 = list[4];
        first->unk_A = list[5];
        first->unk_B = list[6];
        first->unk_C = other->GetCriticalStage();
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x499);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}
