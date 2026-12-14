#ifndef UNK_SHADERUNIFORMS_H
#define UNK_SHADERUNIFORMS_H

#include "types.h"

// Names and fields are guesses; only offsets are from the binary.
struct Unk_ShaderUniforms {
    u32 m_pad00;
    void* m_shader;           // +0x04
    void* m_enableAlphaTest;  // +0x08
    void* m_alphaRefValue;    // +0x0C
    void* m_alphaTestFunc;    // +0x10
    void* m_samplerType;      // +0x14
    u32 m_pad18[8];
    void* m_srcRgb;           // +0x38
    void* m_srcAlpha;         // +0x3C
    void* m_operandRgb;       // +0x40
    void* m_operandAlpha;     // +0x44
    void* m_combineRgb;       // +0x48
    void* m_combineAlpha;     // +0x4C
    void* m_constRgba;        // +0x50
};

#endif
