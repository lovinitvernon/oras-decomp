// file: src/DllField/app/pss/pss_invite_window/Proc/f_DllField_00012B28.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! DllField:0x00012B28 _ZN19t_DllField_00106F24C1EP9Unk_Param
struct Unk_Param { u8 pad_0[0x59]; u8 done; };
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
class t_DllField_00106EA8;
extern "C" void f_DllField_00012148(t_DllField_00106EA8* work);
class t_DllField_00106EA8 {
public:
    t_DllField_00106EA8(Unk_Param* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        param->done = 0;
        f_DllField_00012148(this);
    }
    virtual ~t_DllField_00106EA8();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_4;
    t_DllField_000002C8 m_heap;
    Unk_Param* m_param;
    u8 m_24;
    u8 m_25;
};
class t_DllField_00106F24 : public t_DllField_00000730 {
public:
    t_DllField_00106F24(Unk_Param* param);
    virtual ~t_DllField_00106F24();
    void* m_heap;
    t_DllField_00106EA8* m_work;
    Unk_Param* m_param;
};
t_DllField_00106F24::t_DllField_00106F24(Unk_Param* param) : m_param(param) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xb0, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106EA8(param);
}
