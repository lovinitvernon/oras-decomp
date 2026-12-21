#include "types.h"

// Names, types and fields are guesses; offsets are from the binary.
struct Unk_Pokemon14EF94 {
    u8 m_00[0x14];
};

struct Unk_PokeSource14EF94 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
    u32 m_14;
    u16 m_species;  // +0x18
    u8 m_form;      // +0x1A
    u8 m_1B;
    u16 m_1C;
    u16 m_1E;
    u16 m_20;
    u8 m_sex;       // +0x22
    u8 m_23;
    u16 m_24;
    u16 m_26;
    u16 m_28;
    u16 m_2A;
    u16 m_2C;
    u16 m_2E;
    u32 m_30;
};

struct Unk_Clock14EF94 {
    u8 m_00[0x6C];
    u8 m_6C;
    u8 m_6D;
    u8 m_6E;
    u8 m_6F;
};

extern Unk_Clock14EF94* data_00617A68;

extern void sub_0014FBDC(Unk_Pokemon14EF94*);
extern void sub_00168D50(Unk_Pokemon14EF94*, void*, u32);
extern void sub_00168CAC(Unk_Pokemon14EF94*, u32);
extern void sub_00168EC4(Unk_Pokemon14EF94*, u32);
extern void sub_00168AB8(Unk_Pokemon14EF94*, u32);
extern void sub_0014FB5C(Unk_Pokemon14EF94*, u16);
extern void sub_0014FAE4(Unk_Pokemon14EF94*, u8);
extern void sub_0014F89C(Unk_Pokemon14EF94*, u8);
extern void sub_00168A8C(Unk_Pokemon14EF94*, u16);
extern void sub_0014F800(Unk_Pokemon14EF94*, u16);
extern void sub_00168AE4(Unk_Pokemon14EF94*, u8);
extern void sub_00168D70(Unk_Pokemon14EF94*, u32);
extern void sub_00168C58(Unk_Pokemon14EF94*, u8);
extern void sub_0014FB30(Unk_Pokemon14EF94*, u8);
extern void sub_0014F2C0(Unk_Pokemon14EF94*, u8);
extern void sub_0014F430(Unk_Pokemon14EF94*, u8);
extern void sub_0014F2EC(Unk_Pokemon14EF94*, u8);
extern void sub_00168B20(Unk_Pokemon14EF94*, u8);
extern void sub_00168B9C(Unk_Pokemon14EF94*, u8);
extern void sub_00168BDC(Unk_Pokemon14EF94*, u8);
extern void sub_00168CD0(Unk_Pokemon14EF94*, u8);
extern void sub_00168D10(Unk_Pokemon14EF94*, u8);
extern void sub_00168B5C(Unk_Pokemon14EF94*, u8);
extern u32 sub_0014FC04(u16, u8, u8);
extern void sub_0014F294(Unk_Pokemon14EF94*, u32);
extern void sub_0014F318(Unk_Pokemon14EF94*, bool);
extern void sub_0014F350(Unk_Pokemon14EF94*, bool);
extern void sub_0014F388(Unk_Pokemon14EF94*, bool);
extern void sub_0016886C(u16, u8);
extern u32 sub_00168A28(u8);
extern void sub_00168EF0(Unk_Pokemon14EF94*, u32);
extern void sub_0014EA9C(Unk_Pokemon14EF94*);  // empty (the linker removed the calls)

// fills a pokemon's data through a temporary accessor
//! 0x0014EF94 sub_0014EF94
void sub_0014EF94(void* dst, const Unk_PokeSource14EF94* src) {
    Unk_Pokemon14EF94 poke;
    sub_0014FBDC(&poke);
    sub_00168D50(&poke, dst, 0);
    if (src->m_species == 0) {
        sub_0014EA9C(&poke);
        return;
    }
    sub_00168CAC(&poke, src->m_00);
    sub_00168EC4(&poke, src->m_10);
    sub_00168AB8(&poke, src->m_08);
    sub_0014FB5C(&poke, src->m_species);
    sub_0014FAE4(&poke, src->m_form);
    sub_0014F89C(&poke, src->m_1C);
    sub_00168A8C(&poke, src->m_20);
    sub_0014F800(&poke, src->m_1E);
    sub_00168AE4(&poke, src->m_1C);
    sub_00168D70(&poke, 0);
    sub_00168C58(&poke, src->m_30);
    sub_0014FB30(&poke, data_00617A68->m_6C);
    sub_0014F2C0(&poke, data_00617A68->m_6D);
    sub_0014F430(&poke, data_00617A68->m_6E);
    sub_0014F2EC(&poke, data_00617A68->m_6F);
    sub_00168B20(&poke, src->m_24);
    sub_00168B9C(&poke, src->m_26);
    sub_00168BDC(&poke, src->m_28);
    sub_00168CD0(&poke, src->m_2A);
    sub_00168D10(&poke, src->m_2C);
    sub_00168B5C(&poke, src->m_2E);
    sub_0014F294(&poke, sub_0014FC04(src->m_species, src->m_form, src->m_sex));
    sub_0014F318(&poke, src->m_sex == 0);
    sub_0014F350(&poke, src->m_sex == 1);
    sub_0014F388(&poke, src->m_sex == 2);
    sub_0016886C(src->m_species, src->m_form);
    sub_00168EF0(&poke, sub_00168A28(src->m_1C));
    sub_0014EA9C(&poke);
}
