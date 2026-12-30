// file: src/main/unsorted/sub_00266A64.cpp
#include "Unk_DestructibleMember.h"
// Layout, field names and signatures are guesses.
//! 0x00266A64 _ZN2nn3nex19AddToStoreOperationD0Ev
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

struct AddToStoreOperation : DOOperation {
    virtual ~AddToStoreOperation();
};

AddToStoreOperation::~AddToStoreOperation() {}
inline DOOperation::~DOOperation() {}
inline Operation::~Operation() {}
} }

