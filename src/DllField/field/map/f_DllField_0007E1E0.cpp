#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_7E1E0 {
    u8 pad_0[0xCC];
    bool unk_CC;
    Unk_Vector3 m_vector;

    void Reset();
};

//! DllField:0x0007E1E0 _ZN9Unk_7E1E05ResetEv
void Unk_7E1E0::Reset() {
    unk_CC = false;
    m_vector = Unk_Vector3(0.0f, 0.0f, 0.0f);
}
