#include "types.h"

extern "C" void* sub_003BBDDC(void* obj);
extern "C" void sub_002C2298(void* ptr);

namespace nn {
namespace pia {
namespace common {

// Reversed from nn::pia::common helpers (0x002C254C..0x002C3358).
// Class, field, and method names are guesses; offsets are the game's.
struct ResultWord {
    u32 m_value;

    bool IsPiaModule() const;
};

struct HandleHolder18 {
    u8 m_pad0[0x18];
    s32 m_handle; // +0x18

    void ResetHandle();
};

struct ActiveFlagHolder {
    u8 m_active; // +0x00
    u8 m_pad1[0x3B];
    s32 m_id;    // +0x3C

    void ResetIfActive();
};

//! 0x002C254C _ZNK2nn3pia6common10ResultWord11IsPiaModuleEv
bool ResultWord::IsPiaModule() const {
    return (m_value & 0x3FC00) == 0x14800;
}

//! 0x002C2564 _ZN2nn3pia6common13GetModuleBitsEjjPKNS1_10ResultWordE
u32 GetModuleBits(u32 a, u32 b, const ResultWord* res) {
    (void)a;
    (void)b;
    return res->m_value & 0x3FC00;
}

//! 0x002C2E88 _ZN2nn3pia6common24DeletePayloadSizeManagerEPv
void DeletePayloadSizeManager(void* obj) {
    sub_002C2298(sub_003BBDDC(obj));
}

//! 0x002C2EC0 _ZN2nn3pia6common20IsPayloadWithinLimitEj
bool IsPayloadWithinLimit(u32 size) {
    return size <= 0x594;
}

//! 0x002C30A4 _ZN2nn3pia6common17IsPacketSizeValidEj
bool IsPacketSizeValid(u32 size) {
    return size <= 0x59E;
}

//! 0x002C3118 _ZN2nn3pia6common15GetWifiStrengthEv
u32 GetWifiStrength() {
    return (*(const u8*)0x1FF81085 & 0x1C) >> 2;
}

//! 0x002C3130 _ZN2nn3pia6common14HandleHolder1811ResetHandleEv
void HandleHolder18::ResetHandle() {
    m_handle = -1;
}

//! 0x002C3314 _ZN2nn3pia6common16ActiveFlagHolder13ResetIfActiveEv
void ActiveFlagHolder::ResetIfActive() {
    if (m_active != 0) {
        m_id = -1;
        m_active = 0;
    }
}

} // namespace common
} // namespace pia
} // namespace nn
