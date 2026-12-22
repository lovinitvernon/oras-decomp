#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005AB78C[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class NATTraversalReportInternalProtocolClient : public ClientProtocol {
public:
    explicit NATTraversalReportInternalProtocolClient(u16 id);
    virtual ~NATTraversalReportInternalProtocolClient();
};

//! 0x0029FCB0 _ZN2nn3nex40NATTraversalReportInternalProtocolClientC1Et set=fpreg
NATTraversalReportInternalProtocolClient::NATTraversalReportInternalProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        NATTraversalReportInternalProtocolClient* second = new NATTraversalReportInternalProtocolClient(0);
        GetProtocolHolder<data_005AB78C>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
