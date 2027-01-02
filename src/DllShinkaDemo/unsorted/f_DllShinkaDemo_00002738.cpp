// file: src/main/unsorted/shinka2738.cpp
//! DllShinkaDemo:0x00002738 f_DllShinkaDemo_00002738
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene { u8 pad[36]; void* viewer; };
struct Model { u8 pad[468]; void* material; };
struct Color { float r, g, b, a; };
extern "C" Model* f_DllShinkaDemo_000006F0(void*, int);
extern "C" void f_DllShinkaDemo_000006F8(void*);
extern "C" void f_DllShinkaDemo_00000700(void*, const Color*);

extern "C" void f_DllShinkaDemo_00002738(Scene* scene, bool* initialized, int index, float alpha) {
    Model* model = f_DllShinkaDemo_000006F0(scene->viewer, index);
    if (model) {
        void* material = model->material;
        if (!*initialized) {
            f_DllShinkaDemo_000006F8(material);
            *initialized = true;
        }
        Color color;
        color.r = 1.0f;
        color.g = 1.0f;
        color.b = 1.0f;
        color.a = alpha;
        f_DllShinkaDemo_00000700(material, &color);
    }
}
