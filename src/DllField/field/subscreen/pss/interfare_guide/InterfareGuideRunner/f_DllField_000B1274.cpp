// file: src/DllField/field/subscreen/pss/interfare_guide/InterfareGuideRunner/f_DllField_000B1274.cpp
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
void f_DllField_00071260(void* a0);
}

//! DllField:0x000B1274 _ZN5field9subscreen3pss15interfare_guide20InterfareGuideRunnerD0Ev
namespace field {
namespace subscreen {
namespace pss {
namespace interfare_guide {

class InterfareGuideRunner {
public:
    virtual ~InterfareGuideRunner();


    u8 pad_4[0x10];
    void* unk_14;
};

static void ClosePage(InterfareGuideRunner* page) {
    page->unk_14 = 0;
    f_DllField_00071260(page);
}

InterfareGuideRunner::~InterfareGuideRunner() {
    ClosePage(this);
}

}
}
}
}
