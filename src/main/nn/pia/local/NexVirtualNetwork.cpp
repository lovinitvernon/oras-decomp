#include "types.h"

extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_002BE1F8(void* mem);
extern "C" u32 sub_004AADF8(void* addr);

namespace nn {
namespace pia {
namespace local {

// Reversed from nn::pia::local::UdsTransportAdapter (vtable 0x005DAF40).
struct UdsTransportAdapter {
    virtual ~UdsTransportAdapter();

    bool IsValidAddress(void* addr);
};

// Reversed from nn::pia::local::NexVirtualNetwork (0x002BCCAC..0x002BD10C, vtable 0x005DAEF0).
// Field and method names are guesses; offsets are the game's.
struct NexVirtualNetwork {
    void* m_vtable;                  // +0x00
    UdsTransportAdapter* m_adapter;  // +0x04
    u16 m_08;                        // +0x08
    u16 m_localNodeId;               // +0x0A

    UdsTransportAdapter* GetOrCreateAdapter();
    void DestroyAdapter();
    bool IsDifferentNodeId(u16 nodeId) const;
};

//! 0x002BCCAC _ZN2nn3pia5local17NexVirtualNetwork18GetOrCreateAdapterEv
UdsTransportAdapter* NexVirtualNetwork::GetOrCreateAdapter() {
    if (m_adapter == 0) {
        void* mem = sub_0018490C(0x6C);
        if (mem != 0) {
            mem = sub_002BE1F8(mem);
        }
        m_adapter = (UdsTransportAdapter*)mem;
    }
    return m_adapter;
}

//! 0x002BCEAC _ZN2nn3pia5local17NexVirtualNetwork14DestroyAdapterEv
void NexVirtualNetwork::DestroyAdapter() {
    if (m_adapter != 0) {
        delete m_adapter;
    }
    m_adapter = 0;
}

//! 0x002BCED8 _ZNK2nn3pia5local17NexVirtualNetwork17IsDifferentNodeIdEt
bool NexVirtualNetwork::IsDifferentNodeId(u16 nodeId) const {
    if (m_localNodeId != 0 && m_localNodeId == nodeId) {
        return false;
    }
    return true;
}

//! 0x002BE13C _ZN2nn3pia5local19UdsTransportAdapter14IsValidAddressEPv
bool UdsTransportAdapter::IsValidAddress(void* addr) {
    return sub_004AADF8(addr) != 0;
}

} // namespace local
} // namespace pia
} // namespace nn
