// file: src/DllBattle/btl/view/commands/f_DllBattle_0008CC34.cpp
#include "DllBattle/SceneCommands.h"

// Commands for the things of a slot (guesses).

//! DllBattle:0x0008CC34 f_DllBattle_0008CC34 set=fpreg
struct Unk_Swing {
    u8 unk_0[0x60];
    u32 kind2;
    s32 b;
    Vec3 to;
    u8 unk_74[0xC];
    bool on;
    f32 rate;
    void Turn(const s32& v, const Vec3& w, const s32& o, const f32& p) {
        kind2 = 1;
        b = v;
        to = w;
        on = o != 0;
        rate = p;
    }
};
struct Unk_Swinger {
    u8 unk_0[0xCC];
    Unk_Swing swing;
};
static void Apply(Unk_Actor* actor, const s32& kind, const Vec3& to, const s32& on, const f32& rate) {
    if (actor != 0) {
        Unk_Swing* swing = &reinterpret_cast<Unk_Swinger*>(actor)->swing;
        swing->Turn(kind, to, on, rate);
    }
}
extern "C" void f_DllBattle_0008CC34(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    s32 on;
    Vec3 to;
    f32 rate;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &to, 1);
    f_DllBattle_00000578(in, &on, 1);
    f_DllBattle_00001C68(in, &rate, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        Apply(actor, kind, to, on, rate);
    }
}
