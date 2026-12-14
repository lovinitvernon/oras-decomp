#include "DllUSSecretBase/Unk_SBHandler.h"

extern void f_DllUSSecretBase_00008290(Unk_SBHandler*, u32, u32, u32, bool);

static inline void refreshMesh(Unk_SBMesh* m, u32 i) {
    m->v58(i);
    m->v51(i);
}

// writes m_field54 to ev->m_sub->m_kind and refreshes 3 mesh slots when non-zero
//! DllUSSecretBase:0x00005C54 f_DllUSSecretBase_00005C54
void f_DllUSSecretBase_00005C54(Unk_SBHandler* self, Unk_SBEvent* ev) {
    if (ev->m_flag0F == 0) {
        ev->m_sub->m_kind = self->m_field54;
        if (self->m_field54 != 0) {
            f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
            for (u32 i = 0; i < 3; i++) {
                refreshMesh(self->m_mesh, i);
            }
        }
    }
}
