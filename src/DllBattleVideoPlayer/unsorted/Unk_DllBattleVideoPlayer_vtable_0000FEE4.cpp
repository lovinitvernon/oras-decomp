#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBattleVideoPlayer_00000AA8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllBattleVideoPlayer_vtable_0000FF90 {
    Unk_DllBattleVideoPlayer_vtable_0000FF90();
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FF90() {
        if (m_allocation) {
            f_DllBattleVideoPlayer_00000AA8(m_allocation);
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

struct Unk_DllBattleVideoPlayer_vtable_0000FEE4 : Unk_DllBattleVideoPlayer_vtable_0000FF90 {
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FEE4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllBattleVideoPlayer:0x0000D958 Unk_DllBattleVideoPlayer_vtable_0000FEE4D0Ev
//! DllBattleVideoPlayer:0x0000D990 Unk_DllBattleVideoPlayer_vtable_0000FEE4D2Ev
Unk_DllBattleVideoPlayer_vtable_0000FEE4::~Unk_DllBattleVideoPlayer_vtable_0000FEE4() {}
