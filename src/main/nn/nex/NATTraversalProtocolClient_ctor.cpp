#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005AB78C[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class NATTraversalProtocolClient : public ClientProtocol {
public:
    explicit NATTraversalProtocolClient(u16 id);
    virtual ~NATTraversalProtocolClient();
};

//! 0x002916D8 _ZN2nn3nex26NATTraversalProtocolClientC1Et set=fpreg
NATTraversalProtocolClient::NATTraversalProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        NATTraversalProtocolClient* second = new NATTraversalProtocolClient(0);
        GetProtocolHolder<data_005AB78C>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
