// file: src/main/unsorted/_d0s_DllSangoIntro_00001898.cpp
// file: src/main/unsorted/_ZN3app11sango_intro8IntroMsgD1Ev__DllSangoIntro_0x00001808.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllSangoIntro:0x00001898 _ZN3app11sango_intro8IntroMsgD1Ev set=fpreg
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_DllSangoIntro_000003D8 { public: ~t_DllSangoIntro_000003D8(); u32 unk_0; };
extern "C" void f_DllSangoIntro_00000350(void* memory);
inline void operator delete(void* memory) { f_DllSangoIntro_00000350(memory); }
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace app {
namespace sango_intro {
class IntroMsg {
public:
    virtual ~IntroMsg();
    u8 pad_4[8];
    Unk_Owned* unk_C;
    t_DllSangoIntro_000003D8* unk_10;
    Unk_Owned* unk_14[2];
};
IntroMsg::~IntroMsg() {
    for (u32 i = 0; i < 2; i++) {
        if (unk_14[i] != 0) {
            delete unk_14[i];
            unk_14[i] = 0;
        }
    }
    SafeDelete(unk_10);
    SafeDelete(unk_C);
}
}
}
