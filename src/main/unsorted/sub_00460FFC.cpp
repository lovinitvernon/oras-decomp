#include "types.h"

// As 0x0046108C, for the next field: asks for the time, and notes it when more than 0x7080 has passed since the last one noted, or when the clock
// went back. All names are guesses.

typedef unsigned long long u64;

struct Unk_Time460FFC {
    u32 unk_0;
    u32 unk_4;
};

class Unk_Source460FFC;

class Unk_System460FFC {
public:
    Unk_Source460FFC* sub_0042215C() const;  // the member at +0x138 (the linker wrote its load over the call)
};

struct Unk_Owner460FFC {
    u8 pad_0[0x6400];
    u64 m_lastTime;
};

Unk_System460FFC* sub_0012BA9C();
bool sub_0013F93C(Unk_System460FFC* system);
void sub_00173504(Unk_Time460FFC* time);
bool sub_002B0284(Unk_Source460FFC* source, Unk_Time460FFC* time);
u64 sub_004B1798(Unk_Time460FFC* time);

//! 0x00460FFC sub_00460FFC
bool sub_00460FFC(Unk_Owner460FFC* owner) {
    if (!sub_0013F93C(sub_0012BA9C())) {
        return false;
    }
    Unk_System460FFC* system = sub_0012BA9C();
    Unk_Time460FFC time;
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
