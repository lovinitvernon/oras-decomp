#include "types.h"

extern "C" void* sub_003BBDDC(void* obj);
extern "C" void sub_002C2298(void* ptr);

namespace nn {
namespace pia {
namespace common {

// Reversed from nn::pia::common helpers (0x002C254C..0x002C2ED4).
// Class, field, and method names are guesses; offsets are the game's.
struct ResultWord {
    u32 m_value;

    bool IsPiaModule() const;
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

} // namespace common
} // namespace pia
} // namespace nn
