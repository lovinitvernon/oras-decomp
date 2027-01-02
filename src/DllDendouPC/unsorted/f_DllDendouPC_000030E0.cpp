// file: src/main/unsorted/f_DllDendouPC_000030E0.cpp
//! DllDendouPC:0x000030E0 f_DllDendouPC_000030E0 set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
struct Node { u8 pad[0x140]; u32 flags; };
struct Vec { float x, y, z; };
struct Model {
    u8 pad[0x20]; Node* node; u8 data[0x204]; Vec position;
    u8 gap[0x18]; Vec scale; u8 rest[0xdf]; bool dirty; u8 tail[0xbd]; bool enabled;
};
struct Entry { u32 data[3]; Model* model; u8 visible; };
extern "C" {
bool f_DllDendouPC_000004F8(Model*);
void f_DllDendouPC_000005F0(Model*);
void f_DllDendouPC_000005F8(Model*, float);
void f_DllDendouPC_00000600(Model*, int, int);
void f_DllDendouPC_00000608(Model*);
void f_DllDendouPC_00000328(Model*, bool, int);
}
bool f_DllDendouPC_000030E0(void*, Entry* entry) {
    if (!f_DllDendouPC_000004F8(entry->model)) return false;
    f_DllDendouPC_000005F0(entry->model);
    Node* node = entry->model->node;
    if (node) node->flags |= 16;
    Model* actor = entry->model;
    actor->enabled = false;
    f_DllDendouPC_000005F8(actor, 0.5f);
    Model* model = entry->model;
    model->position.x = 0;
    model->position.y = 0;
    model->position.z = -280;
    model->dirty = true;
    f_DllDendouPC_00000600(entry->model, 0, 0);
    f_DllDendouPC_00000608(entry->model);
    model = entry->model;
    model->scale.x = 1.14f;
    model->scale.y = 1.14f;
    model->scale.z = 1.14f;
    model->dirty = true;
    f_DllDendouPC_00000328(entry->model, entry->visible != 0, 1);
    return true;
}
