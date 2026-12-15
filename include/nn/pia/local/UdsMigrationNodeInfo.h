#ifndef NN_PIA_LOCAL_UDS_MIGRATION_NODE_INFO_H
#define NN_PIA_LOCAL_UDS_MIGRATION_NODE_INFO_H

#include "types.h"

namespace nn {
namespace pia {
namespace local {

// Reversed from nn::pia::local::UdsMigrationNodeInfo (stride 0x18 inside UdsMigrationManager).
// Field names are guesses; offsets are the game's.
struct UdsMigrationNodeInfo {
    u32 m_00;     // +0x00 (vtable)
    u8 m_active;  // +0x04
    u8 m_pad5[3];
    u16 m_nodeId; // +0x08 (1 = host, >1 = client, 0 = empty)
    u8 m_padA[0x0E];
};

} // namespace local
} // namespace pia
} // namespace nn

#endif
