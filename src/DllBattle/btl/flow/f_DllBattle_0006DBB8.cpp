// file: src/DllBattle/btl/flow/f_DllBattle_0006DBB8.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"
//! DllBattle:0x0006DBB8 f_DllBattle_0006DBB8 set=fpreg
// Swaps two pokemon of one player's party. Struct names are guesses.
struct Unk_Party {
    BattlePokemon* mons[6];
    u8 count;
    BattlePokemon* Get(u8 at) const {
        if (at < count) {
            return mons[at];
        }
        return 0;
    }
};
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00071F78(void* queue, u8 kind, ...);
u32 f_DllBattle_0007A934(BattlePokemon* mon, u32 value);
}
struct Unk_Parties {
    u32 unk_0;
    Unk_Party parties[4];
    Unk_Party* Get(u8 who) {
        if (who >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &parties[who];
    }
};
struct Unk_Setup {
    u8 pad_0[0x7ec];
    u8 owners[10];
};
struct Unk_Slot { u8 a; u8 b; u8 place; };
static void Exchange(Unk_Slot& a, Unk_Slot& b) {
    Unk_Slot kept = a;
    a = b;
    b = kept;
}
struct Unk_Places {
    u8* memory;
    u32 count;
    u8 own[4];
    u8& At(u32 at) { return memory != 0 && at < count ? memory[at] : own[0]; }
};
struct Unk_Order {
    Unk_Slot slots[18];
    Unk_Places places;
    void Put(const Unk_Slot& slot, u32 value) { if (slot.place != 0x1f) { places.At(slot.place) = value; } }
    void Swap(u8 first, u8 second) {
        Unk_Slot& a = slots[first];
        Exchange(a, slots[second]);
        Unk_Slot& b = slots[second];
        Put(a, first);
        Put(b, second);
    }
};
struct Unk_Self {
    u32 unk_0;
    Unk_Setup* setup;
    Unk_Parties* parties;
    void* queue;
    u8 pad_10[0x11fc];
    Unk_Order order;
};
static u8 Find(const Unk_Setup* setup, u32 who, u8 nth) {
    const u8 none = 10;
    for (u8 i = 0; i < 10; i++) {
        if (setup->owners[i] == who) {
            if (nth == 0) {
                return i;
            }
            nth--;
        }
    }
    return none;
}
static void SetBit(u8* bits, u32 at) {
    u8 bit;
    u8 byte = at >> 3;
    bit = at & 7;
    bits[byte] |= 1 << bit;
}
static void Mark(BattlePokemon* mon, u8 at) { SetBit(mon->turnFlags, at); }
static void See(BattlePokemon* const& mon) { if (f_DllBattle_0007A934(mon, VALUE_HEALTH) != 0) { Mark(mon, 12); } }
static void SwapMons(Unk_Party* party, u8 first, u8 second) {
    if (first >= party->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (second >= party->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    BattlePokemon* mon = party->mons[first];
    party->mons[first] = party->mons[second];
    party->mons[second] = mon;
}
extern "C" void f_DllBattle_0006DBB8(Unk_Self* self, u8 who, u8 first, u8 second, bool quiet) {
    Unk_Party* party = self->parties->Get(who);
    const Unk_Setup* setup = self->setup;
    u8 from = Find(setup, who, first);
    u8 to = Find(setup, who, second);
    self->order.Swap(from, to);
    SwapMons(party, first, second);
    if (!quiet) {
        void* queue = self->queue; f_DllBattle_00071F78(queue, 0x4c, who, from, to);
        BattlePokemon* a = party->Get(first);
        BattlePokemon* b = party->Get(second);
See(a);
See(b);
    }
}
