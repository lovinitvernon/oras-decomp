#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 36 bytes.
// app::photo_viewer::PhotoViewerProc is the game's name; every other name and the fields are guesses.

namespace app {
namespace photo_viewer {

class Unk_PhotoViewerProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x20];
};

class Unk_PhotoViewerProcListener {
public:
    virtual bool Handle0(u32 a1);
};

class PhotoViewerProc : public Unk_PhotoViewerProcBase, public Unk_PhotoViewerProcListener {
public:
    virtual bool Handle0(u32 a1);

    u8 pad_28[0x31];
    u8 unk_59;
    u8 pad_5A[0x5e];
    u8 unk_B8;
};

//! DllPhotoViewer:0x0000096C _ZN3app12photo_viewer15PhotoViewerProc7Handle0Ej
//! DllPhotoViewer:0x000014E0 _ZThn36_N3app12photo_viewer15PhotoViewerProc7Handle0Ej
bool PhotoViewerProc::Handle0(u32 a1) {
    if (unk_59 != 7 && unk_59 != 8 && unk_59 != 0xB) {
        return true;
    }
    if (a1 == 1 && unk_B8 == 0) {
        unk_B8 = 2;
    }
    return false;
}

}
}
