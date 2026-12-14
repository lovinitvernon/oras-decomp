#include "netapp/PGLConnector.h"

namespace netapp {
namespace pgl {

//! 0x0043C788 _ZN6netapp3pgl12PGLConnector11SetListenerEPNS0_11PGLListenerE
void PGLConnector::SetListener(PGLListener* listener) {
    m_listener = listener;
}

//! 0x0043C864 _ZN6netapp3pgl12PGLConnector11NotifyErrorEPvi
void PGLConnector::NotifyError(void* result, s32 code) {
    if (m_listener != 0) {
        m_listener->OnError(m_reqType, result, code);
    }
}

//! 0x0043C9E8 _ZN6netapp3pgl12PGLConnector13ClearListenerEv
void PGLConnector::ClearListener() {
    m_listener = 0;
}

//! 0x0043C9F4 _ZN6netapp3pgl12PGLConnector12NotifyCancelEv
void PGLConnector::NotifyCancel() {
    if (m_listener != 0) {
        m_listener->OnCancel(m_reqType);
    }
}

} // namespace pgl
} // namespace netapp
