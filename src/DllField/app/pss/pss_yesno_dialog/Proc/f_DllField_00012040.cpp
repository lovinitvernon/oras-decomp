// file: src/DllField/app/pss/pss_yesno_dialog/Proc/f_DllField_00012040.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x00012040 _ZN19t_DllField_00106E7CC1EP9Unk_Setup set=fpreg
struct Unk_Setup { u8 pad_0[0x19]; u8 unk_19; u8 unk_1a; };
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
class t_DllField_00106DF4;
extern "C" void f_DllField_00010F78(t_DllField_00106DF4* work);
class t_DllField_00106DF4 {
public:
    t_DllField_00106DF4(Unk_Setup* setup) { m_4 = 0; m_28 = 0; m_setup = setup; setup->unk_19 = 0; m_setup->unk_1a = 0; f_DllField_00010F78(this); }
    virtual ~t_DllField_00106DF4();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_4; t_DllField_000002C8 m_heap; u8 pad_20[4]; Unk_Setup* m_setup; u8 m_28; u8 pad_29[3];
};
class t_DllField_00106E7C : public t_DllField_00000730 {
public:
    t_DllField_00106E7C(Unk_Setup* setup);
    virtual ~t_DllField_00106E7C();
    void* m_heap;
    t_DllField_00106DF4* m_work;
    Unk_Setup* m_setup;
};
t_DllField_00106E7C::t_DllField_00106E7C(Unk_Setup* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xbc, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106DF4(setup);
}
