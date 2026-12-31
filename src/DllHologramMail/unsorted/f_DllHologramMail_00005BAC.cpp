// file: src/main/unsorted/_d0s_DllHologramMail_00005BAC.cpp
// file: src/main/unsorted/_ZN3app12hologrammail19NetworkHologramViewD0Ev__DllHologramMail_0x00005C04.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllHologramMail:0x00005BAC _ZN3app12hologrammail19NetworkHologramViewD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_DllHologramMail_00000478 {
public:
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4();
    virtual ~t_DllHologramMail_00000478();
    virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9(); virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13(); virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17(); virtual void Vf18(); virtual void Vf19(); virtual void Vf20(); virtual void Vf21(); virtual void Vf22(); virtual void Vf23();
    u8 pad_4[0x70];
};
class Unk_InputListener { public: virtual void lf0(); };
extern "C" void f_DllHologramMail_00000320(void* allocation);
template <class T> static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace app { namespace hologrammail {
class NetworkHologramView : public ::t_DllHologramMail_00000478, public ::Unk_InputListener {
public:
    virtual ~NetworkHologramView();
    u8 pad_78[0x74];
    ::Unk_Owned* m_EC;
    void* m_F0;
};
NetworkHologramView::~NetworkHologramView() {
    f_DllHologramMail_00000320(m_F0);
    SafeDelete(m_EC);
}
} }
