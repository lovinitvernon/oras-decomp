#include "types.h"

// A deleting destructor that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 12 or 32 bytes.
// app::pokelist::ListDrawer is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllPokeList_00000184(void*);
void* f_DllPokeList_00008FA0(void*);
}

namespace app {
namespace pokelist {

class Unk_ListDrawerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
};

class Unk_ListDrawerListener1 {
public:
    virtual void Vf0();
    virtual void Delete();

    u8 pad_10[0x10];
};

class Unk_ListDrawerListener2 {
public:
    virtual void Vf0();
    virtual void Delete();
};

class ListDrawer : public Unk_ListDrawerBase, public Unk_ListDrawerListener1, public Unk_ListDrawerListener2 {
public:
    virtual void Delete();
};

//! DllPokeList:0x00001DE0 _ZN3app8pokelist10ListDrawer6DeleteEv
//! DllPokeList:0x00010634 _ZThn12_N3app8pokelist10ListDrawer6DeleteEv
//! DllPokeList:0x000107DC _ZThn32_N3app8pokelist10ListDrawer6DeleteEv
void ListDrawer::Delete() {
    f_DllPokeList_00000184(f_DllPokeList_00008FA0(this));
}

}
}
