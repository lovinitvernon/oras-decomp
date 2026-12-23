#include "types.h"

// Stops the object, unless the flag at 0x135 is set. All names are guesses.

struct Unk_00336744 {
    u8 pad_0[0x90];
    u8 m_state;
    u8 pad_91[0x9F];
    u8 m_130;
    u8 pad_131[3];
    u8 m_134;
    u8 m_135;
    u8 pad_136[0x6E];
    void* m_1A4;
};

void sub_00190F4C(void* object, bool);

//! 0x00336744 sub_00336744
void sub_00336744(Unk_00336744* object) {
    if (!object->m_135) {
        if (object->m_state != 4) {
            if (object->m_1A4 && !object->m_134) {
                sub_00190F4C(object->m_1A4, true);
            }
            object->m_state = 4;
        }
        object->m_130 = 0;
    }
}
