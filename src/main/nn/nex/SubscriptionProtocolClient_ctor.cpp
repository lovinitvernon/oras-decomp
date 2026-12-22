#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005984A4[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class SubscriptionProtocolClient : public ClientProtocol {
public:
    explicit SubscriptionProtocolClient(u16 id);
    virtual ~SubscriptionProtocolClient();
};

//! 0x00163A20 _ZN2nn3nex26SubscriptionProtocolClientC1Et set=fpreg
SubscriptionProtocolClient::SubscriptionProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        SubscriptionProtocolClient* second = new SubscriptionProtocolClient(0);
        GetProtocolHolder<data_005984A4>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
