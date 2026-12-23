#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 124
// bytes first. The first base's vtable uses DllTownmap:0x00007DFC, matched in
// src/DllTownmap/unsorted/f_DllTownmap_00007DFC.cpp.
// app::townmap::SecretBaseView is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllTownmap_000002E8(u32);
u32 f_DllTownmap_000051AC(void*);
}

namespace app {
namespace townmap {

class Unk_SecretBaseViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x78];
};

class Unk_SecretBaseViewListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class SecretBaseView : public Unk_SecretBaseViewBase, public Unk_SecretBaseViewListener {
public:
    virtual void Delete();
};

//! DllTownmap:0x0000CFE8 _ZThn124_N3app7townmap14SecretBaseView6DeleteEv
void SecretBaseView::Delete() {
    f_DllTownmap_000002E8(f_DllTownmap_000051AC(this));
}

}
}
