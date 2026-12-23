#include "types.h"

// The destructor of a view. The names of the class and its namespaces are the game's names. Every other
// name is a guess.

extern "C" void f_DllRandomTrade_00000298(void*);

// A base known by its destructor.
struct t_DllRandomTrade_000002A0 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllRandomTrade_000002A0();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
};

namespace netapp {
namespace randomtrade {

class RandomTradeYesNoView : public t_DllRandomTrade_000002A0 {
public:
    virtual ~RandomTradeYesNoView();
    virtual void Vf12();
};

//! DllRandomTrade:0x00001084 _ZN6netapp11randomtrade20RandomTradeYesNoViewD1Ev
//! DllRandomTrade:0x00001058 _ZN6netapp11randomtrade20RandomTradeYesNoViewD0Ev
RandomTradeYesNoView::~RandomTradeYesNoView() {
    f_DllRandomTrade_00000298(this);
}
}
}
