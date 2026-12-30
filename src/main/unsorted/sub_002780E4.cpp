// file: src/main/unsorted/sub_002780E4.cpp
#include "Unk_DestructibleMember.h"
// Layout, field names and signatures are guesses.
//! 0x002780E4 _ZN2nn3nex21LeaveSessionOperationD0Ev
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
struct LeaveSessionOperation : Operation {
    DORef reference;
    virtual ~LeaveSessionOperation();
};

LeaveSessionOperation::~LeaveSessionOperation() {}
inline Operation::~Operation() {}
} }

