// file: src/main/unsorted/_d0s_DllPssAssistPower_00002AF8.cpp
// file: src/main/unsorted/_ZN3app3pss12assist_power8ViewWorkD0Ev__DllPssAssistPower_0x00002B94.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPssAssistPower:0x00002AF8 _ZN3app3pss12assist_power8ViewWorkD0Ev set=fpreg
struct Unk_Owned { virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual ~Unk_Owned(); };
struct t_DllPssAssistPower_000005F0 { ~t_DllPssAssistPower_000005F0(); u32 unk_0; };
class t_DllPssAssistPower_00000608 {
public:
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4();
    virtual ~t_DllPssAssistPower_00000608();
    virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9(); virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13(); virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17();
    u8 pad_4[0x70];
};
class Unk_ListenerA { public: virtual void A0(); virtual void A1(); virtual void A2(); virtual void A3(); virtual void A4(); virtual void A5(); virtual void A6(); };
class Unk_ListenerB { public: virtual void B0(); virtual void B1(); virtual void B2(); };
class Unk_ListenerC { public: virtual void C0(); };
extern "C" {
void f_DllPssAssistPower_000005E8(Unk_Owned*);
void f_DllPssAssistPower_000005F8(void*);
void f_DllPssAssistPower_00000600(void*);
}
template <class T> static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace app { namespace pss { namespace assist_power {
class ViewWork : public ::t_DllPssAssistPower_00000608, public ::Unk_ListenerA, public ::Unk_ListenerB, public ::Unk_ListenerC {
public:
    virtual ~ViewWork();
    void End() {
        f_DllPssAssistPower_000005E8(m_90);
        SafeDelete(m_90);
        SafeDelete(m_88);
        f_DllPssAssistPower_000005F8(this);
        f_DllPssAssistPower_00000600(this);
    }
    u8 pad_80[8];
    ::t_DllPssAssistPower_000005F0* m_88;
    u32 unk_8C;
    ::Unk_Owned* m_90;
};
ViewWork::~ViewWork() {
    End();
}
} } }
