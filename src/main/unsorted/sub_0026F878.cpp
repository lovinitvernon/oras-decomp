// file: src/main/unsorted/sub_0026F878.cpp
#include "Unk_DestructibleMember.h"
// Layout, field names and signatures are guesses.
//! 0x0026F878 _ZN2nn3nex20JoinStationOperationD1Ev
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

struct JoinStationOperation : StationOperation {
    virtual ~JoinStationOperation();
};

JoinStationOperation::~JoinStationOperation() {}
inline StationOperation::~StationOperation() {}
inline Operation::~Operation() {}
} }

