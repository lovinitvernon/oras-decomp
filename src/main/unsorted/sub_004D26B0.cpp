// file: src/main/unsorted/t1.cpp
#include "types.h"

extern "C" void sub_00168E3C(void* obj);              // opens a Pokemon's data (it is kept encrypted)
extern "C" void sub_00168DCC(void* obj);              // closes it again
extern "C" u8* sub_0016BCFC(void* obj, u32 writes);   // one of the four parts

namespace pml {
namespace pokepara {

// The class's and the function's names are the packet's guess; what it reads is checked in the game.
struct Unk_PokemonData {
    u32 GetOriginalTrainerGender();
};

//! 0x004D26B0 _ZN3pml8pokepara15Unk_PokemonData24GetOriginalTrainerGenderEv
u32 Unk_PokemonData::GetOriginalTrainerGender() {
    sub_00168E3C(this);
    u32 val = sub_0016BCFC(this, 0)[0x2D] >> 7;
    sub_00168DCC(this);
    return val;
}

} // namespace pokepara
} // namespace pml
