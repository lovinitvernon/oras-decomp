#include "types.h"

// A function the program has no copy of: the linker put its one instruction in place of the calls and left it out
// (docs/decisions/0012 and 0015). What shows the call, in DllBattle:0x0005AE10: the four constants are placed in s0 to s3
// and the color's address in r0, as for a call. The class and its names are guesses.
struct Unk_Color {
    Unk_Color(f32 red, f32 green, f32 blue, f32 alpha);
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

// inlined: _ZN9Unk_ColorC1Effff
Unk_Color::Unk_Color(f32 red, f32 green, f32 blue, f32 alpha) {
    r = red;
    g = green;
    b = blue;
    a = alpha;
}
