// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class BackEndServices : public ::nn::nex::RootObject {
public:
    virtual ~BackEndServices();
};
}
}

namespace nn {
namespace nex {
class RendezVous : public ::nn::nex::BackEndServices {
public:

    virtual ~RendezVous();
};
//! 0x0020488C _ZN2nn3nex10RendezVousD0Ev
RendezVous::~RendezVous() {
}
}
}
