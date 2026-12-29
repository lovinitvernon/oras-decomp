// file: src/DllField/field/subscreen/pss/PssProc/f_DllField_000B3800.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllField:0x000B3800 _ZN5field9subscreen3pss7PssProcD1Ev
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
extern "C" void f_DllField_00000558(void* a0);
namespace field {
namespace subscreen {
namespace pss {
class PssProc {
public:
    virtual ~PssProc();
    void DropPage();
    void* unk_4;
    u8 pad_8[0x428];
    Unk_Owned* unk_430;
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
