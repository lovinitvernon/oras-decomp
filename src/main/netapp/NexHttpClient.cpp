#include "netapp/NexHttpClient.h"

extern "C" void* sub_00442B70(void* obj);
extern "C" void sub_002FFAAC(void* ptr);
extern "C" void sub_001609E0(void* ptr);

namespace netapp {
namespace http {

//! 0x00442738 _ZN6netapp4http13NexHttpClient11AddListenerEPNS0_15NexHttpListenerE
bool NexHttpClient::AddListener(NexHttpListener* listener) {
    for (u32 i = 0; i < 4; ++i) {
        if (m_listeners[i] == listener) {
            return false;
        }
    }
    for (u32 i = 0; i < 4; ++i) {
        if (m_listeners[i] == 0) {
            m_listeners[i] = listener;
            return true;
        }
    }
    return false;
}

//! 0x004427AC _ZN6netapp4http13NexHttpClient14RemoveListenerEPNS0_15NexHttpListenerE
void NexHttpClient::RemoveListener(NexHttpListener* listener) {
    for (u32 i = 0; i < 4; ++i) {
        if (m_listeners[i] == listener) {
            m_listeners[i] = 0;
            return;
        }
    }
}

//! 0x00442B60 _ZN6netapp4http16DeleteHttpObjectEPv
void DeleteHttpObject(void* obj) {
    sub_002FFAAC(sub_00442B70(obj));
}

//! 0x00443064 _ZN6netapp4http13NexHttpClient10SetField0CEjj
void NexHttpClient::SetField0C(u32 unused, u32 value) {
    (void)unused;
    m_0C = value;
}

//! 0x0044306C _ZN6netapp4http19DeleteHttpSubObjectEPv
void DeleteHttpSubObject(void* obj) {
    u8* base = (u8*)sub_00442B70((u8*)obj + 4) - 4;
    sub_001609E0(base);
}

//! 0x00443084 _ZN6netapp4http20DestroyHttpSubObjectEPv
void* DestroyHttpSubObject(void* obj) {
    return (u8*)sub_00442B70((u8*)obj + 4) - 4;
}

} // namespace http
} // namespace netapp
