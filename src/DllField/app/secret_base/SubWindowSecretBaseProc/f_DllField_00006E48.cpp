// file: src/DllField/app/secret_base/SubWindowSecretBaseProc/f_DllField_00006E48.cpp
#include "types.h"

// The destructor of a secret-base sub-window process. Class and namespace names are the game's;
// fields and member types are guesses from the destructor.

void f_DllField_000002D8(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess
    virtual ~BaseProcess() {
        if (m_14) { f_DllField_000002D8(m_14); m_14 = 0; }
    }
};
}
}

namespace field {
class SubWindowProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~SubWindowProc() {}
};
}

// A member known by its destructor.
class t_DllField_000002D0 {
public:
    virtual ~t_DllField_000002D0();
};

namespace app {
namespace secret_base {
class SubWindowSecretBaseProc : public ::field::SubWindowProc {
public:
    u8 pad_18[0xC];
    t_DllField_000002D0 m_24;  // a guess
    virtual ~SubWindowSecretBaseProc();
};
//! DllField:0x00006E48 _ZN3app11secret_base23SubWindowSecretBaseProcD1Ev
SubWindowSecretBaseProc::~SubWindowSecretBaseProc() {}
}
}
