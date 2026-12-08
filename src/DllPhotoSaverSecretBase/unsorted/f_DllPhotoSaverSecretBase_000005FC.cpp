#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000005FC {
    u8 unk_0[0x50];
    u32 m_50;
public:
    u32 f_DllPhotoSaverSecretBase_000005FC();
};

// the u32 at +0x50, read
//! DllPhotoSaverSecretBase:0x000005FC f_DllPhotoSaverSecretBase_000005FC
u32 Unk_000005FC::f_DllPhotoSaverSecretBase_000005FC() { return m_50; }
