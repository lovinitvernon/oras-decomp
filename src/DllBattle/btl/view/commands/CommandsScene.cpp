#include "DllBattle/SceneCommands.h"

// Commands for the camera, the light, the sounds and the script itself (guesses).

extern "C" {
void f_DllBattle_000004D8(void*, u32, f32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_000004F0(void*, u32, f32);
void f_DllBattle_00000D20(void*, f32);
void f_DllBattle_00000D28(void*, f32);
void f_DllBattle_00000DF0(void*, u32, u32, f32);
void f_DllBattle_00000FC8(void*, const Vec3*);
void f_DllBattle_00001138(Unk_Reader*, u32, u32);
void f_DllBattle_00001CC0(const Vec3*);
void f_DllBattle_00001CC8(const Vec3*);
void f_DllBattle_000351D8(Unk_Tasks*, const Vec3*, f32, f32);
void f_DllBattle_00059178(Unk_Tasks*, u32, void*, u32, f32, f32, u32);
void f_DllBattle_000592F4(Unk_View*, f32, f32, f32, f32);
void f_DllBattle_0005CCDC(Unk_View*, bool, bool);
void f_DllBattle_0007C0D8(Unk_View*, const Vec3*);
}

//! DllBattle:0x00085474 f_DllBattle_00085474
extern "C" void f_DllBattle_00085474(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    f32 x;
    f32 y;
    f_DllBattle_00001C68(in, &x, 1);
    f_DllBattle_00001C68(in, &y, 1);
    if (x == 0.0f) {
        x = 16.0f;
    }
    if (y == 0.0f) {
        y = 6000.0f;
    }
    f_DllBattle_00000D20(me->unk_1F0, x);
    f_DllBattle_00000D28(me->unk_1F0, y);
}

static f32 Rate(s32 v) {
    return v * (1.0f / 127.0f);
}

//! DllBattle:0x00085E24 f_DllBattle_00085E24 set=fpreg
extern "C" void f_DllBattle_00085E24(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 from;
    s32 to;
    f_DllBattle_00000578(in, &from, 1);
    f_DllBattle_00000578(in, &to, 1);
    if (!me->vE0()) {
        if (frames != 0) {
            f32 a = Rate(from);
            f32 b = Rate(to);
            f_DllBattle_00059178(me->tasks, frames, me->unk_49C[slot], slot, a, b, 0);
        } else {
            f_DllBattle_00000DF0(me->unk_49C[slot], 0, slot, Rate(to));
        }
    }
}

// The first value is read as a whole number, and used as a number like the others
//! DllBattle:0x000864D8 f_DllBattle_000864D8 set=fpreg
extern "C" void f_DllBattle_000864D8(Unk_Reader* in, Unk_View* me, const Unk_CommandArgs* args) {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
    f32 g;
    f32 b;
    f_DllBattle_00000578(in, reinterpret_cast<s32*>(&x), 1);
    f_DllBattle_00001C68(in, &y, 1);
    f_DllBattle_00001C68(in, &z, 1);
    f_DllBattle_00001C68(in, &r, 1);
    f_DllBattle_00001C68(in, &g, 1);
    f_DllBattle_00001C68(in, &b, 1);
    Vec3 at = {x, y, z};
    f_DllBattle_00001CC0(&at);
    Vec3 to = {r, g, b};
    f_DllBattle_00001CC8(&to);
}

//! DllBattle:0x00086D18 f_DllBattle_00086D18
extern "C" void f_DllBattle_00086D18(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    f32 v;
    f_DllBattle_00001C68(in, &v, 1);
    if (v < 0.0f) {
        v = 50.0f;
    }
    me->unk_F8 = v;
}

//! DllBattle:0x00086E2C f_DllBattle_00086E2C
extern "C" void f_DllBattle_00086E2C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 v;
    f_DllBattle_00000578(in, &v, 1);
    Unk_Sound* sound = me->sounds[slot];
    if (sound != 0) {
        s32 kind = v;
        void* handle = sound->unk_8;
        f_DllBattle_000004E0(handle, kind);
    }
}

//! DllBattle:0x00086E64 f_DllBattle_00086E64
extern "C" void f_DllBattle_00086E64(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    f32 x;
    f32 y;
    u32 slot = args->slot;
    f_DllBattle_00001C68(in, &x, 1);
    f_DllBattle_00001C68(in, &y, 1);
    Unk_Sound* sound = me->sounds[slot];
    if (sound != 0) {
        sound->Fade(x, y);
    }
}

//! DllBattle:0x000885D8 f_DllBattle_000885D8
extern "C" void f_DllBattle_000885D8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    Vec3 at;
    f32 w;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00001C68(in, &w, 1);
    if (frames != 0) {
        f_DllBattle_000351D8(me->tasks, &at, static_cast<f32>(frames), w);
    } else {
        f_DllBattle_000592F4(me, at.x, at.y, at.z, w);
    }
}

