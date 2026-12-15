#include "types.h"

// Names and fields are guesses; offsets are from the binary.
struct Unk_Alloc361208 {
    virtual ~Unk_Alloc361208();
};

struct Unk_Obj361208 {
    u32 m_w00;
    void* m_p04;
    void* m_p08;
    Unk_Alloc361208* m_p0C;
    Unk_Alloc361208* m_p10;
    u8 m_flag14;
    void sub_00361208();
};

extern void sub_003AA244(void*);

// tears down two allocators and two heaps if initialized, otherwise clears fields
//! 0x00361208 _ZN13Unk_Obj36120812sub_00361208Ev
void Unk_Obj361208::sub_00361208() {
    if (m_flag14) {
        if (m_p10) {
            delete m_p10;
            m_p10 = 0;
        }
        if (m_p0C) {
            delete m_p0C;
            m_p0C = 0;
        }
        if (m_p08) {
            sub_003AA244(m_p08);
            m_p08 = 0;
        }
        if (m_p04) {
            sub_003AA244(m_p04);
            m_p04 = 0;
        }
        m_flag14 = 0;
    } else {
        m_p10 = 0;
        m_p0C = 0;
        m_p08 = 0;
        m_p04 = 0;
    }
}
