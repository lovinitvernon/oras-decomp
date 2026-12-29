#include "DllBattle/EventHandlers.h"

// Battle event handlers that take, give or exchange held items.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static bool CanTrade(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_00058C98(flow) != 0 || f_DllBattle_0007A770(pokemon) != 1;
}

//! DllBattle:0x000B72A8 f_DllBattle_000B72A8 set=fpreg
extern "C" void f_DllBattle_000B72A8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    if (!CanTrade(flow, pokemon)) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    u16 item = user->GetItem();
    u16 otherItem = other->GetItem();
    if (item == 0 && otherItem == 0) {
        return;
    }
    u16 species = user->GetSpecies();
    u16 otherSpecies = other->GetSpecies();
    if (f_DllBattle_0004FE08(item) || f_DllBattle_0004FE08(otherItem) ||
        f_DllBattle_00058B78(flow, species, otherItem) != 0 ||
        f_DllBattle_00058B78(flow, otherSpecies, item) != 0 || f_DllBattle_00058B78(flow, species, item) != 0 ||
        f_DllBattle_00058B78(flow, otherSpecies, otherItem) != 0) {
        return;
    }
    Unk_RequestTexts* request = static_cast<Unk_RequestTexts*>(f_DllBattle_0006FCC0(flow, 0x25, pokemon));
    request->unk_4 = target;
    f_DllBattle_00051210(&request->text, 2, 0x2AA);
    f_DllBattle_000511D8(&request->text, pokemon);
    if (otherItem != 0) {
        f_DllBattle_00051210(&request->text3, 2, 0x2AD);
        f_DllBattle_000511D8(&request->text3, pokemon);
        f_DllBattle_000511D8(&request->text3, otherItem);
    }
    if (item != 0) {
        f_DllBattle_00051210(&request->text2, 2, 0x2AD);
        f_DllBattle_000511D8(&request->text2, target);
        f_DllBattle_000511D8(&request->text2, item);
    }
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000C7668 f_DllBattle_000C7668 set=fpreg
extern "C" void f_DllBattle_000C7668(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(2);
    if (f_DllBattle_000504E4(pokemon, target) == 0) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
    if (user->GetItem() == 0 || other->GetItem() != 0 || f_DllBattle_00050754(user, 0xF) != 0 ||
        f_DllBattle_00050754(user, 0x11) != 0) {
        return;
    }
    u16 item = user->GetItem();
    if (f_DllBattle_00058B78(flow, other->GetSpecies(), item) != 0 ||
        f_DllBattle_00058B78(flow, user->GetSpecies(), item) != 0) {
        return;
    }
    Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x25, pokemon));
    request->unk_4 = target;
    request->unk_0_23 = 1;
    f_DllBattle_00051210(&request->text, 2, 0x4C3);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, item);
    f_DllBattle_000511D8(&request->text, target);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000C81F0 f_DllBattle_000C81F0 set=fpreg
extern "C" void f_DllBattle_000C81F0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u16 item = user->GetUsedItem();
    if (item != 0 && f_DllBattle_00000830(item) != 0 && user->GetItem() == 0 &&
        (f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow)) || f_DllBattle_00050034(0x32) ||
        f_DllBattle_00050028(flow, 1) != 0)) {
        Unk_RequestItem* request = static_cast<Unk_RequestItem*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = item;
        request->unk_6 = pokemon;
        request->unk_7 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x1DB);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, item);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C8CD8 f_DllBattle_000C8CD8 set=fpreg
extern "C" void f_DllBattle_000C8CD8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetItem() != 0) {
        return;
    }
    u32 area = f_DllBattle_00050AB4(flow, pokemon) | 0x200;
    Unk_Found* list = reinterpret_cast<Unk_Found*>(f_DllBattle_0005070C(flow, sizeof(Unk_Found)));
    u8 n = f_DllBattle_0004FB5C(flow, area, list->all);
    list->unk_D = 0;
    u8 count = 0;
    list->count = n;
    for (u8 i = 0; i < list->count; ++i) {
        BattlePokemon* other = f_DllBattle_00058C4C(flow, list->all[i]);
        if (f_DllBattle_00050754(other, 8) != 0 && other->GetUsedItem() != 0) {
            list->found[count++] = f_DllBattle_0007CA20(other);
        }
    }
    if (count != 0) {
        u8 target = list->found[static_cast<u8>(f_DllBattle_000506F8(count))];
        u16 item = f_DllBattle_00058C4C(flow, target)->GetUsedItem();
        if (item != 0 && f_DllBattle_00058B78(flow, user->GetSpecies(), item) == 0) {
            Unk_RequestItem* request = static_cast<Unk_RequestItem*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
            request->unk_6 = pokemon;
            request->unk_4 = item;
            request->unk_8 = 1;
            request->unk_9 = target;
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 2, 0x1EA);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, item);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000CA2C0 f_DllBattle_000CA2C0 set=fpreg
extern "C" void f_DllBattle_000CA2C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; ++i) {
        if (f_DllBattle_00071668(static_cast<u8>(i + 6)) == pokemon) {
            u8 attacker = f_DllBattle_00071668(3);
            if (f_DllBattle_0004FA98(flow, pokemon, attacker) ||
                f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) == 0) {
                return;
            }
            BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
            BattlePokemon* other = f_DllBattle_00058C4C(flow, attacker);
            if (user->GetItem() != 0 || other->GetItem() == 0) {
                return;
            }
            Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x25, pokemon));
            request->unk_4 = attacker;
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 2, 0x1CC);
            f_DllBattle_000511D8(&request->text, attacker);
            f_DllBattle_000511D8(&request->text, other->GetItem());
            f_DllBattle_0006D88C(flow, request);
            return;
        }
    }
}
