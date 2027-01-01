// file: src/main/unsorted/_ZN2nn3nex23MessagingProtocolClientC1Et__0x001724BC.cpp
#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_005AB5A8[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class MessagingProtocolClient : public ClientProtocol {
public:
    explicit MessagingProtocolClient(u16 id);
    virtual ~MessagingProtocolClient();
};

//! 0x001724BC _ZN2nn3nex23MessagingProtocolClientC1Et set=fpreg
MessagingProtocolClient::MessagingProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        MessagingProtocolClient* second = new MessagingProtocolClient(0);
        GetProtocolHolder<data_005AB5A8>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
