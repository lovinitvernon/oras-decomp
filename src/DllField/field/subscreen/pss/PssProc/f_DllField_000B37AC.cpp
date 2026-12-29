// file: src/DllField/field/subscreen/pss/PssProc/f_DllField_000B37AC.cpp
#include "types.h"

// Steps of the lower screen's map and play guides, and ends of its player search screens.
// Class names are the game's; every field and small struct name is a guess: only the offsets, the
// values and the calls are the game's.

struct Unk_Closed {
    virtual ~Unk_Closed();
};

class Unk_Caller {
public:
    virtual void vf0(u32 a1);
};

struct Unk_Game {
    u8 pad_0[0x8200];
    u32 unk_8200;
};

extern "C" {
void f_DllField_00000558(void* a0);
}

//! DllField:0x000B37AC _ZN5field9subscreen3pss7PssProcD0Ev
namespace field {
namespace subscreen {
namespace pss {

class PssProc {
public:
    virtual ~PssProc();

    void DropPage();

    void* unk_4;
    u8 pad_8[0x428];
    Unk_Closed* unk_430;
};

inline void PssProc::DropPage() {
    if (unk_430 != 0) {
        delete unk_430;
        unk_430 = 0;
    }
}

PssProc::~PssProc() {
    DropPage();
    if (unk_4 != 0) {
        f_DllField_00000558(unk_4);
        unk_4 = 0;
    }
}

}
}
}
