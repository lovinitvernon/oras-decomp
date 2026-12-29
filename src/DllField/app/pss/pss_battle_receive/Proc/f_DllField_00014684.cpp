// file: src/DllField/app/pss/pss_battle_receive/Proc/f_DllField_00014684.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllField:0x00014684 _ZN19t_DllField_001070ACC1EP9Unk_Param
struct Unk_Param { u32 unk_0[3]; u32 unk_C; };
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
class t_DllField_00107024;
extern "C" void f_DllField_0009228C(t_DllField_00107024* work);
class t_DllField_00107024 {
public:
    t_DllField_00107024(Unk_Param* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        m_28 = &param->unk_C;
        f_DllField_0009228C(this);
    }
    virtual ~t_DllField_00107024();
    void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_4;
    t_DllField_000002C8 m_heap;
    Unk_Param* m_param;
    u8 m_24;
    u8 m_25;
    u32* m_28;
    u32 unk_2C;
};
class t_DllField_001070AC : public t_DllField_00000730 {
public:
    t_DllField_001070AC(Unk_Param* param);
    virtual ~t_DllField_001070AC();
    void* m_heap;
    t_DllField_00107024* m_work;

};
t_DllField_001070AC::t_DllField_001070AC(Unk_Param* param) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xED), 0xC8, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00107024(param);
}
