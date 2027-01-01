// file: src/main/unsorted/f_DllUSShrine_0000023C.cpp
//! DllUSShrine:0x0000023C f_DllUSShrine_0000023C
#include "types.h"
// Types and field names are guesses.
struct Resource {
    virtual ~Resource();
    virtual void update();
    virtual void start();
    virtual void stop();
};
struct Context { u32 unknown[13]; void* manager; };
struct Shrine { u32 unknown[2]; void* field; void* allocation; Resource* first; Resource* second; Resource* third; };
extern "C" Context* f_DllUSShrine_00000180(void*);
extern "C" void f_DllUSShrine_00000188(void*, Resource*);
extern "C" void f_DllUSShrine_00000190(void*, Resource*);
extern "C" void* f_DllUSShrine_00000198(void*);
extern "C" void f_DllUSShrine_000001A0(void*);
void f_DllUSShrine_0000023C(Shrine* self) {
    void* manager = f_DllUSShrine_00000180(self->field)->manager;
    if (self->second) {
        self->second->stop();
        delete self->second;
    }
    delete self->first;
    if (self->third) {
        f_DllUSShrine_00000188(manager, self->third);
        f_DllUSShrine_00000190(manager, self->third);
        delete self->third;
    }
    if (self->allocation)
        f_DllUSShrine_000001A0(f_DllUSShrine_00000198(self->allocation));
}
