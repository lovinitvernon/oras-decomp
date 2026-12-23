#include "types.h"

// Whether a point is in the area between two others, with the size of the object around it. All names are guesses.

struct Unk_Area {
    u8 pad_0[8];
    u16 m_offsetX;
    u16 m_offsetY;
    u16 m_width;
    u16 m_height;
};

struct Unk_Move {
    s16 m_x;
    s16 m_y;
    u16 m_dx;
    u16 m_dy;
};

//! 0x004C4F18 sub_004C4F18
bool sub_004C4F18(const Unk_Area* area, s32 x, s32 y, const Unk_Move* move) {
    s16 x0 = move->m_x;
    s16 y0 = move->m_y;
    s16 x1 = move->m_dx + x0;
    s16 y1 = move->m_dy + y0;
    if (y1 < y0) {
        s16 top = y1;
        y1 = y0;
        y0 = top;
    }
    if (x1 < x0) {
        x1 = x0;
    }
    s16 centerX = x + area->m_offsetX;
    s16 centerY = y + area->m_offsetY;
    if (x0 - area->m_width / 2 <= centerX && centerX <= x1 + area->m_width / 2 &&
        y0 - area->m_height / 2 <= centerY && centerY <= y1 + area->m_height / 2) {
        return true;
    }
    return false;
}
