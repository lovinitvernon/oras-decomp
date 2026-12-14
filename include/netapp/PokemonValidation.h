#ifndef NETAPP_POKEMON_VALIDATION_H
#define NETAPP_POKEMON_VALIDATION_H

#include "types.h"

namespace netapp {
namespace validation {

// Listener interface for netapp::validation::PokemonValidation (offsets from code.bin; names are guesses).
struct ValidationListener {
    virtual void OnReserved0();
    virtual void OnHttpError(s32 statusCode);
    virtual void OnError(void* result, s32 code);
    virtual void OnComplete();
};

// Reversed from netapp::validation::PokemonValidation (0x00433A00..0x00434560).
// Field and method names are guesses based on validator endpoint/behavior; offsets are the game's.
struct PokemonValidation {
    u8 m_pad0[0x1380];
    ValidationListener* m_listener; // +0x1380
    u8 m_pad1384[0x214];
    void* m_httpClient;             // +0x1598: netapp::http::NexHttpClient*

    void Cancel();
    void NotifyError(void* result, s32 code);
    void NotifyComplete();
    void ClearListener();
};

bool IsHangulChar(u32 c);
bool IsHangulJamo(u32 c);

} // namespace validation
} // namespace netapp

#endif
