#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_37A78 {
    s32 m_index;
    Unk_Vector3 m_vector;

    Unk_37A78();
};

//! DllField:0x00037A78 _ZN9Unk_37A78C1Ev
Unk_37A78::Unk_37A78() {
    m_index = -1;
    m_vector = Unk_Vector3(0.0f, 0.0f, 0.0f);
}
