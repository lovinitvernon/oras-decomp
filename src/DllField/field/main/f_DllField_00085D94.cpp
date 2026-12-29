// file: src/DllField/field/main/f_DllField_00085D94.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! DllField:0x00085D94 f_DllField_00085D94 set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Set { u8 pad_0[0x5C]; Unk_Owned* m_system; u32 m_state; Unk_Owned** m_rows; u32 m_count; void* m_memory; };
extern "C" void f_DllField_000002D8(void*);
extern "C" void f_DllField_00000530(void*);
extern "C" void f_DllField_00001768(void*, u32);
extern "C" void f_DllField_00085D94(Unk_Set* me) {
    if (me->m_rows != 0) {
        for (u32 i = 0; i < me->m_count; i++) { delete me->m_rows[i]; }
    }
    if (me->m_memory != 0) { f_DllField_000002D8(me->m_memory); me->m_memory = 0; }
    if (me->m_rows != 0) { f_DllField_00000530(me->m_rows); me->m_rows = 0; }
    if (me->m_system != 0) {
        f_DllField_00001768(me->m_system, 1);
        delete me->m_system;
        me->m_system = 0;
    }
    me->m_state = 0;
}
