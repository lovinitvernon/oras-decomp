#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002220 {
    u8 unk_0[0x30];
    u32 m_30;
public:
    u32 f_DllPhotoSaverSecretBase_00002220();
};

// the u32 at +0x30, read
//! DllPhotoSaverSecretBase:0x00002220 f_DllPhotoSaverSecretBase_00002220
u32 Unk_00002220::f_DllPhotoSaverSecretBase_00002220() { return m_30; }
