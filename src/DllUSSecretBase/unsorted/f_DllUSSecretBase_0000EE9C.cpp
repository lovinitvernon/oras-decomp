#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_EE9C {
    void GetDirection(Unk_Vector3* out);
};

//! DllUSSecretBase:0x0000EE9C _ZN8Unk_EE9C12GetDirectionEP11Unk_Vector3
void Unk_EE9C::GetDirection(Unk_Vector3* out) {
    *out = Unk_Vector3(0.0f, 0.0f, 1.0f);
}
