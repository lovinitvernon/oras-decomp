// file: src/main/unsorted/_d0s_code.bin_0040ADB8.cpp
// file: src/main/unsorted/_ZN5imgdb11JpegEncoderD1Ev__0x0040ADB8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0040ADB8 _ZN5imgdb11JpegEncoderD1Ev set=fpreg
struct Unk_Allocator { virtual void vf0(); virtual void Free(void* memory); };
extern "C" Unk_Allocator** sub_0040B000();
namespace imgdb {
class JpegEncoder {
public:
    virtual ~JpegEncoder();
    u32 unk_4[34];
    void* m_memory;
};
JpegEncoder::~JpegEncoder() {
    if (m_memory != 0) {
        (*sub_0040B000())->Free(m_memory);
    }
}
}
