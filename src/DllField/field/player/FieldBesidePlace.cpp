#include "Unk_Vector3.h"
#include "types.h"

// The place beside a person.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" {
u32 f_DllField_00000C30(void* a0);
void f_DllField_00000D08(void* a0, void* a1);
void f_DllField_00000D10(void* a0, Unk_Vector3* a1);
void f_DllField_00000D28(Unk_Vector3* out, void* a0, void* a1, const Unk_Vector3* a2);
void f_DllField_0008F530(void* a0, f32 a1, f32 a2);
void* f_DllField_00000D18(void* a0);
void* f_DllField_00000D20(void* a0);
}

//! DllField:0x00018EE0 f_DllField_00018EE0
extern "C" void f_DllField_00018EE0(void* person, s32 kind, void* place, u32 on) {
    f_DllField_00000D08(person, place);
    if (on) {
        Unk_Vector3 to;
        Unk_Vector3 spot;
        f_DllField_00000D10(person, &spot);
        f_DllField_00000D28(&to, f_DllField_00000D20(person), f_DllField_00000D18(person), &spot);
        f_DllField_0008F530(place, to.x, to.z);
    } else if (kind == 6) {
        if (f_DllField_00000C30(person) == 0) {
            f_DllField_0008F530(place, 0.0f, 18.0f);
        } else if (f_DllField_00000C30(person) == 2) {
            f_DllField_0008F530(place, 18.0f, 0.0f);
        }
    }
}
