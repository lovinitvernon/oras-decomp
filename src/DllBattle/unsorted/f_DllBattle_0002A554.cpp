#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002A554_Arg;

struct Unk_0002A554_Part {
    u32 unk_0;
    void f_DllBattle_000648E8(Unk_0002A554_Arg* arg);
};
struct Unk_0002A554 {
    u8 unk_0[0x4];
    Unk_0002A554_Arg* m_arg;
    u8 unk_8[0x4];
    Unk_0002A554_Part m_part;
    void f_DllBattle_0002A554();
};

// calls f_DllBattle_000648E8 of the member at +0xC with the pointer at +4
//! DllBattle:0x0002A554 f_DllBattle_0002A554
void Unk_0002A554::f_DllBattle_0002A554() { m_part.f_DllBattle_000648E8(m_arg); }
