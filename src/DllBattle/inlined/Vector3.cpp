#include "Unk_Vector3.h"

// A function the program has no copy of: the linker put its one instruction in place of the calls and left it out
// (docs/decisions/0012 and 0015). What shows the call: in DllBattle:0x0008E350 the three constants are placed in s0 to s2
// and the vector's address in r0, as for a call.

// inlined: _ZN11Unk_Vector3C1Efff
Unk_Vector3::Unk_Vector3(f32 ax, f32 ay, f32 az) {
    x = ax;
    y = ay;
    z = az;
}
