// file: src/main/unsorted/f_DllBattle_0007224C__DllBattle_0x0007224C.cpp
#include "types.h"
// Tells every pokemon of the turn about its end, slowest group first. All names are guesses.
struct Unk_Pokemon { u8 unk_0[0x19]; u8 id; u8 Id() const { return id; } };
struct Unk_Targets {
    Unk_Pokemon* pokemon[10];
    u8 unk_28[0x46];
    u8 count;
    u8 all;
    u8 at;
    u8 unk_71[3];
    void Rewind() { at = 0; }
    Unk_Pokemon* Next() {
        if (at < count) {
            return pokemon[at++];
        }
        return 0;
    }
};
struct Unk_Stack { u32 bits; };
struct Unk_Flow {
    u8 unk_0[0x109E];
    bool isNew[0x2FEA];
    Unk_Targets list;
    u8 unk_40FC[0x280];
    u32 stack;
};
extern "C" {
void f_DllBattle_0006F5B4(Unk_Targets* list);
void f_DllBattle_0006B408(Unk_Flow* flow, u32* at);
bool f_DllBattle_0006B2AC(Unk_Flow* flow, u32* at, Unk_Pokemon** pokemon);
void f_DllBattle_0006F3F4(Unk_Targets* list, Unk_Pokemon* pokemon);
void f_DllBattle_0006B1B8(Unk_Targets* list, Unk_Flow* flow);
u32 f_DllBattle_00070FD0(u32* stack);
void f_DllBattle_000718D0();
void f_DllBattle_0007180C(u32 label, u32 value);
void f_DllBattle_000716F0(Unk_Flow* flow, u32 event);
void f_DllBattle_000715CC();
}
//! DllBattle:0x0007224C f_DllBattle_0007224C set=fpreg
static void Tell(Unk_Flow* flow, Unk_Pokemon* pokemon, u32 event) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon->Id());
    f_DllBattle_000716F0(flow, event);
    f_DllBattle_000715CC();
}
static void Back(u32* stack, u32 was) {
    *stack = was;
}
extern "C" bool f_DllBattle_0007224C(Unk_Flow* flow) {
    u32 isChanged = 0;
    Unk_Targets* list = &flow->list;
    f_DllBattle_0006F5B4(list);
    u32 at;
    Unk_Pokemon* pokemon;
    f_DllBattle_0006B408(flow, &at);
    while (f_DllBattle_0006B2AC(flow, &at, &pokemon)) {
        u8 id = pokemon->Id();
        if (flow->isNew[id]) {
            f_DllBattle_0006F3F4(list, pokemon);
            flow->isNew[id] = false;
        }
    }
    f_DllBattle_0006B1B8(list, flow);
    list->Rewind();
    while ((pokemon = list->Next()) != 0) {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Tell(flow, pokemon, 0x5D);
        Back(&flow->stack, was);
    }
    {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        f_DllBattle_000718D0();
        f_DllBattle_000716F0(flow, 0x5F);
        f_DllBattle_000715CC();
        if (flow->stack & 0x40000000) {
            isChanged = 1;
        }
        Back(&flow->stack, was);
    }
    list->Rewind();
    while ((pokemon = list->Next()) != 0) {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Tell(flow, pokemon, 0x5E);
        if (flow->stack & 0x40000000) {
            isChanged = 1;
        }
        Back(&flow->stack, was);
    }
    list->Rewind();
    while ((pokemon = list->Next()) != 0) {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Tell(flow, pokemon, 0xB8);
        if (flow->stack & 0x40000000) {
            isChanged = 1;
        }
        Back(&flow->stack, was);
    }
    u32 was = f_DllBattle_00070FD0(&flow->stack);
    f_DllBattle_000718D0();
    f_DllBattle_000716F0(flow, 0x60);
    f_DllBattle_000715CC();
    if (flow->stack & 0x40000000) {
        isChanged = 1;
    }
    Back(&flow->stack, was);
    return isChanged != 0;
}
