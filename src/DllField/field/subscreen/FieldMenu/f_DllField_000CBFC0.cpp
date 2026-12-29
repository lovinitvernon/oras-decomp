// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CBFC0.cpp
#include "types.h"

// Registers thirteen entries from a table and restarts five of them. Names are guesses.

struct Unk_CBFC0Row {
    u32 m_id;
    u32 m_kind;
    u32 m_group;
    u32 m_text;
};
struct Unk_CBFC0 {
    u8 unk_0[0x70];
    void* m_list;
};

extern "C" {
extern const Unk_CBFC0Row data_DllField_000FAB68[13];
u32 f_DllField_00000850(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
}

//! DllField:0x000CBFC0 f_DllField_000CBFC0 set=fpreg
static void Restart(void* list, u32 id) {
    if (f_DllField_000016F0(list, id)) {
        f_DllField_00003990(list, id);
    }
    f_DllField_000011B8(list, id, 1);
    f_DllField_00001318(list, id, 0.0f);
    f_DllField_000011C0(list, id, 1);
}
extern "C" void f_DllField_000CBFC0(Unk_CBFC0* me) {
    void* list = me->m_list;
    for (u32 i = 0; i < 13; i++) {
        f_DllField_00000850(list, data_DllField_000FAB68[i].m_id, data_DllField_000FAB68[i].m_group,
                            data_DllField_000FAB68[i].m_kind, data_DllField_000FAB68[i].m_text, 0xFFFF);
    }
    Restart(list, 12);
    Restart(list, 0x85);
    Restart(list, 0x86);
    Restart(list, 0x87);
    Restart(list, 0x88);
}
