// file: src/main/unsorted/_d0s_DllPssConfig_00000B0C.cpp
// file: src/main/unsorted/_ZN3app3pss10pss_config10MainSystemD0Ev__DllPssConfig_0x00000B3C.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllPssConfig:0x00000B0C _ZN3app3pss10pss_config10MainSystemD0Ev set=fpreg
extern "C" void f_DllPssConfig_00000EAC(void* self);
class t_DllPssConfig_000002C0 { public: ~t_DllPssConfig_000002C0(); u32 unk_0[6]; };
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
namespace app { namespace pss { namespace pss_config {
class MainSystem : public ::Unk_View, public ::Unk_Listener {
public:
    virtual ~MainSystem();
    u32 unk_8[1];
    ::t_DllPssConfig_000002C0 m_C;
};
MainSystem::~MainSystem() {
    f_DllPssConfig_00000EAC(this);
}
}}}
