// file: src/main/unsorted/f_DllFieldEventContactEncount_00000628_study.cpp
//! DllFieldEventContactEncount:0x00000628 f_DllFieldEventContactEncount_00000628 set=fpreg
#include "types.h"
// Types and field names are guesses.
struct Context { u32 unknown[3]; void* model; };
struct Encounter { u32 unknown[18]; void* place; };
extern "C" {
Context* f_DllFieldEventContactEncount_00000228(void*);
void* f_DllFieldEventContactEncount_00000240(void*);
void f_DllFieldEventContactEncount_00000248(void*, float);
void* f_DllFieldEventContactEncount_00000250(void*, u8);
void* f_DllFieldEventContactEncount_00000258(void*, u8);
void f_DllFieldEventContactEncount_00000260(void*, float);
void f_DllFieldEventContactEncount_00000268(void*, float);
void f_DllFieldEventContactEncount_000002D8(void*);
void f_DllFieldEventContactEncount_000002E0(void*);
}
void f_DllFieldEventContactEncount_00000628(Encounter* event) {
    if (!event->place) return;
    void* model = f_DllFieldEventContactEncount_00000228(event->place)->model;
    if (!model) return;
    void* scene = f_DllFieldEventContactEncount_00000240(model);
    if (scene) {
        f_DllFieldEventContactEncount_00000248(scene, 1.0f);
        for (u32 i = 0; i < 2; ++i) {
            void* first = f_DllFieldEventContactEncount_00000250(scene, i);
            void* second = f_DllFieldEventContactEncount_00000258(scene, i);
            if (first) f_DllFieldEventContactEncount_00000260(first, 1.0f);
            if (second) f_DllFieldEventContactEncount_00000268(second, 1.0f);
        }
    }
    f_DllFieldEventContactEncount_000002D8(model);
    f_DllFieldEventContactEncount_000002E0(model);
}
