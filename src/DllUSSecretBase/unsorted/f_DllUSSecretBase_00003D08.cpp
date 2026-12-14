#include "DllUSSecretBase/Unk_SBHandler.h"

extern void f_DllUSSecretBase_00008290(Unk_SBHandler*, u32, u32, u32, bool);

static inline void refreshMesh(Unk_SBMesh* m, u32 i) {
    m->v58(i);
    m->v51(i);
}

// handles SecretBase event kinds 0 and 1, refreshing 3 mesh slots on kind 1
//! DllUSSecretBase:0x00003D08 f_DllUSSecretBase_00003D08
void f_DllUSSecretBase_00003D08(Unk_SBHandler* self, Unk_SBEvent* ev) {
    switch (ev->m_sub->m_kind) {
    case 0:
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        break;
    case 1:
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            refreshMesh(self->m_mesh, i);
        }
        break;
    }
}
