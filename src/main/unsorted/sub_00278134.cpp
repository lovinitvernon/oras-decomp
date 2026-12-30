// file: src/main/unsorted/sub_00278134.cpp
#include "Unk_DestructibleMember.h"
// Layout, field names and signatures are guesses.
//! 0x00278134 _ZN2nn3nex21LeaveStationOperationD0Ev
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

struct LeaveStationOperation : StationOperation {
    virtual ~LeaveStationOperation();
};

LeaveStationOperation::~LeaveStationOperation() {}
inline StationOperation::~StationOperation() {}
inline Operation::~Operation() {}
} }

