#include "types.h"

// Sets a process up with a field and two vectors. All names are guesses.

struct Unk_Vector {
    f32 x, y, z;
};

struct Unk_Camera {
    u8 pad_0[0xAA0];
    u32 unk_AA0;
};

class Unk_Field;

struct Unk_Process {
    u8 pad_0[0x30];
    Unk_Field* m_field;
    u8 pad_34[3];
    u8 unk_37;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u8 pad_44[0x2C];
    Unk_Vector unk_70;
    Unk_Vector unk_7C;
};

Unk_Camera* f_DllField_000E5D98(Unk_Field* field);  // the pointer at +0x100 (the linker wrote its load over the call)
void f_DllField_00001590(Unk_Process* process, Unk_Field* field);

//! DllField:0x0002877C f_DllField_0002877C
void f_DllField_0002877C(Unk_Process* process, Unk_Field* field, u8 a2, u32 a3, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1,
                         f32 z1) {
    process->m_field = field;
    process->unk_37 = a2;
    process->unk_38 = a3;
    process->unk_40 = f_DllField_000E5D98(field)->unk_AA0;
    process->unk_70.x = x0;
    process->unk_70.y = y0;
    process->unk_70.z = z0;
    process->unk_7C.x = x1;
    process->unk_7C.y = y1;
    process->unk_7C.z = z1;
    f_DllField_00001590(process, field);
}
