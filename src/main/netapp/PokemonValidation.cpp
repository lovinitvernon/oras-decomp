#include "netapp/PokemonValidation.h"

extern "C" void sub_004425F8(void* httpClient);

namespace netapp {
namespace validation {

//! 0x00433AE8 _ZN6netapp10validation12IsHangulCharEj
bool IsHangulChar(u32 c) {
    if (c - 0x3131 < 0x33) {
        return true;
    }
    if (c - 0xAC00 < 0x2BA4) {
        return true;
    }
    return false;
}

//! 0x00433B18 _ZN6netapp10validation12IsHangulJamoEj
bool IsHangulJamo(u32 c) {
    return c - 0x3131 < 0x33;
}

//! 0x00433CB4 _ZN6netapp10validation17PokemonValidation6CancelEv
void PokemonValidation::Cancel() {
    if (m_httpClient != 0) {
        sub_004425F8(m_httpClient);
    }
}

//! 0x00434114 _ZN6netapp10validation17PokemonValidation11NotifyErrorEPvi
void PokemonValidation::NotifyError(void* result, s32 code) {
    if (m_listener != 0) {
        m_listener->OnError(result, code);
    }
}

//! 0x004343C4 _ZN6netapp10validation17PokemonValidation14NotifyCompleteEv
void PokemonValidation::NotifyComplete() {
    if (m_listener != 0) {
        m_listener->OnComplete();
    }
}

//! 0x00434550 _ZN6netapp10validation17PokemonValidation13ClearListenerEv
void PokemonValidation::ClearListener() {
    m_listener = 0;
}

} // namespace validation
} // namespace netapp
