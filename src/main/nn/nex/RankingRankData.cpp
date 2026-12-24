// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void sub_00160F18(void*);  // a guess: frees what it is given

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
class _DDL_RankingRankData : public ::nn::nex::RootObject {
public:
    u8 pad_4[24];
    void* m_1C;  // a guess: its type from the destructor
    u8 pad_20[16];
    void* m_30;  // a guess: its type from the destructor
    virtual ~_DDL_RankingRankData() {
        sub_00160F18(m_30);
        sub_00160F18(m_1C);
    }
};
}
}

namespace nn {
namespace nex {
class RankingRankData : public ::nn::nex::_DDL_RankingRankData {
public:
    virtual ~RankingRankData();
};
//! 0x0023D170 _ZN2nn3nex15RankingRankDataD0Ev
RankingRankData::~RankingRankData() {
}
}
}
