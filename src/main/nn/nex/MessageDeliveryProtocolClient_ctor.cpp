#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005AB5A8[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class MessageDeliveryProtocolClient : public ClientProtocol {
public:
    explicit MessageDeliveryProtocolClient(u16 id);
    virtual ~MessageDeliveryProtocolClient();
};

//! 0x00172FEC _ZN2nn3nex29MessageDeliveryProtocolClientC1Et set=fpreg
MessageDeliveryProtocolClient::MessageDeliveryProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        MessageDeliveryProtocolClient* second = new MessageDeliveryProtocolClient(0);
        GetProtocolHolder<data_005AB5A8>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
