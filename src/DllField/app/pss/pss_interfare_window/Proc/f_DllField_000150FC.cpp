// file: src/DllField/app/pss/pss_interfare_window/Proc/f_DllField_000150FC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x000150FC _ZN19t_DllField_0010715CC1EP9Unk_Setup
struct Unk_Setup { u8 pad_0[0x1d]; u8 unk_1d; };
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
class t_DllField_001070D8;
extern "C" void f_DllField_00014784(t_DllField_001070D8* work);
class t_DllField_001070D8 {
public:
    t_DllField_001070D8(Unk_Setup* setup) { m_4 = 0; m_25 = 0; m_setup = setup; setup->unk_1d = 0; f_DllField_00014784(this); }
    virtual ~t_DllField_001070D8();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_4; t_DllField_000002C8 m_heap; Unk_Setup* m_setup; u8 m_24; u8 m_25; u8 pad_26[2];
};
class t_DllField_0010715C : public t_DllField_00000730 {
public:
    t_DllField_0010715C(Unk_Setup* setup);
    virtual ~t_DllField_0010715C();
    void* m_heap;
    t_DllField_001070D8* m_work;
    Unk_Setup* m_setup;
};
t_DllField_0010715C::t_DllField_0010715C(Unk_Setup* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xbf, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_001070D8(setup);
}
