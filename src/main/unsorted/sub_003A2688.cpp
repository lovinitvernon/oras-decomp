#include "Unk_ShaderUniforms.h"

extern void* sub_00141C6C(void*, const char*);

// caches 11 PICA200 shader uniform handles on self
//! 0x003A2688 sub_003A2688
void sub_003A2688(Unk_ShaderUniforms* self, void* shader) {
    self->m_shader = shader;
    self->m_enableAlphaTest = sub_00141C6C(self->m_shader, "dmp_FragOperation.enableAlphaTest");
    self->m_alphaRefValue = sub_00141C6C(self->m_shader, "dmp_FragOperation.alphaRefValue");
    self->m_alphaTestFunc = sub_00141C6C(self->m_shader, "dmp_FragOperation.alphaTestFunc");
    self->m_samplerType = sub_00141C6C(self->m_shader, "dmp_Texture[0].samplerType");
    self->m_srcRgb = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].srcRgb");
    self->m_srcAlpha = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].srcAlpha");
    self->m_combineRgb = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].combineRgb");
    self->m_combineAlpha = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].combineAlpha");
    self->m_operandRgb = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].operandRgb");
    self->m_operandAlpha = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].operandAlpha");
    self->m_constRgba = sub_00141C6C(self->m_shader, "dmp_TexEnv[0].constRgba");
}
