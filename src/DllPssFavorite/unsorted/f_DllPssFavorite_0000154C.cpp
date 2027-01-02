// file: src/main/unsorted/v1.cpp
// file: src/main/unsorted/_ZN3app3pss12pss_favorite11GraphicWorkD1Ev__DllPssFavorite_0x0000154C.cpp
#include "types.h"

// app::pss::pss_favorite::GraphicWork completing destructor (vtable slot 5 of its main vtable).
// GraphicWork is the game's class name. The bases, their vtable-slot counts (from the vtable
// rows 0x331C and 0x3360), the name of the first base, the listener name, the field name and
// the imported steps are guesses. The game writes the main vptr at 0, the second base's vptr
// (+0x44 from the main vtable's address point) at +0x74, releases the pointer at +0x78, and
// then the tail call to the first base's destructor is the stub DllPssFavorite:0x358.

extern "C" {
void f_DllPssFavorite_00000340(void* self);
void f_DllPssFavorite_00000348(void* self);
void f_DllPssFavorite_00000350(void* self);
}

class Unk_78Object {  // a guess: the class of the pointer at +0x78
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace app {
namespace pss {
namespace pss_favorite {

// A guess: the first base class, with 15 virtual slots (destructor pair at 5 and 6 in its
// vtable as listed for 0x331C), so its destructor is the stub at DllPssFavorite:0x358.
class t_DllPssFavorite_00000358 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllPssFavorite_00000358();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    u8 pad_4[0x70];
};

// A guess: the second base at +0x74, 7 virtual slots (vtable 0x3360) and no virtual destructor.
class Unk_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
};

// A guess: the game releases the +0x78 pointer like this (its slot 1 is deleted and cleared).
static inline void Release78(Unk_78Object*& p) {
    if (p != 0) {
        p->Vf1();
        p = 0;
    }
}

class GraphicWork : public t_DllPssFavorite_00000358, public Unk_GraphicWorkListener {
public:
    virtual ~GraphicWork();
    Unk_78Object* m_78;  // a guess: field offset from the destructor
};

//! DllPssFavorite:0x0000154C _ZN3app3pss12pss_favorite11GraphicWorkD1Ev
GraphicWork::~GraphicWork() {
    Release78(m_78);
    f_DllPssFavorite_00000340(this);
    f_DllPssFavorite_00000348(this);
    f_DllPssFavorite_00000350(this);
}
}
}
}
