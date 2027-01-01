// file: src/main/unsorted/f_DllSequence_0000A518__DllSequence_0x0000A518.cpp
#include "Unk_Vector3.h"
//! DllSequence:0x0000A518 f_DllSequence_0000A518
// Names in this file are guesses.
struct Unk_SequenceActor { u8 pad_0[0x228]; Vec3 place; };
extern "C" {
bool f_DllSequence_00000778(Unk_SequenceActor*, u32 part, Vec3* to);
bool f_DllSequence_00000780(Unk_SequenceActor*, const char* part, Vec3* to);
}
extern "C" bool f_DllSequence_0000A518(Unk_SequenceActor* me, u32 part, Vec3* to) {
    switch (part) {
    case 0:
        *to = me->place;
        return true;
    case 1:
        return f_DllSequence_00000778(me, 11, to);
    case 2:
        return f_DllSequence_00000778(me, 15, to);
    case 3:
        return f_DllSequence_00000780(me, "Waist", to);
    case 4:
        return f_DllSequence_00000778(me, 1, to);
    case 5:
        return f_DllSequence_00000778(me, 6, to);
    case 6:
        return f_DllSequence_00000778(me, 0, to);
    case 7: {
        Unk_Vector3 left(0.0f, 0.0f, 0.0f);
        Unk_Vector3 right(0.0f, 0.0f, 0.0f);
        bool hasLeft = f_DllSequence_00000778(me, 2, &left);
        bool hasRight = f_DllSequence_00000778(me, 3, &right);
        to->x = (left.x + right.x) * 0.5f;
        to->y = (left.y + right.y) * 0.5f;
        to->z = (left.z + right.z) * 0.5f;
        return hasLeft | hasRight;
    }
    case 8:
        return f_DllSequence_00000778(me, 4, to);
    case 9:
        return f_DllSequence_00000780(me, "Horn01", to);
    case 10:
        return f_DllSequence_00000780(me, "Tail01", to);
    case 11:
        return f_DllSequence_00000778(me, 7, to);
    case 12:
        return f_DllSequence_00000778(me, 8, to);
    case 13:
        return f_DllSequence_00000778(me, 9, to);
    case 14:
        return f_DllSequence_00000778(me, 10, to);
    case 20:
        return f_DllSequence_00000780(me, "Jaw", to);
    default:
        *to = me->place;
        return false;
    }
}
