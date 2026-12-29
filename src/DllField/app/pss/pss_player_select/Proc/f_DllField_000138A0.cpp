// file: src/DllField/app/pss/pss_player_select/Proc/f_DllField_000138A0.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllField:0x000138A0 _ZN19t_DllField_00106FF8C1EP9Unk_Setup
struct Unk_Setup { void* unk_0; u8 pad_4[8]; void* unk_C; u8 pad_10[0xC]; u32 unk_1C; void* unk_20; u8 pad_24[4]; u32 unk_28; };
class t_DllField_00000730 {
public:
    t_DllField_00000730();
    virtual ~t_DllField_00000730();
    u8 pad_4[0x1c];
};
class t_DllField_000002C8 {
public:
    t_DllField_000002C8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllField_00000278(u32 id);
extern "C" void* f_DllField_00000560(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllField_000001F8(u32 size, void* heap);
extern "C" void f_DllField_00092338(void* text, void* out, u32 on);
class t_DllField_00106F50;
extern "C" void f_DllField_00012C28(t_DllField_00106F50* work);
class Unk_Main {
public:
    virtual ~Unk_Main();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};
class Unk_Listener { public: virtual void l0(); };
class t_DllField_00106F50 : public Unk_Main, public Unk_Listener {
public:
    t_DllField_00106F50(Unk_Setup* setup) {
        m_8 = 0;
        m_29 = 0;
        m_setup = setup;
        setup->unk_1C = 0;
        m_setup->unk_20 = m_setup->unk_C;
        if (m_setup->unk_20 != 0) {
            f_DllField_00092338(m_setup->unk_0, &m_setup->unk_28, 1);
        }
        f_DllField_00012C28(this);
    }
    virtual ~t_DllField_00106F50();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_8; t_DllField_000002C8 m_heap; Unk_Setup* m_setup; u8 m_28; u8 m_29;
};
class t_DllField_00106FF8 : public t_DllField_00000730 {
public:
    t_DllField_00106FF8(Unk_Setup* setup);
    virtual ~t_DllField_00106FF8();
    void* m_heap;
    t_DllField_00106F50* m_work;
    Unk_Setup* m_setup;
};
t_DllField_00106FF8::t_DllField_00106FF8(Unk_Setup* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xa4, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106F50(setup);
}
