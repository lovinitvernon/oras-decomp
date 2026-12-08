#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002200 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPhotoSaverSecretBase_00002200(u8 v);
};

// the u8 at +0xd9, written
//! DllPhotoSaverSecretBase:0x00002200 f_DllPhotoSaverSecretBase_00002200
void Unk_00002200::f_DllPhotoSaverSecretBase_00002200(u8 v) { m_d9 = v; }
