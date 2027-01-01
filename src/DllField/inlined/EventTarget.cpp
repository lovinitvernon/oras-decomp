#include "types.h"

// A function the program has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012 and 0015). What shows the call, in DllField:0x00056BC8: the event is in r0 and its target in r1,
// as for a call. Both names are guesses.
struct Unk_TargetEvent {
    void SetTarget(void* target);

    u8 pad_0[0x7C];
    void* m_target;
};

// inlined: _ZN15Unk_TargetEvent9SetTargetEPv
void Unk_TargetEvent::SetTarget(void* target) {
    m_target = target;
}
