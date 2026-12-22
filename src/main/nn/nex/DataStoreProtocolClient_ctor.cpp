#include "nn/nex/ProtocolClientConstructors.h"

// With an id, the constructor also makes a second object of its class, without one, and registers it.
// set=fpreg: docs/decisions/0010; with the default set 12 instructions differ.

extern const u8 data_00597848[];  // the name of a source file, for the error

namespace nn {
namespace nex {

class DataStoreProtocolClient : public ClientProtocol {
public:
    explicit DataStoreProtocolClient(u16 id);
    virtual ~DataStoreProtocolClient();
};

//! 0x00287FEC _ZN2nn3nex23DataStoreProtocolClientC1Et set=fpreg
DataStoreProtocolClient::DataStoreProtocolClient(u16 id) : ClientProtocol(1) {
    if (id != 0) {
        SetId(id);
        DataStoreProtocolClient* second = new DataStoreProtocolClient(0);
        GetProtocolHolder<data_00597848>()->m_protocols->sub_001792BC(id, second);
    }
}

}  // namespace nex
}  // namespace nn
