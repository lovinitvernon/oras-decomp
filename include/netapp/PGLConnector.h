#ifndef NETAPP_PGL_CONNECTOR_H
#define NETAPP_PGL_CONNECTOR_H

#include "types.h"

namespace netapp {
namespace pgl {

// Listener interface for netapp::pgl::PGLConnector (vtable slots +0x34/+0x38; names are guesses).
struct PGLListener {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void OnError(u8 reqType, void* result, s32 code); // +0x34
    virtual void OnCancel(u8 reqType);                        // +0x38
};

// Reversed from netapp::pgl::PGLConnector (0x0043C000..0x0043D030).
// Field and method names are guesses; offsets are the game's.
struct PGLConnector {
    u8 m_pad0[0xB4C];
    u8 m_initialized;           // +0xB4C
    u8 m_padB4D[3];
    PGLListener* m_listener;    // +0xB50
    u8 m_regionCode;            // +0xB54
    u8 m_padB55[3];
    void* m_httpClient;         // +0xB58: netapp::http::NexHttpClient*
    u8 m_padB5C[0x151C];
    u8 m_reqType;               // +0x2078

    void SetListener(PGLListener* listener);
    void NotifyError(void* result, s32 code);
    void ClearListener();
    void NotifyCancel();
};

} // namespace pgl
} // namespace netapp

#endif
