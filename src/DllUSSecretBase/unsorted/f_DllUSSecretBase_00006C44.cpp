#include "types.h"
#include "DllUSSecretBase/Unk_SBHandler.h"

// Tells the event which kind this is, and moves the object to its place when it is none. All names are
// guesses.

extern void f_DllUSSecretBase_00008290(Unk_SBHandler*, u32, u32, u32, bool);

static inline void refreshMesh(Unk_SBMesh* m, u32 i) {
    m->v58(i);
    m->v51(i);
}

//! DllUSSecretBase:0x00006C44 f_DllUSSecretBase_00006C44
void f_DllUSSecretBase_00006C44(Unk_SBHandler* self, Unk_SBEvent* event) {
    event->m_sub->m_kind = self->m_field54;
    if (self->m_field54 == 0) {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            refreshMesh(self->m_mesh, i);
        }
    }
}
