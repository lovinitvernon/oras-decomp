// file: src/main/unsorted/_d0s_DllGts_000036CC.cpp
// file: src/main/unsorted/_ZN6netapp3gts13BoxMainSystemD0Ev__DllGts_0x000036F8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllGts:0x000036CC _ZN6netapp3gts13BoxMainSystemD0Ev set=fpreg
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
class BoxMainSystem : public ::Unk_View {
public:
    virtual ~BoxMainSystem();
    u32 unk_4[7];
    ::t_DllGts_0000032C m_20;
};
BoxMainSystem::~BoxMainSystem() {
    f_DllGts_0000031C(&m_20);
}
}}
