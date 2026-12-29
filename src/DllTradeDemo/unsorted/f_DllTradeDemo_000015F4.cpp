// file: src/main/unsorted/f_DllTradeDemo_000015F4__DllTradeDemo_0x000015F4.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! DllTradeDemo:0x000015F4 f_DllTradeDemo_000015F4 set=fpreg
struct Unk_Heap;
struct Unk_Setup {
    u32 unk_0;
    Unk_Heap* heap;
    u32 unk_8;
    u32 archive;
    u32 file;
};
struct Unk_Kind { u32 kind; void* first; void* second; };
extern "C" {
extern const u8 data_DllTradeDemo_00002028[];
extern const u8 data_DllTradeDemo_00002050[];
void* f_DllTradeDemo_00000190(u32 size, Unk_Heap* heap);
void* f_DllTradeDemo_00000290();
void* f_DllTradeDemo_00000458(void*);
void f_DllTradeDemo_00000460(void*, u32);
void f_DllTradeDemo_00000468(u32, u32);
void f_DllTradeDemo_00000470(void*, u32);
void f_DllTradeDemo_00000478(void*, u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllTradeDemo_00000190(size, heap); }
class t_DllTradeDemo_00000480 {
public:
    t_DllTradeDemo_00000480(const Unk_Setup*);
    u8 unk_0[0x40];
};
typedef t_DllTradeDemo_00000480 Unk_Layout;
struct Unk_PokemonInfo {
    u16 species;
    u8 form;
    u8 sex;
    u8 rare;
    u8 unk_5;
    u32 unk_8;
};
struct Unk_Demo {
    const Unk_Kind* kind;
    u32 unk_4;
    void* screens;
    Unk_Layout* layout;
    u8 pad_10[0xC];
    Unk_PokemonInfo pokemon[2];
    u32 count;
    u32 balls[2];
    u32 max;
    u8 unk_44;
    u8 pad_45[3];
    void* unk_48;
};
extern "C" {
void f_DllTradeDemo_00000488(Unk_Layout*, const Unk_Setup*, u32, u32);
void f_DllTradeDemo_00000490(Unk_Layout*, const Unk_Setup*, u32, u32, u32);
void f_DllTradeDemo_00000498(Unk_Layout*, u32, const Unk_Setup*);
void f_DllTradeDemo_000004A0(Unk_Layout*, u32, const Unk_Setup*);
void f_DllTradeDemo_000004A8(Unk_Layout*, u32, const void*, u32, const Unk_Setup*, u32);
void f_DllTradeDemo_000004B0(Unk_Layout*, const void*, u32);
void f_DllTradeDemo_000004B8(Unk_Layout*, u32);
void f_DllTradeDemo_000004C0(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllTradeDemo_000004C8(Unk_Layout*, u32, u32, u32);
void f_DllTradeDemo_0000142C(Unk_Demo*, const Unk_Setup*);
u32 f_DllTradeDemo_000004D0(void*);
u32 f_DllTradeDemo_000004D8(void*);
u32 f_DllTradeDemo_000004E0(void*);
u32 f_DllTradeDemo_000004E8(void*);
u32 f_DllTradeDemo_000004F0(void*, u32);
u32 f_DllTradeDemo_000004F8(void*);
u32 f_DllTradeDemo_00000500(void*, u32);
void f_DllTradeDemo_00000820(Unk_Demo*, const Unk_Setup*, const Unk_Kind*);
void f_DllTradeDemo_00000C0C(Unk_Demo*, const Unk_Setup*);
}
static u32 Read(Unk_Demo* self, u32 index, void* pokemon) {
    if (pokemon == 0) {
        return 0;
    }
    self->pokemon[index].species = f_DllTradeDemo_000004D0(pokemon);
    self->pokemon[index].form = f_DllTradeDemo_000004D8(pokemon);
    self->pokemon[index].sex = f_DllTradeDemo_000004E0(pokemon);
    self->pokemon[index].rare = f_DllTradeDemo_000004E8(pokemon);
    self->pokemon[index].unk_5 = f_DllTradeDemo_000004F0(pokemon, 2);
    self->pokemon[index].unk_8 = f_DllTradeDemo_000004F8(pokemon);
    self->balls[index] = f_DllTradeDemo_00000500(pokemon, 8);
    return 1;
}
static void MakeScreens(Unk_Demo* self, const Unk_Setup* setup) {
    self->screens = f_DllTradeDemo_00000458(f_DllTradeDemo_00000290());
    f_DllTradeDemo_00000460(self->screens, setup->file);
    f_DllTradeDemo_00000468(setup->archive, setup->file);
    f_DllTradeDemo_00000470(self->screens, setup->file);
    f_DllTradeDemo_00000478(self->screens, 1);
}
static void MakeLayout(Unk_Demo* self, const Unk_Setup* setup) {
    self->layout = new (setup->heap) Unk_Layout(setup);
    f_DllTradeDemo_00000488(self->layout, setup, 0x80, 10);
    f_DllTradeDemo_00000490(self->layout, setup, 1, 0, 0);
    f_DllTradeDemo_00000498(self->layout, 1, setup);
    f_DllTradeDemo_000004A0(self->layout, 2, setup);
    f_DllTradeDemo_000004A8(self->layout, 0, data_DllTradeDemo_00002028, 2, setup, 1);
    f_DllTradeDemo_000004B0(self->layout, data_DllTradeDemo_00002028, 2);
    f_DllTradeDemo_000004B8(self->layout, 0x10000);
    f_DllTradeDemo_000004C0(self->layout, data_DllTradeDemo_00002050, 0, 1, 0, 0);
    f_DllTradeDemo_000004C8(self->layout, 0, 0, 0);
}
extern "C" Unk_Demo* f_DllTradeDemo_000015F4(Unk_Demo* self, const Unk_Setup* setup, const Unk_Kind* kind) {
    self->kind = kind;
    self->unk_44 = 0;
    MakeScreens(self, setup);
    MakeLayout(self, setup);
    f_DllTradeDemo_0000142C(self, setup);
    self->balls[0] = 4;
    self->balls[1] = 4;
    self->count = 0;
    self->count += Read(self, 0, self->kind->first);
    u32 second = Read(self, 1, self->kind->second);
    self->max = 2;
    self->count += second;
    f_DllTradeDemo_00000820(self, setup, kind);
    f_DllTradeDemo_00000C0C(self, setup);
    self->unk_48 = 0;
    return self;
}
