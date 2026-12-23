#include "types.h"

// The destructor of a view. The names of the class and its namespaces are the game's names. Every other
// name is a guess.

extern "C" void f_DllWazaOmoidashi_000004D0(void*);

// A base known by its destructor.
struct t_DllWazaOmoidashi_00000228 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllWazaOmoidashi_00000228();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
};

namespace app {
namespace wazaomoidashi {

class UpperView : public t_DllWazaOmoidashi_00000228 {
public:
    virtual ~UpperView();
};

//! DllWazaOmoidashi:0x000052FC _ZN3app13wazaomoidashi9UpperViewD1Ev
UpperView::~UpperView() {
    f_DllWazaOmoidashi_000004D0(this);
}
}
}
