// file: src/main/unsorted/party_4E67C.cpp
//! DllField:0x0004E67C ScrCmd_PokePartyGetParam set=fpreg
#include "types.h"

// Guessed party, save and script argument layouts. The command name is known.
struct Unk_Pokemon;
struct Unk_Party;
struct Unk_Save {
    u8* data;
    u8 pad_4[0x10];
    Unk_Party* party;
};
struct Unk_Field {
    u8 pad_0[0x1C];
    Unk_Save* save;
};
struct Unk_Context { u8 pad_0[12]; Unk_Field* field; };
struct Unk_Args { u32 command, slot, param, index; };

extern "C" {
Unk_Context* f_DllField_00001048();
u32 f_DllField_00000B28(Unk_Party*);
Unk_Pokemon* f_DllField_000010A8(Unk_Party*, u32);
void f_DllField_00002488(u32 species, u32 form);
void f_DllField_00000330(u32, u32, u32);
u32 f_DllField_000025F8(u32);
u32 f_DllField_00002620(Unk_Pokemon*, u8*);
u32 f_DllField_00000B40(Unk_Pokemon*);
u32 f_DllField_00002480(Unk_Pokemon*);
u32 f_DllField_00002588(Unk_Pokemon*);
u32 f_DllField_00002590(Unk_Pokemon*);
u32 f_DllField_00001038(Unk_Pokemon*);
u32 f_DllField_000025A8(Unk_Pokemon*);
u32 f_DllField_000025B0(Unk_Pokemon*);
u32 f_DllField_00002438(Unk_Pokemon*);
u32 f_DllField_000025B8(Unk_Pokemon*);
u32 f_DllField_000025C0(Unk_Pokemon*);
u32 f_DllField_00001000(Unk_Pokemon*);
u32 f_DllField_00001548(Unk_Pokemon*);
u32 f_DllField_00002600(Unk_Pokemon*);
u32 f_DllField_00002608(Unk_Pokemon*);
u32 f_DllField_00002610(Unk_Pokemon*);
u32 f_DllField_00002618(Unk_Pokemon*);
u32 f_DllField_00002628(Unk_Pokemon*);
u32 f_DllField_00002630(Unk_Pokemon*);
u32 f_DllField_00002638(Unk_Pokemon*);
u32 f_DllField_00002640(Unk_Pokemon*);
u32 f_DllField_00000B38(Unk_Pokemon*, u32);
u32 f_DllField_00002598(Unk_Pokemon*, u32);
u32 f_DllField_000025A0(Unk_Pokemon*, u32);
u32 f_DllField_000025C8(Unk_Pokemon*, u32);
u32 f_DllField_000025D0(Unk_Pokemon*, u32);
u32 f_DllField_000025D8(Unk_Pokemon*, u32);
u32 f_DllField_000025E0(Unk_Pokemon*, u32);
u32 f_DllField_000025E8(Unk_Pokemon*, u32);
u32 f_DllField_000025F0(Unk_Pokemon*, u32);
}

extern "C" u32 ScrCmd_PokePartyGetParam(void*, const Unk_Args* args) {
    u16 slot = args->slot;
    u16 param = args->param;
    u16 index = args->index;
    Unk_Field* field = f_DllField_00001048()->field;
    Unk_Party* party = field->save->party;
    if (slot < f_DllField_00000B28(party)) {
        Unk_Pokemon* mon = f_DllField_000010A8(party, slot);
        u32 form = f_DllField_00002480(mon);
        f_DllField_00002488(f_DllField_00000B40(mon), form);

        switch (param) {
        case 0:
            if (f_DllField_00000B38(mon, 2)) return 722;
            return f_DllField_00000B40(mon);
        case 1: return f_DllField_00002480(mon);
        case 2: return f_DllField_00002588(mon);
        case 3: return f_DllField_00002590(mon);
        case 4: return f_DllField_00002598(mon, (u8)index);
        case 5: return f_DllField_000025A0(mon, (u8)index);
        case 29: {
            u32 gender = 2;
            if (!f_DllField_00000B38(mon, 2))
                gender = f_DllField_00001038(mon);
            return gender;
        }
        case 6: return f_DllField_000025A8(mon);
        case 7: return f_DllField_000025B0(mon);
        case 8: return f_DllField_00000B38(mon, 2);
        case 9: return f_DllField_00000B38(mon, 0);
        case 10: return f_DllField_00002438(mon);
        case 11: return f_DllField_000025B8(mon);
        case 12: return f_DllField_000025C0(mon);
        case 13: return f_DllField_000025C8(mon, index);
        case 14: return f_DllField_00001000(mon);
        case 15: return f_DllField_000025D0(mon, 9);
        case 16: return f_DllField_000025D8(mon, 0);
        case 17: return f_DllField_000025D8(mon, 1);
        case 18: return f_DllField_000025D8(mon, 2);
        case 19: return f_DllField_000025D8(mon, 3);
        case 20: return f_DllField_000025D8(mon, 4);
        case 21: return f_DllField_000025D8(mon, 5);
        case 22: return f_DllField_00001548(mon);
        case 23: return f_DllField_000025E0(mon, 0);
        case 24: return f_DllField_000025E0(mon, 1);
        case 25: return f_DllField_000025E0(mon, 2);
        case 26: return f_DllField_000025E0(mon, 3);
        case 27: return f_DllField_000025E0(mon, 4);
        case 28: return f_DllField_000025E0(mon, 5);
        case 30: return f_DllField_000025E8(mon, 0);
        case 31: return f_DllField_000025E8(mon, 1);
        case 32: return f_DllField_000025E8(mon, 2);
        case 33: return f_DllField_000025E8(mon, 3);
        case 34: return f_DllField_000025E8(mon, 4);
        case 35: return f_DllField_000025E8(mon, 5);
        case 36: return f_DllField_000025F0(mon, 0);
        case 37: return f_DllField_000025F0(mon, 1);
        case 38: return f_DllField_000025F0(mon, 2);
        case 39: return f_DllField_000025F0(mon, 3);
        case 40: return f_DllField_000025F0(mon, 4);
        case 41: return f_DllField_000025F0(mon, 5);
        case 42: return f_DllField_000025F8(37);
        case 43: return f_DllField_000025F8(38);
        case 44: return f_DllField_00002600(mon);
        case 45: return f_DllField_00002608(mon);
        case 46: return f_DllField_00002610(mon);
        case 47: return f_DllField_00002618(mon);
        case 48: return f_DllField_00002620(mon, field->save->data + 0x129A0);
        case 49: return f_DllField_00002628(mon);
        case 50: return f_DllField_00002630(mon);
        case 51: return f_DllField_00002638(mon);
        case 52: return f_DllField_000025F8(21);
        case 53: return f_DllField_00002640(mon);
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

