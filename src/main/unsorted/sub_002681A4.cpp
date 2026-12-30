// file: src/main/unsorted/sub_002681A4.cpp
#include "Unk_DestructibleMember.h"
// Layout, field names and signatures are guesses.
//! 0x002681A4 _ZN2nn3nex19CallMethodOperationD1Ev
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
struct DOOperation : Operation {
    DORef reference;
    virtual ~DOOperation();
};

struct CallMethodOperation : DOOperation {
    virtual ~CallMethodOperation();
};

CallMethodOperation::~CallMethodOperation() {}
inline DOOperation::~DOOperation() {}
inline Operation::~Operation() {}
} }

