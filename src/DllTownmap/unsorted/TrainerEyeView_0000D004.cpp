#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 124
// bytes first. The first base's vtable uses DllTownmap:0x000094B4, matched in
// src/DllTownmap/unsorted/f_DllTownmap_000094B4.cpp.
// app::townmap::TrainerEyeView is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllTownmap_000002E8(u32);
u32 f_DllTownmap_00004F70(void*);
}

namespace app {
namespace townmap {

class Unk_TrainerEyeViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x78];
};

class Unk_TrainerEyeViewListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class TrainerEyeView : public Unk_TrainerEyeViewBase, public Unk_TrainerEyeViewListener {
public:
    virtual void Delete();
};

//! DllTownmap:0x0000D004 _ZThn124_N3app7townmap14TrainerEyeView6DeleteEv
void TrainerEyeView::Delete() {
    f_DllTownmap_000002E8(f_DllTownmap_00004F70(this));
}

}
}
