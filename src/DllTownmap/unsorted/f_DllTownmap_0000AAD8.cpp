#include "types.h"

// The destructor of a view. The names of the class and its namespaces are the game's names. Every other
// name is a guess.

extern "C" void f_DllTownmap_00000540(void*);

// A base known by its destructor.
struct t_DllTownmap_00000550 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllTownmap_00000550();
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
namespace townmap {

class MapView : public t_DllTownmap_00000550, public Unk_Listener {
public:
    virtual ~MapView();
    virtual void Vf12();
    virtual void Vf13();
};

//! DllTownmap:0x0000AAD8 _ZN3app7townmap7MapViewD1Ev
MapView::~MapView() {
    f_DllTownmap_00000540(this);
}
}
}
