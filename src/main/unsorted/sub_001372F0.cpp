#include "types.h"

extern u32 sub_001549D4();
extern u32 sub_00154AEC(u32);
extern void sub_00156A04(u32, u32*, u32, const void*, u32);
extern void sub_00154068(u32, u32);
extern void sub_00154C0C(u32);
extern void sub_00154124(u32, u32, const char*);
extern void sub_00154F68(u32);
extern void sub_00154E2C(u32, void*);
extern s32 sub_00141C6C(u32, const char*);

// Names and fields are guesses; only offsets are from the binary.
struct Unk_ShaderProgram1372F0 {
    u32 m_program;            // +0x00
    u32 m_buffers[21];        // +0x04..+0x54
    s32 m_uniforms[35];       // +0x58..+0xE0
    u32 m_padE4[2];           // +0xE4..+0xE8
    u8 m_initialized;         // +0xEC
};

// creates, links, and caches 35 uniform locations for a PICA200 shader program
//! 0x001372F0 sub_001372F0
void sub_001372F0(Unk_ShaderProgram1372F0* self, const void* binary, u32 length) {
    self->m_program = sub_001549D4();
    u32 shader = sub_00154AEC(0x8B31u);
    sub_00156A04(1, &shader, 0x6000u, binary, length);
    sub_00154068(self->m_program, shader);
    sub_00154C0C(shader);
    sub_00154068(self->m_program, 0xFFFFFFFFu);

    sub_00154124(self->m_program, 0, "aPosition");
    sub_00154124(self->m_program, 1, "aPositionZ");
    sub_00154124(self->m_program, 2, "aColor");
    sub_00154124(self->m_program, 3, "aTexCoord");

    sub_00154F68(self->m_program);
    sub_00154E2C(1, &self->m_buffers[0]);

    self->m_uniforms[0] = sub_00141C6C(self->m_program, "uProjection");
    self->m_uniforms[1] = sub_00141C6C(self->m_program, "uModelView");
    self->m_uniforms[2] = sub_00141C6C(self->m_program, "dmp_FragmentLighting.enabled");
    self->m_uniforms[3] = sub_00141C6C(self->m_program, "dmp_Texture[0].samplerType");
    self->m_uniforms[4] = sub_00141C6C(self->m_program, "dmp_Fog.mode");
    self->m_uniforms[5] = sub_00141C6C(self->m_program, "dmp_FragOperation.enableAlphaTest");
    self->m_uniforms[6] = sub_00141C6C(self->m_program, "dmp_FragOperation.alphaRefValue");
    self->m_uniforms[7] = sub_00141C6C(self->m_program, "dmp_FragOperation.alphaTestFunc");

    self->m_uniforms[8] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].srcRgb");
    self->m_uniforms[9] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].srcAlpha");
    self->m_uniforms[10] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].operandRgb");
    self->m_uniforms[11] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].operandAlpha");
    self->m_uniforms[12] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].combineRgb");
    self->m_uniforms[13] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].combineAlpha");
    self->m_uniforms[14] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].scaleRgb");
    self->m_uniforms[15] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].scaleAlpha");
    self->m_uniforms[16] = sub_00141C6C(self->m_program, "dmp_TexEnv[3].constRgba");

    self->m_uniforms[17] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].srcRgb");
    self->m_uniforms[18] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].srcAlpha");
    self->m_uniforms[19] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].operandRgb");
    self->m_uniforms[20] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].operandAlpha");
    self->m_uniforms[21] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].combineRgb");
    self->m_uniforms[22] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].combineAlpha");
    self->m_uniforms[23] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].scaleRgb");
    self->m_uniforms[24] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].scaleAlpha");
    self->m_uniforms[25] = sub_00141C6C(self->m_program, "dmp_TexEnv[4].constRgba");

    self->m_uniforms[26] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].srcRgb");
    self->m_uniforms[27] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].srcAlpha");
    self->m_uniforms[28] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].operandRgb");
    self->m_uniforms[29] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].operandAlpha");
    self->m_uniforms[30] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].combineRgb");
    self->m_uniforms[31] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].combineAlpha");
    self->m_uniforms[32] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].scaleRgb");
    self->m_uniforms[33] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].scaleAlpha");
    self->m_uniforms[34] = sub_00141C6C(self->m_program, "dmp_TexEnv[5].constRgba");

    self->m_initialized = 1;
}
