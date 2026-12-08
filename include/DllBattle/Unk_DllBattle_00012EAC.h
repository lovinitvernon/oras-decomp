#ifndef DLLBATTLE_UNK_DLLBATTLE_00012EAC_H
#define DLLBATTLE_UNK_DLLBATTLE_00012EAC_H

#include "types.h"
#include "Vec3.h"

// One class for the functions at 0x12EAC-0x135DC, which share these fields: a word at 0, five
// vectors of three words (0xC) from +4, a rotation at +0x1C whose middle word is the angle in
// radians (0x132E4 sets it from degrees), and flags at +0x4C (the first marks the object
// changed). The field names are guesses.
struct Unk_DllBattle_00012EAC {
    u32 unk_0;
    Vec3 m_pos;
    Vec3 m_vec10;
    Vec3 m_rot;
    Vec3 m_vec28;
    Vec3 m_vec34;
    Vec3 m_vec40;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllBattle_00012EAC(f32 value);
    void f_DllBattle_00012EBC(bool flag);
    void f_DllBattle_00012ED4(const Vec3& pos);
    void f_DllBattle_00012EEC(f32 x, f32 y, f32 z);
    void f_DllBattle_000132E4(f32 degrees);
    void f_DllBattle_00013294(const Vec3& v);
    void f_DllBattle_00013324(const Vec3& v);
    void f_DllBattle_000134D0(const Vec3& v);
    void f_DllBattle_000134A4(f32 degrees);
    void f_DllBattle_000135B0(const Vec3& v);
    void f_DllBattle_000135DC(const Vec3& v);
    void f_DllBattle_000134C0();
};

#endif
