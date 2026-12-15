#include "Unk_DestructibleMember.h"

namespace nn { namespace nex {
class RootDO {
public:
    virtual ~RootDO();
};
class _DO_IDGenerator : public RootDO {
public:
    Unk_DestructibleMember m_guard;
    virtual ~_DO_IDGenerator();
};
//! 0x00242354 _ZN2nn3nex15_DO_IDGeneratorD1Ev
_DO_IDGenerator::~_DO_IDGenerator() {}
} }
