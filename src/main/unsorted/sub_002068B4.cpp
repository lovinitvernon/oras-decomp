// file: src/main/unsorted/sub_002068B4.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class RMCContext {
public:
    ~RMCContext();
};
class RootDO {
public:
    virtual ~RootDO();
};
class _DO_IDGenerator : public ::nn::nex::RootDO {
public:
    Unk_DestructibleMember m_member;
    virtual ~_DO_IDGenerator() {
    }
};
class IDGenerator : public ::nn::nex::_DO_IDGenerator {
public:
    u8 pad_4[0xb3];
    RMCContext m_b8;
    virtual ~IDGenerator();
};
//! 0x002068B4 _ZN2nn3nex11IDGeneratorD1Ev
IDGenerator::~IDGenerator() {
}
}  // namespace nex
}  // namespace nn
