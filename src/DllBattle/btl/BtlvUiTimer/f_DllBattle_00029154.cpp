// file: src/DllBattle/btl/BtlvUiTimer/f_DllBattle_00029154.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

extern "C" {
void f_DllBattle_00000820(void* work);
void f_DllBattle_000008F0(void* list);
void f_DllBattle_000648E8(void* timer, void* owner);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void* system);
void* f_DllBattle_00000210(void* layout, u32 index);
void f_DllBattle_000008A0(void* pane, u32 on);
void* f_DllBattle_00000208(void* layout, u32 index);
void f_DllBattle_000008B8(void* group, u32 from, u32 to);
void* f_DllBattle_000008C0(void* sound);
void f_DllBattle_000008C8(void* sound, void* a, void* b, void* c);
}

struct Unk_Owned {
    virtual ~Unk_Owned();
};

struct Unk_Owner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual u8** GetSystem();
};

// sets the pictures 4 to 9 of a group to themselves (guess)
static inline void ResetFrames(void* group) {
    f_DllBattle_000008B8(group, 4, 4);
    f_DllBattle_000008B8(group, 5, 5);
    f_DllBattle_000008B8(group, 6, 6);
    f_DllBattle_000008B8(group, 7, 7);
    f_DllBattle_000008B8(group, 8, 8);
    f_DllBattle_000008B8(group, 9, 9);
}

class Unk_UiTimer {
public:
    void f_DllBattle_00029154();

    u8 unk_0[4];
    Unk_Owner* m_owner;     // +0x4
    u8 unk_8[4];
    u8 m_timer[0xF4];       // +0xC
    Unk_Owned* m_work;      // +0x100
    u8 unk_104[0x14];
    void* m_list;           // +0x118
};

//! DllBattle:0x00029154 _ZN11Unk_UiTimer20f_DllBattle_00029154Ev
void Unk_UiTimer::f_DllBattle_00029154() {
    if (m_work != 0) {
        f_DllBattle_00000820(m_work);
        delete m_work;
        m_work = 0;
    }
    f_DllBattle_000008F0(m_list);
    f_DllBattle_000648E8(m_timer, m_owner);
    void* layout = f_DllBattle_00000200(f_DllBattle_00000190());
    if (layout != 0) {
        f_DllBattle_000008A0(f_DllBattle_00000210(layout, 0), 1);
        ResetFrames(f_DllBattle_00000208(layout, 0));
        ResetFrames(f_DllBattle_00000208(layout, 1));
        u8** system = m_owner->GetSystem();
        if (system != 0) {
            u8* sound = *system + 0x14F68;
            f_DllBattle_000008C8(sound, f_DllBattle_000008C0(sound), f_DllBattle_00000208(layout, 0),
                                 f_DllBattle_00000208(layout, 1));
        }
    }
}
