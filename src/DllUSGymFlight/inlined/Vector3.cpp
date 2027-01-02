#include "Unk_Vector3.h"

// A function the module has no copy of: the linker put its one instruction in place of the calls and left it out
// (docs/decisions/0012 and 0015). What shows the call: in DllUSGymFlight:0x00000C5C it builds seven vectors in
// place and passes them by reference: object address in r0, floats in s0 to s2, result taken from r0.

// inlined: _ZN11Unk_Vector3C1Efff
Unk_Vector3::Unk_Vector3(f32 ax, f32 ay, f32 az) {
    x = ax;
    y = ay;
    z = az;
}
