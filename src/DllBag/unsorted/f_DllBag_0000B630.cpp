// file: src/main/unsorted/f_DllBag_0000B630__DllBag_0x0000B630.cpp
// The same shape as DllBox:0x00012420 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_FadeColor {
    f32 r, g, b, a;
    Unk_FadeColor(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Unk_BoxStep { u8 pad_0[0x48]; u32 m_state; };
//! DllBag:0x0000B630 f_DllBag_0000B630 set=fpreg
extern "C" void f_DllBag_00000740(u32 screens, const Unk_FadeColor& color);
extern "C" void f_DllBag_00000748(u32, u32);
extern "C" u32 f_DllBag_0000B630(Unk_BoxStep* me, u32 state) {
    f_DllBag_00000740(2, Unk_FadeColor(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllBag_00000748(2, 8);
    me->m_state = state;
    return 2;
}
