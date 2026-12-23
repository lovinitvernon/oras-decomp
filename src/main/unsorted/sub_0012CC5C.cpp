#include "types.h"

// copies what a pokemon looks like to a model's state. All names are guesses.

struct Unk_Pokemon;

struct Unk_State {
    u8 pad_0[0x9c];
    u32 species : 11;
    u32 form : 5;
    u32 sex : 2;
    u32 kind : 8;
    u32 unk_9C_26 : 6;
    u8 pad_A0[0x1d];
    u8 unk_BD;
    u8 unk_BE;
};

struct Unk_Object {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x10];
    Unk_State* unk_38;
};

extern "C" {
void* sub_0041B650(void*);
u16 sub_00153310(Unk_Pokemon*);
u8 sub_001532D8(Unk_Pokemon*);
u8 sub_0012FD84(Unk_Pokemon*);
u8 sub_003B3DD4(Unk_Pokemon*);
u8 sub_004D3400(Unk_Pokemon*);
void sub_0043DE68(Unk_State*, u32, u32);
void sub_0012CD18(void*, u32);
}

//! 0x0012CC5C sub_0012CC5C
extern "C" void sub_0012CC5C(Unk_Object* object, Unk_Pokemon* pokemon, u8 kind) {
    Unk_State* state = object->unk_38;
    void* target = sub_0041B650(object->unk_24);
    state->species = sub_00153310(pokemon);
    state->form = sub_001532D8(pokemon);
    state->sex = sub_0012FD84(pokemon);
    state->kind = kind;
    state->unk_BD = sub_003B3DD4(pokemon);
    state->unk_BE = sub_004D3400(pokemon);
    sub_0043DE68(state, 5, 0);
    sub_0012CD18(target, 1);
}
