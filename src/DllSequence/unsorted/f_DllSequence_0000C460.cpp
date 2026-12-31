// file: src/main/unsorted/f_DllSequence_0000C460.cpp
#include "DllSequence/Command.h"

class Unk_CommandPokeSetLightDir : public Unk_Command {
public:
    Vec3 m_to;
    Vec3 m_step;
    Vec3 m_from;
};

void f_DllSequence_00000850(void* value, const Vec3* to);

//! DllSequence:0x0000C460 f_DllSequence_0000C460
void f_DllSequence_0000C460(Unk_CommandPokeSetLightDir* self) {
    void* value = self->m_entries[self->m_index].m_pokeModel;
    if (value != 0) {
        f_DllSequence_00000850(value, &self->m_to);
    }
}
