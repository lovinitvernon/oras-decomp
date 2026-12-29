// file: src/DllField/app/pss/pss_top_list/Proc/f_DllField_0000DA88.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllField:0x0000DA88 _ZN19t_DllField_00106CACC1EPv
struct Unk_Screen { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); };
extern "C" void f_DllField_00092B0C(Unk_Screen* screen);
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
class t_DllField_00106C50;
extern "C" void f_DllField_00008D54(t_DllField_00106C50* work);
class t_DllField_00106C50 {
public:
    t_DllField_00106C50(void* param) {
        m_param = param;
        m_4 = 0;
        f_DllField_00008D54(this);
        f_DllField_00092B0C(m_4);
        m_4->Vf8();
        m_24 = 1;
    }
    virtual ~t_DllField_00106C50();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    Unk_Screen* m_4;
    t_DllField_000002C8 m_heap;
    void* m_param;
    u8 m_24;
    u8 pad_25[0xF];
};
class t_DllField_00106CAC : public t_DllField_00000730 {
public:
    t_DllField_00106CAC(void* param);
    virtual ~t_DllField_00106CAC();
    void* m_heap;
    t_DllField_00106C50* m_work;
    void* m_param;
};
t_DllField_00106CAC::t_DllField_00106CAC(void* param) : m_param(param) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xED), 0xA7, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106C50(param);
}
