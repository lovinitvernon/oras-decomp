#include "nn/nex/ProtocolClientConstructors.h"

// A function the game has no copy of: the linker put its one instruction in place of every call and left it
// out (docs/decisions/0012). What shows the call is 0x001792BC, which saves registers around this store
// alone. Not counted as a match. Its name, and whether it is ClientProtocol's or a base's, are guesses.

namespace nn {
namespace nex {

// inlined: _ZN2nn3nex14ClientProtocol5SetIdEt
void ClientProtocol::SetId(u16 id) {
    m_id = id;
}

}  // namespace nex
}  // namespace nn
