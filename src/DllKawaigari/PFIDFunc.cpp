// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


class AttributeFunc {
public:
    virtual ~AttributeFunc() {}
};

class PFIDFunc : public ::AttributeFunc {
public:
    void* m_4;  // a guess: its type from the destructor
    u8* m_8;  // a guess: its type from the destructor
    void* m_C;  // a guess: its type from the destructor
    virtual ~PFIDFunc();
};
//! DllKawaigari:0x000383FC _ZN8PFIDFuncD1Ev
//! DllKawaigari:0x000383C8 _ZN8PFIDFuncD0Ev
PFIDFunc::~PFIDFunc() {
    delete m_8;
    m_4 = 0;
    m_C = 0;
}
