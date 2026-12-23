#include "types.h"

// A deleting destructor that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 12 bytes.
// app::pokelist::Drawer is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllPokeList_00000184(void*);
void* f_DllPokeList_000066AC(void*);
}

namespace app {
namespace pokelist {

class Unk_DrawerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
};

class Unk_DrawerListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class Drawer : public Unk_DrawerBase, public Unk_DrawerListener {
public:
    virtual void Delete();
};

//! DllPokeList:0x0000F1E4 _ZN3app8pokelist6Drawer6DeleteEv
//! DllPokeList:0x00010648 _ZThn12_N3app8pokelist6Drawer6DeleteEv
void Drawer::Delete() {
    f_DllPokeList_00000184(f_DllPokeList_000066AC(this));
}

}
}
