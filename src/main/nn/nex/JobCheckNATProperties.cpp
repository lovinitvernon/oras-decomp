#include "Unk_DestructibleMember.h"

namespace nn { namespace nex {
class JobNATCheckBase {
public:
    virtual ~JobNATCheckBase();
};
class JobCheckNATProperties : public JobNATCheckBase {
public:
    Unk_DestructibleMember m_guard;
    virtual ~JobCheckNATProperties();
};
//! 0x002741A4 _ZN2nn3nex21JobCheckNATPropertiesD1Ev
JobCheckNATProperties::~JobCheckNATProperties() {}
} }
