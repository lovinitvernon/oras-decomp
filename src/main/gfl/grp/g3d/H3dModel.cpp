#include "Unk_Vector3.h"
#include "Vec3.h"
#include "types.h"

extern "C" void sub_00382380(void* animMgr);

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::H3dModel (0x003966E0..0x0039B590).
// PICA200 material state & TEV combiner accessors; class/field/method names are guesses.

struct H3dTevStage {
    u32 m_dirty;       // +0x00
    u8 m_combineRgb;   // +0x04
    u8 m_combineAlpha; // +0x05
    u8 m_pad6;
    u8 m_field07;      // +0x07
    u8 m_ops[0x18];    // +0x08..+0x1F (3 * 8-byte TEV op structs)
    u8 m_scaleRgb;     // +0x20
    u8 m_scaleAlpha;   // +0x21
    u8 m_pad22[2];     // total size 0x24
};

struct H3dMaterialState {
    H3dTevStage m_tev[6]; // +0x00..+0xD7 (6 * 0x24 = 0xD8)
    u32 m_dirtyD8;        // +0xD8
    u8 m_padDC;
    u8 m_fieldDD;         // +0xDD
    u8 m_fieldDE;         // +0xDE
    u8 m_fieldDF;         // +0xDF
    u8 m_padE0;
    u8 m_fieldE1;         // +0xE1
    u8 m_fieldE2;         // +0xE2
    u8 m_fieldE3;         // +0xE3
    u8 m_padE4[0x2C];
    u32 m_dirty110;       // +0x110
    u8 m_field114;        // +0x114
    u8 m_pad115[0x5F];    // total size 0x174
};

struct H3dModel {
    u8 m_pad0[0x6C];
    H3dMaterialState* m_mats;    // +0x6C
    u8 m_pad70[8];
    u8* m_meshVisible;           // +0x78
    u8 m_pad7C[0x68];
    u32 m_dirtyFlags;            // +0xE4
    Vec3 m_posE8;                // +0xE8..+0xF3
    Vec3 m_translate;            // +0xF4..+0xFF
    u8 m_pad100[0x30];
    Vec3 m_scale;                // +0x130..+0x13B
    void* m_animMgr;             // +0x13C

    void SetTranslate(const Vec3* v);
    void SetScale(const Vec3* v);
    void UpdateAnim();
    void SetMatFieldDE(u32 matIdx, u8 val);
    void SetMeshVisible(u32 meshIdx, u8 visible);
    void SetMatFieldDD(u32 matIdx, u8 val);
    void SetMatFieldDF(u32 matIdx, u8 val);
    void SetMatField114(u32 matIdx, u8 val);
    void SetMatFieldE1(u32 matIdx, u8 val);
    void SetMatFieldE3(u32 matIdx, u8 val);
    u8 GetTevCombineRgb(u32 matIdx, u32 stageIdx) const;
    u8 GetTevField07(u32 matIdx, u32 stageIdx) const;
    void SetMatFieldE2(u32 matIdx, u8 val);
    u8 GetTevCombineAlpha(u32 matIdx, u32 stageIdx) const;
    void SetPosE8(const Vec3* v);
    void SetPosE8(f32 x, f32 y, f32 z);
};

struct H3dModelPair {
    s32 m_00;
    s32 m_04;

    void Reset();
};

//! 0x003966E0 _ZN3gfl3grp3g3d8H3dModel12SetTranslateEPK4Vec3
void H3dModel::SetTranslate(const Vec3* v) {
    m_translate = *v;
    m_dirtyFlags |= 4;
}

//! 0x00396774 _ZN3gfl3grp3g3d8H3dModel8SetScaleEPK4Vec3
void H3dModel::SetScale(const Vec3* v) {
    m_scale = *v;
}

//! 0x00396998 _ZN3gfl3grp3g3d12H3dModelPair5ResetEv
void H3dModelPair::Reset() {
    m_00 = -1;
    m_04 = -1;
}

//! 0x00397D64 _ZN3gfl3grp3g3d8H3dModel10UpdateAnimEv
void H3dModel::UpdateAnim() {
    if (m_animMgr != 0) {
        sub_00382380(m_animMgr);
    }
}

//! 0x00398BE4 _ZN3gfl3grp3g3d8H3dModel13SetMatFieldDEEjh
void H3dModel::SetMatFieldDE(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_fieldDE = val;
    mat->m_dirtyD8 |= 1;
}

//! 0x00398C7C _ZN3gfl3grp3g3d8H3dModel14SetMeshVisibleEjh
void H3dModel::SetMeshVisible(u32 meshIdx, u8 visible) {
    m_meshVisible[meshIdx] = visible;
}

//! 0x00399028 _ZN3gfl3grp3g3d8H3dModel13SetMatFieldDDEjh
void H3dModel::SetMatFieldDD(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_fieldDD = val;
    mat->m_dirtyD8 |= 1;
}

//! 0x003990BC _ZN3gfl3grp3g3d8H3dModel13SetMatFieldDFEjh
void H3dModel::SetMatFieldDF(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_fieldDF = val;
    mat->m_dirtyD8 |= 1;
}

//! 0x00399814 _ZN3gfl3grp3g3d8H3dModel14SetMatField114Ejh
void H3dModel::SetMatField114(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_field114 = val;
    mat->m_dirty110 |= 1;
}

//! 0x00399838 _ZN3gfl3grp3g3d8H3dModel13SetMatFieldE1Ejh
void H3dModel::SetMatFieldE1(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_fieldE1 = val;
    mat->m_dirtyD8 |= 2;
}

//! 0x0039985C _ZN3gfl3grp3g3d8H3dModel13SetMatFieldE3Ejh
void H3dModel::SetMatFieldE3(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_fieldE3 = val;
    mat->m_dirtyD8 |= 2;
}

//! 0x003998B4 _ZNK3gfl3grp3g3d8H3dModel16GetTevCombineRgbEjj
u8 H3dModel::GetTevCombineRgb(u32 matIdx, u32 stageIdx) const {
    return m_mats[matIdx].m_tev[stageIdx].m_combineRgb;
}

//! 0x003998D8 _ZNK3gfl3grp3g3d8H3dModel13GetTevField07Ejj
u8 H3dModel::GetTevField07(u32 matIdx, u32 stageIdx) const {
    return m_mats[matIdx].m_tev[stageIdx].m_field07;
}

//! 0x003998FC _ZN3gfl3grp3g3d8H3dModel13SetMatFieldE2Ejh
void H3dModel::SetMatFieldE2(u32 matIdx, u8 val) {
    H3dMaterialState* mat = &m_mats[matIdx];
    mat->m_fieldE2 = val;
    mat->m_dirtyD8 |= 2;
}

//! 0x00399B88 _ZNK3gfl3grp3g3d8H3dModel18GetTevCombineAlphaEjj
u8 H3dModel::GetTevCombineAlpha(u32 matIdx, u32 stageIdx) const {
    return m_mats[matIdx].m_tev[stageIdx].m_combineAlpha;
}

//! 0x0039B580 _ZN3gfl3grp3g3d8H3dModel8SetPosE8EPK4Vec3
void H3dModel::SetPosE8(const Vec3* v) {
    m_posE8 = *v;
}

//! 0x0039B594 _ZN3gfl3grp3g3d8H3dModel8SetPosE8Efff
void H3dModel::SetPosE8(f32 x, f32 y, f32 z) {
    m_posE8 = Unk_Vector3(x, y, z);
}

} // namespace g3d
} // namespace grp
} // namespace gfl
