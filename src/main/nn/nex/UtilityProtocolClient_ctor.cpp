#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005AB414[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class UtilityProtocolClient : public ClientProtocol {
public:
    explicit UtilityProtocolClient(u16 id);
    virtual ~UtilityProtocolClient();
};

//! 0x0016281C _ZN2nn3nex21UtilityProtocolClientC1Et set=fpreg
UtilityProtocolClient::UtilityProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        UtilityProtocolClient* second = new UtilityProtocolClient(0);
        GetProtocolHolder<data_005AB414>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
