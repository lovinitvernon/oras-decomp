// file: src/main/unsorted/_d0s_code.bin_004190F8.cpp
// file: src/main/unsorted/_ZN5imgdb9MpEncoderD1Ev__0x004190F8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x004190F8 _ZN5imgdb9MpEncoderD1Ev set=fpreg
struct Unk_Allocator { virtual void vf0(); virtual void Free(void* memory); };
extern "C" Unk_Allocator** sub_0040B000();
namespace imgdb {
class MpEncoder {
public:
    virtual ~MpEncoder();
    u32 unk_4[35];
    void* m_memory;
};
MpEncoder::~MpEncoder() {
    if (m_memory != 0) {
        (*sub_0040B000())->Free(m_memory);
    }
}
}
