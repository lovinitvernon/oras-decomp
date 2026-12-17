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
class _DDL_RatingStats : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_RatingStats();
};
}
}

namespace nn {
namespace nex {
class RatingStats : public ::nn::nex::_DDL_RatingStats {
public:

    virtual ~RatingStats();
};
//! 0x0020B010 _ZN2nn3nex11RatingStatsD0Ev
RatingStats::~RatingStats() {
}
}
}
