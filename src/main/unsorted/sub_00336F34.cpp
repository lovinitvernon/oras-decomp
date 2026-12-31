// file: src/main/unsorted/_d0s_code.bin_00336F34.cpp
// file: src/main/unsorted/_ZN2nw3snd8internal9WaveSoundD0Ev__0x00336F34.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x00336F34 _ZN2nw3snd8internal9WaveSoundD0Ev
namespace nw { namespace snd { namespace internal {
namespace driver { class WaveSoundPlayer { public: ~WaveSoundPlayer(); u32 unk_0; }; }
class BasicSound { public: virtual void vf0(); virtual ~BasicSound() { state = 3; } u8 pad_4[0x97]; u8 state; u8 pad_9C[0x84]; };
class WaveSound : public BasicSound { public: virtual void vf0(); virtual ~WaveSound(); driver::WaveSoundPlayer player; };
WaveSound::~WaveSound() {}
} } }
