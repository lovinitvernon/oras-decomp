#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContest_00000198(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllContestVtable_00014F04 {
    Unk_DllContestVtable_00014F04();
    virtual ~Unk_DllContestVtable_00014F04() {
        if (m_allocation) {
            f_DllContest_00000198(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

struct Unk_DllContestVtable_000152F0 : Unk_DllContestVtable_00014F04 {
    virtual ~Unk_DllContestVtable_000152F0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllContest:0x00011DD4 Unk_DllContestVtable_000152F0D0Ev
//! DllContest:0x00011E0C Unk_DllContestVtable_000152F0D2Ev
Unk_DllContestVtable_000152F0::~Unk_DllContestVtable_000152F0() {}
