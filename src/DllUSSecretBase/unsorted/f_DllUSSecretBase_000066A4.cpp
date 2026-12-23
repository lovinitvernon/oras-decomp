#include "types.h"
#include "DllUSSecretBase/Unk_SBHandler.h"

// Unless the event has its flag set: tells it which kind this is, and moves the object when it is one.
// All names are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

struct Unk_66A4 {
    u32 unk_0[17];
    Unk_SBMesh* unk_44;
    u32 unk_48[3];
    u8 unk_54;
    u16 unk_56;
};

void f_DllUSSecretBase_00008290(Unk_66A4*, u32, u32, u32, bool);

static inline void refreshMesh(Unk_SBMesh* m, u32 i) {
    m->v58(i);
    m->v51(i);
}

//! DllUSSecretBase:0x000066A4 f_DllUSSecretBase_000066A4 set=fpreg
void f_DllUSSecretBase_000066A4(Unk_66A4* self, Unk_SBEvent* event) {
    if (event->m_flag0F == 0) {
        event->m_sub->m_kind = self->unk_56;
        if (self->unk_56 != 0) {
            self->unk_54 = 0;
            f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
            for (u32 i = 0; i < 3; i++) {
                refreshMesh(self->unk_44, i);
            }
        }
    }
}
