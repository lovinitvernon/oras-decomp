#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_00598178[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class MatchmakeExtensionProtocolClient : public ClientProtocol {
public:
    explicit MatchmakeExtensionProtocolClient(u16 id);
    virtual ~MatchmakeExtensionProtocolClient();
};

//! 0x0029DD28 _ZN2nn3nex32MatchmakeExtensionProtocolClientC1Et set=fpreg
MatchmakeExtensionProtocolClient::MatchmakeExtensionProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        MatchmakeExtensionProtocolClient* second = new MatchmakeExtensionProtocolClient(0);
        GetProtocolHolder<data_00598178>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
