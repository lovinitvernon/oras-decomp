// file: src/main/unsorted/_d0s_DllGts_00016A6C.cpp
// file: src/main/unsorted/_ZN6netapp3gts18StrInputMainSystemD0Ev__DllGts_0x00016A98.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllGts:0x00016A6C _ZN6netapp3gts18StrInputMainSystemD0Ev set=fpreg
extern "C" void f_DllGts_0000031C(void* self);
class t_DllGts_0000032C { public: ~t_DllGts_0000032C(); u32 unk_0[6]; };
class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual ~Unk_View() {}
    virtual void vf11();
};
class Unk_Listener { public: virtual void on0(); };
namespace netapp { namespace gts {
class StrInputMainSystem : public ::Unk_View {
public:
    virtual ~StrInputMainSystem();
    u32 unk_4[7];
    ::t_DllGts_0000032C m_20;
};
StrInputMainSystem::~StrInputMainSystem() {
    f_DllGts_0000031C(&m_20);
}
}}
