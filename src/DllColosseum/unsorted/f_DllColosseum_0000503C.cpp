// file: src/main/unsorted/_d0s_DllColosseum_0000503C.cpp
// file: src/main/unsorted/_ZN3app9colosseum11GraphicWorkD0Ev__DllColosseum_0x000050DC.cpp
#include "types.h"
// Class names are the game's; the other names are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
class t_DllColosseum_000005E8 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllColosseum_000005E8();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x14];
};
extern "C" {
void f_DllColosseum_000005D0(void*);
void f_DllColosseum_000005D8(void*);
void f_DllColosseum_000005E0(void*);
}
extern "C" void* f_DllColosseum_000005C8();
//! DllColosseum:0x0000503C _ZN3app9colosseum11GraphicWorkD0Ev
namespace app { namespace colosseum {
class GraphicWork : public ::t_DllColosseum_000005E8 {
public:
    virtual ~GraphicWork();
    u8 pad_74[8];
    ::Unk_Owned* m_7C;
    ::Unk_Owned* m_80;
    u8 pad_84[4];
    ::Unk_Owned* m_88;
};
GraphicWork::~GraphicWork() {
    f_DllColosseum_000005D0(f_DllColosseum_000005C8());
    if (m_80 != 0) {
        delete m_80;
        m_80 = 0;
    }
    if (m_7C != 0) {
        delete m_7C;
        m_7C = 0;
    }
    if (m_88 != 0) {
        delete m_88;
        m_88 = 0;
    }
    f_DllColosseum_000005D8(this);
    f_DllColosseum_000005E0(this);
}
} }
