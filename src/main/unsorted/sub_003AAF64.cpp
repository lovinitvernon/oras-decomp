#include "Vec3.h"

// The names are guesses: only the offsets are the game's.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

// the smallest box around some points
struct Unk_BoundingBox {
    Vec3 m_min;
    Vec3 m_max;

    void Set(const Vec3* points, s32 count);
};

//! 0x003AAF64 _ZN15Unk_BoundingBox3SetEPK4Vec3i set=fpreg
void Unk_BoundingBox::Set(const Vec3* points, s32 count) {
    if (count <= 0) {
        return;
    }
    m_min = m_max = points[0];
    for (s32 i = 1; i < count; i++) {
        if (m_max.x < points[i].x) {
            m_max.x = points[i].x;
        } else if (m_min.x > points[i].x) {
            m_min.x = points[i].x;
        }
        if (m_max.y < points[i].y) {
            m_max.y = points[i].y;
        } else if (m_min.y > points[i].y) {
            m_min.y = points[i].y;
        }
        if (m_max.z < points[i].z) {
            m_max.z = points[i].z;
        } else if (m_min.z > points[i].z) {
            m_min.z = points[i].z;
        }
    }
}
