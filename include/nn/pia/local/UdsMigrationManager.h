#ifndef NN_PIA_LOCAL_UDS_MIGRATION_MANAGER_H
#define NN_PIA_LOCAL_UDS_MIGRATION_MANAGER_H

#include "types.h"
#include "nn/pia/local/UdsMigrationNodeInfo.h"

namespace nn {
namespace pia {
namespace local {

// Reversed from nn::pia::local::UdsMigrationManager (0x002BD10C..0x002BDF84, vtable 0x005DAF30).
// Manages host migration across up to 12 UDS mesh nodes. Field/method names are guesses.
struct UdsMigrationManager {
    u8 m_pad0[6];
    u16 m_removedNodes[16];          // +0x06..+0x25
    u8 m_migrationFlag;              // +0x26
    u8 m_ackPending[12];             // +0x27..+0x32
    u8 m_pad33[5];
    UdsMigrationNodeInfo m_nodes[12]; // +0x38..+0x157 (12 * 0x18)
    u8 m_pad158[0x14];
    u16 m_pendingDisconnect[16];     // +0x16C..+0x18B

    bool IsAllAckReceived() const;
    bool HasNoActiveNodes() const;
    void PrepareMigration(u8 flag);
    void RemoveNode(u16 nodeId);
    void FlushPendingDisconnects();
    UdsMigrationNodeInfo* FindHostNodeInfo();
};

} // namespace local
} // namespace pia
} // namespace nn

#endif
