#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_00598310[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class RatingProtocolClient : public ClientProtocol {
public:
    explicit RatingProtocolClient(u16 id);
    virtual ~RatingProtocolClient();
};

//! 0x00271130 _ZN2nn3nex20RatingProtocolClientC1Et set=fpreg
RatingProtocolClient::RatingProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        RatingProtocolClient* second = new RatingProtocolClient(0);
        GetProtocolHolder<data_00598310>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
