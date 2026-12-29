// file: src/DllField/app/pss/pss_battle_receive/GraphicWork/f_DllField_00014540.cpp
#include "types.h"

// The destructor of a view. The names of the class and its namespaces are the game's names. Every other
// name and the fields are guesses.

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
struct Unk_GraphicWorkListener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
};

class Unk_GraphicWorkObject {
public:
    virtual ~Unk_GraphicWorkObject();
};

namespace app {
namespace pss {
namespace pss_battle_receive {

class GraphicWork : public t_DllField_00000258, public Unk_GraphicWorkListener {
public:
    virtual ~GraphicWork();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();

    u8 pad_78[4];
    Unk_GraphicWorkObject* unk_7c;
};

//! DllField:0x00014540 _ZN3app3pss18pss_battle_receive11GraphicWorkD0Ev set=fpreg
GraphicWork::~GraphicWork() {
    if (unk_7c != 0) {
        delete unk_7c;
        unk_7c = 0;
    }
    f_DllField_00000248(this);
    f_DllField_00000250(this);
}
}
}
}
