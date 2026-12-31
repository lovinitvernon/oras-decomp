// file: src/main/unsorted/sub_DllSparring_00010D54.cpp
// file: src/main/unsorted/f_DllSparring_00010D54__DllSparring_0x00010D54.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void* f_DllSparring_00000180(u32 size);
}

//! DllSparring:0x00010D54 f_DllSparring_00010D54 set=fpreg
struct t_DllSparring_00009E68 {
    t_DllSparring_00009E68();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(u32 a);
    u8 pad_4[0xA0];
};
namespace actor {
struct SparringEffectActor : public t_DllSparring_00009E68 {
    SparringEffectActor() {}
    static void* operator new(unsigned int size) throw() { return f_DllSparring_00000180(size); }
    virtual void vf0();
};
}
using actor::SparringEffectActor;
extern "C" void* f_DllSparring_00010D54(u32 a, u32 b, u32 c) {
    t_DllSparring_00009E68* actor = new SparringEffectActor();
    actor->vf5(c);
    return actor;
}
