// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllBattleVideoPlayer_00000180(void*);  // a guess: frees what it is given

namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
}
}

namespace nn {
namespace nex {
class _DDL_DataStorePermission : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    void* m_8;  // a guess: its type from the destructor
    virtual ~_DDL_DataStorePermission();
};
//! DllBattleVideoPlayer:0x00000B5C _ZN2nn3nex24_DDL_DataStorePermissionD1Ev
_DDL_DataStorePermission::~_DDL_DataStorePermission() {
    f_DllBattleVideoPlayer_00000180(m_8);
}
}
}
