#include "types.h"

extern "C" void sub_00168E3C(void* obj);              // opens a Pokemon's data (it is kept encrypted)
extern "C" void sub_00168DCC(void* obj);              // closes it again
extern "C" u8* sub_0016BC00(void* obj, u32 writes);   // the first of the four parts
extern "C" u8* sub_0016BC7C(void* obj, u32 writes);

namespace pml {
namespace pokepara {

// Reads one value of a Pokemon. The class's and the functions' names are ours; what each one reads is checked
// in the game (its place in the Pokemon's data).
struct Unk_PokemonData {
    u8 GetNature();
    u8 GetEffortSpeed();
    u8 GetEffortAttack();
    u8 GetEffortDefense();
    u32 GetIndividualSpeed();
    u32 GetIndividualAttack();
    u32 GetIndividualDefense();
    u8 GetEffortSpAttack();
    u8 GetEffortSpDefense();
    u32 GetIndividualSpAttack();
    u32 GetIndividualSpDefense();
    u32 GetExperience();
    u32 GetForm();
    u16 GetSpecies();
};

//! 0x00152F40 _ZN3pml8pokepara15Unk_PokemonData9GetNatureEv
u8 Unk_PokemonData::GetNature() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x14];
    sub_00168DCC(this);
    return val;
}

//! 0x00152F6C _ZN3pml8pokepara15Unk_PokemonData14GetEffortSpeedEv
u8 Unk_PokemonData::GetEffortSpeed() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x19];
    sub_00168DCC(this);
    return val;
}

//! 0x00152F98 _ZN3pml8pokepara15Unk_PokemonData15GetEffortAttackEv
u8 Unk_PokemonData::GetEffortAttack() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x17];
    sub_00168DCC(this);
    return val;
}

//! 0x00152FC4 _ZN3pml8pokepara15Unk_PokemonData16GetEffortDefenseEv
u8 Unk_PokemonData::GetEffortDefense() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x18];
    sub_00168DCC(this);
    return val;
}

//! 0x00152FF0 _ZN3pml8pokepara15Unk_PokemonData18GetIndividualSpeedEv
u32 Unk_PokemonData::GetIndividualSpeed() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 12) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153024 _ZN3pml8pokepara15Unk_PokemonData19GetIndividualAttackEv
u32 Unk_PokemonData::GetIndividualAttack() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 22) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153058 _ZN3pml8pokepara15Unk_PokemonData20GetIndividualDefenseEv
u32 Unk_PokemonData::GetIndividualDefense() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 17) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x0015308C _ZN3pml8pokepara15Unk_PokemonData17GetEffortSpAttackEv
u8 Unk_PokemonData::GetEffortSpAttack() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x1A];
    sub_00168DCC(this);
    return val;
}

//! 0x001530B8 _ZN3pml8pokepara15Unk_PokemonData18GetEffortSpDefenseEv
u8 Unk_PokemonData::GetEffortSpDefense() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x1B];
    sub_00168DCC(this);
    return val;
}

//! 0x001530E4 _ZN3pml8pokepara15Unk_PokemonData21GetIndividualSpAttackEv
u32 Unk_PokemonData::GetIndividualSpAttack() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 7) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153118 _ZN3pml8pokepara15Unk_PokemonData22GetIndividualSpDefenseEv
u32 Unk_PokemonData::GetIndividualSpDefense() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 2) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153260 _ZN3pml8pokepara15Unk_PokemonData13GetExperienceEv
u32 Unk_PokemonData::GetExperience() {
    sub_00168E3C(this);
    u32 val = *(u32*)(sub_0016BC00(this, 0) + 8);
    sub_00168DCC(this);
    return val;
}

//! 0x001532E0 _ZN3pml8pokepara15Unk_PokemonData7GetFormEv
u32 Unk_PokemonData::GetForm() {
    sub_00168E3C(this);
    u32 val = sub_0016BC00(this, 0)[0x15] >> 3;
    sub_00168DCC(this);
    return val;
}

//! 0x00153318 _ZN3pml8pokepara15Unk_PokemonData10GetSpeciesEv
u16 Unk_PokemonData::GetSpecies() {
    sub_00168E3C(this);
    u16 val = *(u16*)sub_0016BC00(this, 0);
    sub_00168DCC(this);
    return val;
}

} // namespace pokepara
} // namespace pml
