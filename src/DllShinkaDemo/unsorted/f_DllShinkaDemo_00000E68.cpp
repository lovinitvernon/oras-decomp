// file: src/main/unsorted/shinka0E68.cpp
//! DllShinkaDemo:0x00000E68 f_DllShinkaDemo_00000E68
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Heap;
struct System { void* device; Heap* heap; };
extern "C" void* f_DllShinkaDemo_000001D0(u32, Heap*);
inline void* operator new(u32 size, Heap* heap) throw() { return f_DllShinkaDemo_000001D0(size, heap); }
struct t_DllShinkaDemo_00000298 {
    t_DllShinkaDemo_00000298(int, Heap*);
    virtual ~t_DllShinkaDemo_00000298();
    u8 pad[12];
};
struct Viewer {
    u32 pad;
    System* system;
    u8 pad2[16];
    void* layout;
    u8 pad3[44];
    t_DllShinkaDemo_00000298* text[3];
    u8 pad4[28];
    void* messages;
    void* names;
    void* words;
    u32 value;
    u16 species;
};
extern "C" const u32 data_DllShinkaDemo_000040C0[];
extern "C" void f_DllShinkaDemo_00000290(void*,void*,int,const u32*,System*,int);
extern "C" void f_DllShinkaDemo_000002A0(void*,int,u32);
extern "C" void f_DllShinkaDemo_000002A8(void*,int,u16);
extern "C" void f_DllShinkaDemo_000002B0(void*,int,t_DllShinkaDemo_00000298*);
extern "C" void f_DllShinkaDemo_000002B8(void*,t_DllShinkaDemo_00000298*,t_DllShinkaDemo_00000298*);
extern "C" void f_DllShinkaDemo_00000E68(Viewer* v, void* scene, System* sys) {
    f_DllShinkaDemo_00000290(v->layout, scene, 0, data_DllShinkaDemo_000040C0, v->system, 0);
    v->text[0] = new(sys->heap) t_DllShinkaDemo_00000298(120, sys->heap);
    v->text[1] = new(sys->heap) t_DllShinkaDemo_00000298(120, sys->heap);
    v->text[2] = new(sys->heap) t_DllShinkaDemo_00000298(120, sys->heap);
    t_DllShinkaDemo_00000298* buffer = new(sys->heap) t_DllShinkaDemo_00000298(120, sys->heap);
    f_DllShinkaDemo_000002A0(v->words, 0, v->value);
    f_DllShinkaDemo_000002A8(v->words, 1, v->species);
    f_DllShinkaDemo_000002B0(v->messages, 0, buffer);
    f_DllShinkaDemo_000002B8(v->words, v->text[0], buffer);
    f_DllShinkaDemo_000002B0(v->messages, 1, buffer);
    f_DllShinkaDemo_000002B8(v->words, v->text[1], buffer);
    f_DllShinkaDemo_000002B0(v->messages, 2, buffer);
    f_DllShinkaDemo_000002B8(v->words, v->text[2], buffer);
    delete buffer;
}
