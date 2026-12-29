// file: src/main/unsorted/f_DllPorocCase_0000928C__DllPorocCase_0x0000928C.cpp
#include "types.h"
//! DllPorocCase:0x0000928C f_DllPorocCase_0000928C set=fpreg
extern "C" {
void* f_DllPorocCase_000002CC(void*);
u32 f_DllPorocCase_000002D4(void*, u32);
void* f_DllPorocCase_000002DC(void*, u32);
void f_DllPorocCase_00000A0C(void*, void*);
void* f_DllPorocCase_00000284(void*);
void f_DllPorocCase_00000A14(void*, void*, void*);
void f_DllPorocCase_00000A1C(void*);
void f_DllPorocCase_00000A24(void*, void*, u32, void*, s32, u32);
void f_DllPorocCase_00000A2C(void*);
void f_DllPorocCase_00000A34(void*, void*, void*, void*, void*, u32, u32);
void f_DllPorocCase_00000A3C(void*, void*, void*, void*, u32, u32);
void f_DllPorocCase_00000A44(void*, void*, u32, void*, u32);
void f_DllPorocCase_00000A4C(void*, void*);
void f_DllPorocCase_00000A54(void*, void*);
}
// The names of these structs are guesses.
struct Unk_CaseScene { u8 pad_0[0x38]; void* unk_38; };
struct Unk_CaseNode { u8 pad_0[0x10]; void* unk_10; };
struct Unk_CaseSequence {
    u8 pad_0[0xC];
    Unk_CaseNode* unk_C;
    void* GetNode() { return unk_C->unk_10; }
};
struct Unk_CaseDraw {
    u8 pad_0[4];
    void* m_graphics;
    u8 pad_8[4];
    Unk_CaseScene* m_scene;
    void* m_model;
    Unk_CaseSequence* m_sequence;
    u8 pad_18[0x18];
    void* unk_30;
};
extern "C" void f_DllPorocCase_0000928C(Unk_CaseDraw* self) {
    void* targets = f_DllPorocCase_000002CC(self->m_graphics);
    void* left = f_DllPorocCase_000002DC(targets, f_DllPorocCase_000002D4(self->m_graphics, 1));
    void* right = f_DllPorocCase_000002DC(targets, f_DllPorocCase_000002D4(self->m_graphics, 2));
    void* scene = self->m_scene->unk_38;
    f_DllPorocCase_00000A0C(self->m_sequence, self->m_graphics);
    f_DllPorocCase_00000A14(self->m_model, self->m_graphics, f_DllPorocCase_00000284(self->m_sequence));
    f_DllPorocCase_00000A1C(self->m_model);
    f_DllPorocCase_00000A24(scene, self->m_graphics, 1, f_DllPorocCase_00000284(self->m_sequence), -1, 0);
    f_DllPorocCase_00000A2C(self->m_model);
    f_DllPorocCase_00000A34(scene, self->m_graphics, self->m_sequence->GetNode(), left, right, 3, 0);
    f_DllPorocCase_00000A34(scene, self->m_graphics, self->m_sequence->GetNode(), left, right, 0, 0);
    f_DllPorocCase_00000A3C(scene, self->m_graphics, f_DllPorocCase_00000284(self->m_sequence), left, 5, 0);
    Unk_CaseSequence* sequence4 = self->m_sequence;
    f_DllPorocCase_00000A34(scene, self->m_graphics, sequence4->unk_C->unk_10, left, right, 4, 0);
    f_DllPorocCase_00000A44(scene, self->m_graphics, 1, f_DllPorocCase_00000284(self->m_sequence), 0);
    f_DllPorocCase_00000A4C(self->m_sequence, self->m_graphics);
    f_DllPorocCase_00000A34(scene, self->m_graphics, self->m_sequence->GetNode(), left, right, 10, 0);
    f_DllPorocCase_00000A34(scene, self->m_graphics, self->unk_30, left, right, 8, 0);
    f_DllPorocCase_00000A54(self->m_sequence, self->m_graphics);
}
