#include "nn/pia/local/UdsMigrationManager.h"

namespace nn {
namespace pia {
namespace local {

//! 0x002BD10C _ZNK2nn3pia5local19UdsMigrationManager16IsAllAckReceivedEv
bool UdsMigrationManager::IsAllAckReceived() const {
    for (u8 i = 0; i < 12; ++i) {
        if (m_ackPending[i] == 1) {
            return false;
        }
    }
    return true;
}

//! 0x002BD140 _ZNK2nn3pia5local19UdsMigrationManager16HasNoActiveNodesEv
bool UdsMigrationManager::HasNoActiveNodes() const {
    for (u8 i = 0; i < 12; ++i) {
        if (m_nodes[i].m_active == 1) {
            return false;
        }
    }
    return true;
}

//! 0x002BD178 _ZN2nn3pia5local19UdsMigrationManager16PrepareMigrationEh
void UdsMigrationManager::PrepareMigration(u8 flag) {
    m_migrationFlag = flag;
    for (s32 i = 0; i < 12; ++i) {
        if (m_nodes[i].m_nodeId > 1 && m_nodes[i].m_active != 0) {
            m_ackPending[i] = 1;
        } else {
            m_ackPending[i] = 0;
        }
    }
}

//! 0x002BD27C _ZN2nn3pia5local19UdsMigrationManager10RemoveNodeEt
void UdsMigrationManager::RemoveNode(u16 nodeId) {
    for (s32 i = 0; i < 16; ++i) {
        if (m_removedNodes[i] == nodeId) {
            for (s32 j = 0; j < 12; ++j) {
                if (m_nodes[j].m_nodeId == nodeId) {
                    m_nodes[j].m_nodeId = 0;
                }
            }
            m_removedNodes[i] = 0;
            return;
        }
    }
}

//! 0x002BD2E4 _ZN2nn3pia5local19UdsMigrationManager23FlushPendingDisconnectsEv
void UdsMigrationManager::FlushPendingDisconnects() {
    for (s32 i = 0; i < 16; ++i) {
        if (m_pendingDisconnect[i] != 0) {
            for (s32 j = 0; j < 12; ++j) {
                if (m_pendingDisconnect[i] == m_nodes[j].m_nodeId) {
                    m_nodes[j].m_nodeId = 0;
                }
            }
            m_pendingDisconnect[i] = 0;
        }
    }
}

//! 0x002BDAE8 _ZN2nn3pia5local19UdsMigrationManager16FindHostNodeInfoEv
UdsMigrationNodeInfo* UdsMigrationManager::FindHostNodeInfo() {
    UdsMigrationNodeInfo* found = 0;
    for (s32 i = 0; i < 12; ++i) {
        if (m_nodes[i].m_nodeId == 1) {
            found = &m_nodes[i];
            break;
        }
    }
    return found;
}

} // namespace local
} // namespace pia
} // namespace nn
