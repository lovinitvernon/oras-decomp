#include "Unk_DestructibleMember.h"

namespace nn { namespace nex {
class SystemComponent {
public:
    virtual ~SystemComponent();
};
class GlobalDiscoveryExtension : public SystemComponent {
public:
    Unk_DestructibleMember m_guard;
    virtual ~GlobalDiscoveryExtension();
};
//! 0x0028A49C _ZN2nn3nex24GlobalDiscoveryExtensionD1Ev
GlobalDiscoveryExtension::~GlobalDiscoveryExtension() {}
} }
