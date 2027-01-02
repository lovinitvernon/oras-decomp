// file: src/main/unsorted/sub_0033E088.cpp
#include "types.h"
// Type, field and helper names are guesses; only offsets match the binary.
//! 0x0033E088 sub_0033E088
struct Unk_Owned0033E088 {
    virtual ~Unk_Owned0033E088();
};
struct Unk_Panel0033E088 {
    u8 pad_0[0x5C];
    Unk_Owned0033E088* m_system;
    u8 pad_60[5];
    bool m_65;
    bool m_66;
    bool m_67;
};
extern "C" void sub_00361E68(void*);
extern "C" void sub_003627CC(void*);
extern "C" void sub_0036251C(void*);
extern "C" void sub_003622A0(void*);
extern "C" void sub_00361E20(void*);
extern "C" void sub_003625E0(void*);
extern "C" void sub_0033E088(Unk_Panel0033E088* me) {
    if (me->m_system != 0) {
        sub_00361E68(me->m_system);
        sub_003627CC(me->m_system);
        if (me->m_67) {
            sub_0036251C(me->m_system);
            me->m_67 = false;
        }
        if (me->m_66) {
            sub_003622A0(me->m_system);
            sub_00361E20(me->m_system);
            me->m_66 = false;
        }
        if (me->m_65) {
            sub_003625E0(me->m_system);
            me->m_65 = false;
        }
        if (me->m_system != 0) {
            delete me->m_system;
            me->m_system = 0;
        }
    }
}
