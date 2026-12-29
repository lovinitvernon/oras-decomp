// file: src/DllField/app/pss/pss_interfare_window/GraphicWork/f_DllField_00014F38.cpp
#include "types.h"

// The destructor of a view. The names of the class and its namespaces are the game's names.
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

namespace app {
namespace pss {
namespace pss_interfare_window {

class GraphicWork : public t_DllField_00000258, public Unk_Listener {
public:
    virtual ~GraphicWork();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
};

//! DllField:0x00014F38 _ZN3app3pss20pss_interfare_window11GraphicWorkD0Ev set=fpreg
GraphicWork::~GraphicWork() {
    f_DllField_00000248(this);
    f_DllField_00000250(this);
}
}
}
}
