#include "DllUSSecretBase/Unk_RectHit.h"

u32 f_DllUSSecretBase_000008B8(u16 id);

// tests whether (x, y) lies inside [m_x, m_x+m_w) x [m_y, m_y+m_h) and dispatches on m_id
//! DllUSSecretBase:0x0000EABC f_DllUSSecretBase_0000EABC
u32 f_DllUSSecretBase_0000EABC(const Unk_RectHit* self, u32 x, u32 y) {
    if (x >= self->m_x && x < (u32)(self->m_x + self->m_w) &&
        y >= self->m_y && y < (u32)(self->m_y + self->m_h)) {
        return f_DllUSSecretBase_000008B8(self->m_id);
    }
    return 0;
}
