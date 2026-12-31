#include "types.h"

// A function the executable has no copy of: the linker put its one instruction in place of the call and left it
// out (docs/decisions/0012). What shows the call, in 0x003D4AC0: the save's part is formed at +0xEF0 in r0 and the
// byte is stored at +0x152 from there. The class and all names are guesses.
struct Unk_SaveA {
    void SetRunning(u8 on);
    u8 unk_0[0x152];
    u8 running;
};

// inlined: _ZN9Unk_SaveA10SetRunningEh
void Unk_SaveA::SetRunning(u8 on) {
    running = on;
}
