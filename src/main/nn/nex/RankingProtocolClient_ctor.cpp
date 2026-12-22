#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005AB280[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class RankingProtocolClient : public ClientProtocol {
public:
    explicit RankingProtocolClient(u16 id);
    virtual ~RankingProtocolClient();
};

//! 0x00278B10 _ZN2nn3nex21RankingProtocolClientC1Et set=fpreg
RankingProtocolClient::RankingProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        RankingProtocolClient* second = new RankingProtocolClient(0);
        GetProtocolHolder<data_005AB280>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
