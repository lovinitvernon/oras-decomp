// file: src/DllField/app/pss/pss_user_notify/Proc/f_DllField_00010E68.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x00010E68 _ZN19t_DllField_00106DC8C1EP9Unk_Setup
struct Unk_Setup { u8 pad_0[0x54]; u8 done; };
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
class t_DllField_00106D44;
extern "C" void f_DllField_0000FD48(t_DllField_00106D44* work);
class t_DllField_00000860 {
public:
    t_DllField_00000860();
    u32 unk_0[2];
};
class t_DllField_00106D44 {
public:
    t_DllField_00106D44(Unk_Setup* setup) { m_10 = 0; m_49 = 0; m_setup = setup; setup->done = 0; f_DllField_0000FD48(this); }
    virtual ~t_DllField_00106D44();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    u8 pad_4[0xc]; void* m_10; t_DllField_000002C8 m_heap; u8 pad_2c[4]; t_DllField_00000860 m_30; t_DllField_00000860 m_38; u8 pad_40[4]; Unk_Setup* m_setup; u8 m_48; u8 m_49; u8 pad_4a[6];
};
class t_DllField_00106DC8 : public t_DllField_00000730 {
public:
    t_DllField_00106DC8(Unk_Setup* setup);
    virtual ~t_DllField_00106DC8();
    void* m_heap;
    t_DllField_00106D44* m_work;
    Unk_Setup* m_setup;
};
t_DllField_00106DC8::t_DllField_00106DC8(Unk_Setup* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xad, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106D44(setup);
}
