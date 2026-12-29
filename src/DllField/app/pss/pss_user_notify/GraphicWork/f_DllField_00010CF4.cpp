// file: src/DllField/app/pss/pss_user_notify/GraphicWork/f_DllField_00010CF4.cpp
#include "types.h"

// The destructor of a user-notify view. The names of the class and its namespaces are the game's names.
// Every other name is a guess.

extern "C" void f_DllField_00000248(void*);
extern "C" void f_DllField_00000250(void*);

// A base known by its destructor.
struct t_DllField_00000258 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllField_00000258();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();

    u8 pad_4[0x70];
};

// The second base; its place and its slots are in the class's second vtable.
struct Unk_Listener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
};

// An owned object deleted through its virtual destructor.
struct Unk_Owned {
    virtual void Vf0();
    virtual void Vf1();
    virtual ~Unk_Owned();
};

namespace app {
namespace pss {
namespace pss_user_notify {

class GraphicWork : public t_DllField_00000258, public Unk_Listener {
public:
    virtual ~GraphicWork();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();

    u8 pad_78[0x10];
    Unk_Owned* m_88;
};

//! DllField:0x00010CF4 _ZN3app3pss15pss_user_notify11GraphicWorkD0Ev set=fpreg
GraphicWork::~GraphicWork() {
    if (m_88 != 0) {
        delete m_88;
        m_88 = 0;
    }
    f_DllField_00000248(this);
    f_DllField_00000250(this);
}
}
}
}
