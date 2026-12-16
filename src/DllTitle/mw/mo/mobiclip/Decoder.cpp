// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllTitle_00000488(void*);  // a guess: frees what it is given

namespace mw {
namespace mo {
class GenericVideoDecoder {
public:
    virtual ~GenericVideoDecoder() {}
};
}
}

namespace mw {
namespace mo {
namespace mobiclip {
class Decoder : public ::mw::mo::GenericVideoDecoder {
public:
    void* m_4;  // a guess: its type from the destructor
    virtual ~Decoder();
};
//! DllTitle:0x00015BB0 _ZN2mw2mo8mobiclip7DecoderD1Ev
Decoder::~Decoder() {
    f_DllTitle_00000488(m_4);
}
}
}
}
