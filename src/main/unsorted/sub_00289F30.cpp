// file: src/main/unsorted/sub_00289F30.cpp
#include "types.h"

//! 0x00289F30 _ZN2nn3nex24ConnectionOrientedStream3vf6Ev
// Field and helper names are guesses (class name from the vtable table).
extern "C" u32 sub_0018B760(u8* p, u32 a, u32 b);

namespace nn { namespace nex {

class ConnectionOrientedStream {
public:
    virtual u32 vf6();
    u8 m_4;
    u8 pad_5[7];
    u8* m_c;
    u8 m_10;
};

u32 ConnectionOrientedStream::vf6() {
    u8* p = m_c + 0xa4;
    u32 a = m_4;
    u32 b = m_10;
    if (sub_0018B760(p, a, b)) {
        m_10 = 0;
        return 1;
    }
    return 0;
}

} }
