#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016F48 {
    u8 unk_0[0x95];
    u8 m_95;
public:
    void f_DllSparring_00016F48(u8 v);
};

// the u8 at +0x95, written
//! DllSparring:0x00016F48 f_DllSparring_00016F48
void Unk_00016F48::f_DllSparring_00016F48(u8 v) { m_95 = v; }
