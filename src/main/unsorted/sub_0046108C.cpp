#include "types.h"

// Asks for the time, and notes it when more than 0x7080 has passed since the last one noted, or when the clock
// went back. All names are guesses.

typedef unsigned long long u64;

struct Unk_Time46108C {
    u32 unk_0;
    u32 unk_4;
};

class Unk_Source46108C;

class Unk_System46108C {
public:
    Unk_Source46108C* sub_0042215C() const;  // the member at +0x138 (the linker wrote its load over the call)
};

struct Unk_Owner46108C {
    u8 pad_0[0x63F8];
    u64 m_lastTime;
};

Unk_System46108C* sub_0012BA9C();
bool sub_0013F93C(Unk_System46108C* system);
void sub_00173504(Unk_Time46108C* time);
bool sub_002B0284(Unk_Source46108C* source, Unk_Time46108C* time);
u64 sub_004B1798(Unk_Time46108C* time);

//! 0x0046108C sub_0046108C
bool sub_0046108C(Unk_Owner46108C* owner) {
    if (!sub_0013F93C(sub_0012BA9C())) {
        return false;
    }
    Unk_System46108C* system = sub_0012BA9C();
    Unk_Time46108C time;
    sub_00173504(&time);
    if (!sub_002B0284(system->sub_0042215C(), &time)) {
        return false;
    }
    u64 now = sub_004B1798(&time);
    if (now >= owner->m_lastTime && now - owner->m_lastTime <= 0x7080) {
        return false;
    }
    owner->m_lastTime = now;
    return true;
}
