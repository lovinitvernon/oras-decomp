// file: src/main/unsorted/_d0s_DllSubScreenTutorial_00001200.cpp
// file: src/main/unsorted/_ZN3app19sub_screen_tutorial4ViewD0Ev__DllSubScreenTutorial_0x00001260.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSubScreenTutorial:0x00001200 _ZN3app19sub_screen_tutorial4ViewD0Ev set=fpreg
class t_DllSubScreenTutorial_00000350 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllSubScreenTutorial_00000350();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" {
void f_DllSubScreenTutorial_00000340(void*);
void f_DllSubScreenTutorial_00000348(void*);
}

namespace app { namespace sub_screen_tutorial {
class View : public ::t_DllSubScreenTutorial_00000350, public ::Unk_InputListener {
public:
    virtual ~View();
    Unk_Owned* m_78;
};
View::~View() {
    f_DllSubScreenTutorial_00000340(this);
    SafeDelete(m_78);
    f_DllSubScreenTutorial_00000348(this);
}
} }
