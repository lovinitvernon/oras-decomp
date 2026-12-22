#include "nn/nex/ProtocolClientConstructors.h"

namespace nn {
namespace nex {

//! 0x001792BC _ZN2nn3nex17Unk_ProtocolTable12sub_001792BCEtPNS0_14ClientProtocolE
void Unk_ProtocolTable::sub_001792BC(u16 id, ClientProtocol* protocol) {
    protocol->SetId(id);
    sub_001790B8(protocol);
}

}  // namespace nex
}  // namespace nn
