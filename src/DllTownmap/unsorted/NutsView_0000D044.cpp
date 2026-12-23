#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 124
// bytes first. The first base's vtable uses DllTownmap:0x0000B610, matched in
// src/DllTownmap/unsorted/f_DllTownmap_0000B610.cpp.
// app::townmap::NutsView is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllTownmap_000002E8(u32);
u32 f_DllTownmap_00004E2C(void*);
}

namespace app {
namespace townmap {

class Unk_NutsViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x78];
};

class Unk_NutsViewListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class NutsView : public Unk_NutsViewBase, public Unk_NutsViewListener {
public:
    virtual void Delete();
};

//! DllTownmap:0x0000D044 _ZThn124_N3app7townmap8NutsView6DeleteEv
void NutsView::Delete() {
    f_DllTownmap_000002E8(f_DllTownmap_00004E2C(this));
}

}
}
