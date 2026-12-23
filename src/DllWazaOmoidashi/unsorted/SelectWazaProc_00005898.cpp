#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 32
// bytes first. The first base's vtable uses DllWazaOmoidashi:0x00001FF0, matched in
// src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00001FF0.cpp.
// app::wazaomoidashi::SelectWazaProc is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllWazaOmoidashi_00000208(u32);
u32 f_DllWazaOmoidashi_00002E24(void*);
}

namespace app {
namespace wazaomoidashi {

class Unk_SelectWazaProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x1c];
};

class Unk_SelectWazaProcListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class SelectWazaProc : public Unk_SelectWazaProcBase, public Unk_SelectWazaProcListener {
public:
    virtual void Delete();
};

//! DllWazaOmoidashi:0x00005898 _ZThn32_N3app13wazaomoidashi14SelectWazaProc6DeleteEv
void SelectWazaProc::Delete() {
    f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_00002E24(this));
}

}
}
