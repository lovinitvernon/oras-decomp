#include "Unk_Vector3.h"

// A function the program has no copy of: the linker put its one instruction in place of the calls and left it out
// (docs/decisions/0012 and 0015). What shows the call: in DllSangoStaffroll:0x00003AE4 lr is saved, and the vector is
// built through its address in r0, though nothing is called.

// inlined: _ZN11Unk_Vector3C1Efff
Unk_Vector3::Unk_Vector3(f32 ax, f32 ay, f32 az) {
    x = ax;
    y = ay;
    z = az;
}
