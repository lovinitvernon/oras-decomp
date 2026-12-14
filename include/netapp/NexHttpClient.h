#ifndef NETAPP_NEX_HTTP_CLIENT_H
#define NETAPP_NEX_HTTP_CLIENT_H

#include "types.h"

namespace netapp {
namespace http {

// Listener interface for netapp::http::NexHttpClient (names are guesses).
struct NexHttpListener {
    virtual void OnSuccess(void* responseData);
    virtual void OnError(void* result, u32 code);
    virtual void OnCancel();
};

// Reversed from netapp::http::NexHttpClient (0x00442400..0x00443100).
// Field and method names are guesses; offsets are the game's.
struct NexHttpClient {
    u8 m_pad0[0x0C];
    u32 m_0C;                        // +0x0C
    NexHttpListener* m_listeners[4]; // +0x10..+0x1C

    bool AddListener(NexHttpListener* listener);
    void RemoveListener(NexHttpListener* listener);
    void SetField0C(u32 unused, u32 value);
};

void DeleteHttpObject(void* obj);
void DeleteHttpSubObject(void* obj);
void* DestroyHttpSubObject(void* obj);

} // namespace http
} // namespace netapp

#endif
