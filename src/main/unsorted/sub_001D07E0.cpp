#include "types.h"

// Frees what the object owns and the object. All names are guesses.

struct Unk_001D07E0 {
    u32 m_0;
    void* m_4;
    u32 unk_8;
    u32 unk_C;
    u32 m_flags;
    void* m_14;
};

void sub_001CFD04(void* object);
void sub_001D1DC8(void* memory);

//! 0x001D07E0 sub_001D07E0
s32 sub_001D07E0(Unk_001D07E0* object) {
    if (object) {
        if (object->m_4) {
            sub_001CFD04(object->m_4);
            object->m_4 = 0;
        }
        if (!(object->m_flags & 0x1000)) {
            if (object->m_14) {
                sub_001D1DC8(object->m_14);
            }
        }
        object->m_14 = 0;
        object->m_0 = 0;
        sub_001D1DC8(object);
    }
    return 0;
}