//! DllBattle:0x000894C0 f_DllBattle_000894C0
extern "C" void f_DllBattle_000894C0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    f32 rate;
    f_DllBattle_00001C68(in, &rate, 1);
    const Vec3* now = &me->light->unk_1F0;
    Vec3 color = *now;
    color.x *= rate;
    color.y *= rate;
    color.z *= rate;
    f_DllBattle_0007C0D8(me, &color);
}

//! DllBattle:0x000896A0 f_DllBattle_000896A0
extern "C" void f_DllBattle_000896A0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 v;
    f32 x;
    f_DllBattle_00000578(in, &v, 1);
    f_DllBattle_00001C68(in, &x, 1);
    Unk_Sound* sound = me->sounds[slot];
    if (sound != 0) {
        s32 kind = v;
        f32 rate = x;
        void* handle = sound->unk_8;
        f_DllBattle_000004D8(handle, kind, rate);
    }
}

//! DllBattle:0x000896F8 f_DllBattle_000896F8
extern "C" void f_DllBattle_000896F8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 v;
    f32 x;
    f_DllBattle_00000578(in, &v, 1);
    f_DllBattle_00001C68(in, &x, 1);
    Unk_Sound* sound = me->sounds[slot];
    if (sound != 0) {
        s32 kind = v;
        f32 rate = x;
        void* handle = sound->unk_8;
        f_DllBattle_000004F0(handle, kind, rate);
    }
}

//! DllBattle:0x000899D0 f_DllBattle_000899D0
extern "C" void f_DllBattle_000899D0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    if (flag == 1 && me->flips) {
        at.z = -at.z;
    }
    f_DllBattle_00000FC8(me->camera, &at);
}

//! DllBattle:0x0008B768 f_DllBattle_0008B768 set=fpreg
extern "C" void f_DllBattle_0008B768(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    f_DllBattle_0005CCDC(me, on != 0, on != 0);
}

//! DllBattle:0x0008C9B0 f_DllBattle_0008C9B0
extern "C" void f_DllBattle_0008C9B0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 x;
    s32 y;
    f_DllBattle_00000578(in, &x, 1);
    f_DllBattle_00000578(in, &y, 1);
    me->light->unk_200 = x != 0;
    me->light->unk_201 = y != 0;
}

// reads its two values and does nothing with them
//! DllBattle:0x0008D4C0 f_DllBattle_0008D4C0
extern "C" void f_DllBattle_0008D4C0(Unk_Reader* in, Unk_View* me, const Unk_CommandArgs* args) {
    s32 x;
    s32 y;
    f_DllBattle_00000578(in, &x, 1);
    f_DllBattle_00000578(in, &y, 1);
}

//! DllBattle:0x0008DDEC f_DllBattle_0008DDEC
extern "C" void f_DllBattle_0008DDEC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    Vec3 color;
    f_DllBattle_00001C50(in, &color, 1);
    f_DllBattle_0007C0D8(me, &color);
}

static f32 Radians(u16 v) {
    return v * 0.0174532925f;
}

static void Turn(Unk_View* me, u16 v) {
    me->light->unk_1FC = Radians(v);
}

//! DllBattle:0x0008EE04 f_DllBattle_0008EE04
extern "C" void f_DllBattle_0008EE04(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 v;
    f_DllBattle_00000578(in, &v, 1);
    Turn(me, v);
}

//! DllBattle:0x0008FFA8 f_DllBattle_0008FFA8
extern "C" void f_DllBattle_0008FFA8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    f32 x;
    f32 y;
    f_DllBattle_00001C68(in, &x, 1);
    f_DllBattle_00001C68(in, &y, 1);
    if (x == 0.0f) {
        x = 1.0f;
    }
    if (y == 0.0f) {
        y = 256.0f;
    }
    f_DllBattle_00000D20(me->unk_1FC, x);
    f_DllBattle_00000D28(me->unk_1FC, y);
}

// one of six jumps, by who sees the battle
//! DllBattle:0x00091280 f_DllBattle_00091280 set=fpreg
extern "C" void f_DllBattle_00091280(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 x[6];
    s32 y[6];
    for (s32 i = 0; i < 6; i++) {
        f_DllBattle_00000578(in, &x[i], 1);
        f_DllBattle_00000578(in, &y[i], 1);
    }
    Unk_Link* link = &me->link;
    if (x[link->unk_5] != 0) {
        f_DllBattle_00001138(in, x[link->unk_5], 1);
    }
    in->unk_18 = y[link->unk_5];
}
