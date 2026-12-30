// file: src/main/unsorted/sub_0027D6AC.cpp
#include "Unk_DestructibleMember.h"
// Layout, field names and signatures are guesses.
//! 0x0027D6AC _ZN2nn3nex22UpdateDataSetOperationD0Ev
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

struct UpdateDataSetOperation : DOOperation {
    virtual ~UpdateDataSetOperation();
};

UpdateDataSetOperation::~UpdateDataSetOperation() {}
inline DOOperation::~DOOperation() {}
inline Operation::~Operation() {}
} }

