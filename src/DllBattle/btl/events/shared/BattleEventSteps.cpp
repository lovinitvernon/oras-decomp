#include "DllBattle/BattleFlow.h"

// Steps the event handlers share: a request, its message, a question to the player's side (guesses).

struct Unk_FactorEntry8 {
    u8 id;
    void* (*get)(u32* count);
};

extern "C" {
extern const Unk_FactorEntry8 data_DllBattle_000E0AF8[];
Unk_EventFactor* f_DllBattle_00050EFC(u32 type, u32 subId, u32 value, u32 speed, u32 pokemon, void* handlers,
                                      u32 count);
void f_DllBattle_00050EC8(Unk_EventFactor* factor, u32 index, u32 value);
u8 f_DllBattle_0007AB50(void* rule, u8 side);
}

//! DllBattle:0x0004E870 f_DllBattle_0004E870 set=fpreg
extern "C" void f_DllBattle_0004E870(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u8 form, u32 flag) {
    if (f_DllBattle_00058C4C(flow, pokemon)->form != form) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_0_23 = flag;
        request->unk_5 = form;
        request->unk_4 = pokemon;
        f_DllBattle_00051210(&request->text, 2, 0xDE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x0004E9EC f_DllBattle_0004E9EC set=fpreg
extern "C" void f_DllBattle_0004E9EC(Unk_Flow* flow, u8 target, u8 pokemon, s32* work, u32 id) {
    if (f_DllBattle_00071668(2) == target && work[0] != 0) {
        s32 item = f_DllBattle_00071668(0x1A);
        if (item == 0 || work[1] != item) {
            f_DllBattle_00050884(flow, 1, pokemon);
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, id);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_000868B4(&request->text);
            f_DllBattle_0006D88C(flow, request);
            f_DllBattle_00050884(flow, 2, pokemon);
            work[1] = item;
        }
        work[0] = 0;
    }
}

//! DllBattle:0x0004EBBC f_DllBattle_0004EBBC
extern "C" void f_DllBattle_0004EBBC(Unk_Flow* flow, u8 pokemon, u32 kind) {
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), kind) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_4 = kind;
        request->unk_11 = 1;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x0004F328 f_DllBattle_0004F328
extern "C" void f_DllBattle_0004F328(Unk_Flow* flow, u8 pokemon, u8 other) {
    u8 position = f_DllBattle_00072018(flow->places, other);
    flow->seen->Add(pokemon, other, position);
}

static BattlePokemon* Get(Unk_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

static bool Reaches(Unk_Flow* flow, BattlePokemon* user, u32 a) {
    return !flow->rules->Has(2) && f_DllBattle_0006AF1C(flow, user, a) != 0;
}

//! DllBattle:0x0004FE60 f_DllBattle_0004FE60 set=fpreg
extern "C" u32 f_DllBattle_0004FE60(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = Get(flow->field, pokemon);
    return Reaches(flow, user, 1);
}

//! DllBattle:0x000508BC f_DllBattle_000508BC set=fpreg
extern "C" u32 f_DllBattle_000508BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 type,
                                    u32 always) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x16) == type && f_DllBattle_00071668(0x47) == 0 &&
        (always != 0 || static_cast<s32>(f_DllBattle_00071668(0x39)) > 7) && *work == 0) {
        f_DllBattle_00050DC0(0x36, 0x800);
        if (f_DllBattle_00050648(flow) == 0) {
            *work = 1;
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x15, pokemon));
            request->unk_5 = pokemon;
            request->unk_4 = 0x11;
            f_DllBattle_0006D88C(flow, request);
        }
        return 1;
    }
    return 0;
}

//! DllBattle:0x0005066C f_DllBattle_0005066C
extern "C" u32 f_DllBattle_0005066C(Unk_Flow* flow, u8 pokemon, u32 share) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_0007A934(user, VALUE_WORKING_ABILITY) == 0x52 && share > 2) {
        share /= 2;
    }
    if (share == 0) {
        f_DllBattle_000003A8(0, 0, 0);
        share = 1;
    }
    if (f_DllBattle_0007A934(user, VALUE_MAX_HEALTH) > 1) {
        u32 health = f_DllBattle_0007A934(user, VALUE_HEALTH);
        if (health <= f_DllBattle_00050060(user, share)) {
            return 1;
        }
    }
    return 0;
}

//! DllBattle:0x0005070C f_DllBattle_0005070C
extern "C" u8* f_DllBattle_0005070C(Unk_Flow* flow, u32 size) {
    if (size >= 0x140) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return reinterpret_cast<u8*>(flow) + 0x467A;
}

static bool HasFactor(u32 type, u32 pokemon, u32 id) {
    Unk_EventFactor* factor = f_DllBattle_000512FC(type, pokemon);
    while (factor != 0) {
        if (factor->GetSubId() == id) {
            return true;
        }
        factor = f_DllBattle_000512AC(factor);
    }
    return false;
}

//! DllBattle:0x000AEC28 f_DllBattle_000AEC28 set=fpreg
extern "C" Unk_EventFactor* f_DllBattle_000AEC28(u32 kind, u32 pokemon, u32 last, const u32* values, u32 count) {
    if (kind >= 5) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    for (u32 i = 0; i < 5; i++) {
        if (data_DllBattle_000E0AF8[i].id == kind) {
            if (HasFactor(1, pokemon, kind)) {
                return 0;
            }
            u32 size;
            void* list = data_DllBattle_000E0AF8[i].get(&size);
            Unk_EventFactor* factor = f_DllBattle_00050EFC(1, kind, 1, 0, pokemon, list, static_cast<u16>(size));
            if (factor != 0) {
                for (u32 j = 0; j < count; j++) {
                    f_DllBattle_00050EC8(factor, static_cast<u8>(j), values[j]);
                }
                f_DllBattle_00050EC8(factor, 6, last);
            }
            return factor;
        }
    }
    return 0;
}

static bool OnlyRaises(u16 move) {
    if (f_DllBattle_00000858(move) == 2) {
        u32 count = f_DllBattle_00001550(move);
        if (count != 0) {
            for (u32 i = 0; i < count; i++) {
                s32 by;
                f_DllBattle_00001558(move, i, &by);
                if (by < 0) {
                    return false;
                }
            }
            return true;
        }
    }
    return false;
}

//! DllBattle:0x0006B568 f_DllBattle_0006B568
extern "C" u32 f_DllBattle_0006B568(Unk_Flow* flow, u8 pokemon, u32 value) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(3) != pokemon &&
        f_DllBattle_00071668(0x16) == value) {
        u16 move = f_DllBattle_00071668(0x12);
        if (!OnlyRaises(move)) {
            return f_DllBattle_0006B618(0x41, 1);
        }
    }
    return 0;
}

static bool IsThere(void* rule, u8 position) {
    if (position < 10) {
        u8 side;
        u8 index;
        f_DllBattle_000768E8(rule, position, &side, &index);
        if (side != 4 && f_DllBattle_0007AB50(rule, side) > index) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x00050AB4 f_DllBattle_00050AB4
extern "C" u32 f_DllBattle_00050AB4(Unk_Flow* flow, u8 pokemon) {
    u8 position = f_DllBattle_00072018(flow->places, pokemon);
    if (IsThere(flow->rule, position)) {
        return position;
    }
    return 10;
}
