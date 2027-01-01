#include "types.h"

// A function the program has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012 and 0015). What shows the call, in DllBattle:0x0002D8CC: the four numbers are placed in s0 to s3
// and the vector's address in r0, as for a call. The class and its names are guesses.
struct Unk_Vector4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_Vector4(f32 ax, f32 ay, f32 az, f32 aw);
};

// inlined: _ZN11Unk_Vector4C1Effff
Unk_Vector4::Unk_Vector4(f32 ax, f32 ay, f32 az, f32 aw) {
    x = ax;
    y = ay;
    z = az;
    w = aw;
}
