#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_0059865C[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class MatchMakingProtocolClient : public ClientProtocol {
public:
    explicit MatchMakingProtocolClient(u16 id);
    virtual ~MatchMakingProtocolClient();
};

//! 0x0028FBCC _ZN2nn3nex25MatchMakingProtocolClientC1Et set=fpreg
MatchMakingProtocolClient::MatchMakingProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        MatchMakingProtocolClient* second = new MatchMakingProtocolClient(0);
        GetProtocolHolder<data_0059865C>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
