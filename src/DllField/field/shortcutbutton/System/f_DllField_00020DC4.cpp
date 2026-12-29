// file: src/DllField/field/shortcutbutton/System/f_DllField_00020DC4.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! DllField:0x00020DC4 _ZN5field14shortcutbutton6SystemD1Ev
extern "C" void f_DllField_00001360(void* a0, void* a1);
extern "C" void f_DllField_00001368(void* a0, void* a1);
extern "C" void f_DllField_000002D8(void* memory);
namespace field { namespace shortcutbutton {
class System {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~System();
    void FreeRows() {
        if (m_50 != 0) {
            f_DllField_000002D8(m_50);
            m_50 = 0;
        }
    }
    void FreeIcons() {
        unk_5E = 0;
        if (m_3C != 0) {
            f_DllField_000002D8(m_3C);
            m_3C = 0;
            unk_5C = 0;
        }
    }
    void Close() {
        if (m_34 != 0) {
            f_DllField_00001360(unk_C, unk_30);
            f_DllField_00001368(unk_C, m_34);
            m_34 = 0;
        }
    }
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[0x1C];
    ::Unk_Owned* m_2C;
    void* unk_30;
    void* m_34;
    ::Unk_Owned* m_38;
    void* m_3C;
    ::Unk_Owned* m_40;
    u8 pad_44[0xC];
    void* m_50;
    ::Unk_Owned* m_54;
    ::Unk_Owned* m_58;
    u16 unk_5C;
    u16 unk_5E;
};
System::~System() {
    Close();
    SafeDelete(m_58);
    SafeDelete(m_54);
    FreeRows();
    FreeIcons();
    SafeDelete(m_40);
    SafeDelete(m_38);
    SafeDelete(m_2C);
}
} }
