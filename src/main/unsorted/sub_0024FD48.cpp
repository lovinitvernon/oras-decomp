// file: src/main/unsorted/_d0s_code.bin_0024FD48.cpp
// file: src/main/unsorted/sub_0024FD20.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"
// D0 of nn::nex::StationOperation: same shape as JoinStationOperation's D0 (0x0026F850).
//! 0x0024FD48 _ZN2nn3nex16StationOperationD1Ev
void sub_001609E0(void*);
namespace nn { namespace nex {
struct Operation {
    static void operator delete(void* p) { sub_001609E0(p); }
    virtual ~Operation();
    Unk_DestructibleMember state;
    int unknown[2];
};
struct DORef {
    virtual ~DORef();
};
struct StationOperation : Operation {
    DORef reference;
    virtual ~StationOperation();
};
StationOperation::~StationOperation() {}
inline Operation::~Operation() {}
} }
