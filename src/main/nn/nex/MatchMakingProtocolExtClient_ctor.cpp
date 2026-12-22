#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_0059865C[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class MatchMakingProtocolExtClient : public ClientProtocol {
public:
    explicit MatchMakingProtocolExtClient(u16 id);
    virtual ~MatchMakingProtocolExtClient();
};

//! 0x00294A98 _ZN2nn3nex28MatchMakingProtocolExtClientC1Et set=fpreg
MatchMakingProtocolExtClient::MatchMakingProtocolExtClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        MatchMakingProtocolExtClient* second = new MatchMakingProtocolExtClient(0);
        GetProtocolHolder<data_0059865C>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
