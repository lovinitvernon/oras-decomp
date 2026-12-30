// file: src/main/unsorted/sub_00206888.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"

// The deleting destructor of nn::nex::IDGenerator: the teardown plan is the base
// _DO_IDGenerator's destructor (which stores its vtable and calls RootDO's destructor),
// a member RMCContext, and the class's own vtable store.

void sub_00258274(void* p);  // a guess: gives the object's memory back

class t_002A35D8 {
public:
    static void operator delete(void* p) { sub_00258274(p); }
    virtual ~t_002A35D8();
};

namespace nn {
namespace nex {
class RMCContext {
public:
    ~RMCContext();
};
class _DO_IDGenerator : public ::t_002A35D8 {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~_DO_IDGenerator() {
    }
};
class IDGenerator : public ::nn::nex::_DO_IDGenerator {
public:
    u8 pad_4[0xb3];
    RMCContext m_b8;  // a guess: its type from the destructor
    virtual ~IDGenerator();
};
//! 0x00206888 _ZN2nn3nex11IDGeneratorD0Ev
IDGenerator::~IDGenerator() {
}
}  // namespace nex
}  // namespace nn
