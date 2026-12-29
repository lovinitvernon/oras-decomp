#include "DllBattle/SceneCommands.h"

// Commands for the things of a slot: place, size, shape and what they do (guesses).

struct Unk_Swing {
    u8 unk_0[0x40];
    u32 kind;
    s32 a;
    Vec3 at;
    s32 x;
    f32 y;
    f32 z;
    u32 kind2;
    s32 b;
    Vec3 to;
    u8 unk_74[0xC];
    bool on;
    f32 rate;
    void Start(s32 v, const Vec3& w, const f32& p, const f32& q) {
        kind = 1;
        a = v;
        at = w;
        y = p;
        z = q;
    }
    void Roll(const Vec3& w, const s32& v, const f32& p, const f32& q) {
        kind = 3;
        at = w;
        x = v;
        y = p;
        z = q;
    }
};

struct Unk_Swinger {
    u8 unk_0[0xCC];
    Unk_Swing swing;
};

struct Unk_Shake {
    f32 x;
    bool on;
    s32 y;
    s32 z;
    f32 w;
};

struct Unk_Shaker {
    u8 unk_0[0x228];
    Unk_Shake shake;
};

extern "C" {
void f_DllBattle_000003B8(u32, u32, u32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000A98(void*, void*);
void f_DllBattle_00000B28(void*, void*, u32);
void f_DllBattle_00000B30(void*, void*, u32);
void f_DllBattle_000587A4(Unk_View*, Unk_Actor*, u32, u32, u32, const Vec3*, u32);
void* f_DllBattle_00059118(void*, u32, u32, u32);
void f_DllBattle_000592F4(Unk_View*, f32, f32, f32, f32);
void f_DllBattle_0005D3F0(Unk_Tasks*, Unk_Actor*, const Vec3*, const Vec3*, u32);
void f_DllBattle_00063B80(Unk_Actor*, void*, u32, u32, bool);
}

//! DllBattle:0x00085C34 f_DllBattle_00085C34 set=fpreg
extern "C" void f_DllBattle_00085C34(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    f32 z;
    s32 on;
    f_DllBattle_00001C68(in, &z, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        if (actor == 0) {
            break;
        }
        f_DllBattle_00000A98(me->scene, actor->node);
        f_DllBattle_00000B28(me->scene, actor->node, 0);
        f_DllBattle_00000B30(me->scene, actor->node, 0x16);
        f32 far = z;
        Vec3 at;
        at.x = 0.0f;
        at.y = 0.0f;
        at.z = far;
        actor->v0C(&at);
        if (on != 0 && me->flips) {
            actor->v88(1);
        }
    }
}

//! DllBattle:0x00085D28 f_DllBattle_00085D28 set=fpreg
extern "C" void f_DllBattle_00085D28(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    Vec3 size;
    f_DllBattle_00001C50(in, &size, 1);
    if (size.x == 0.0f) {
        size.x = 0.01f;
    }
    if (size.y == 0.0f) {
        size.y = 0.01f;
    }
    if (size.z == 0.0f) {
        size.z = 0.01f;
    }
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (slot < 10 && actor != 0) {
            if (frames == 0) {
                actor->v28(&size);
            } else {
                f_DllBattle_0005D3F0(me->tasks, actor, actor->v20(), &size, frames);
            }
        }
    }
}

//! DllBattle:0x000883C8 f_DllBattle_000883C8 set=fpreg
extern "C" void f_DllBattle_000883C8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f32 x;
    f32 y;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C68(in, &x, 1);
    f_DllBattle_00001C68(in, &y, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            Unk_Swing* swing = &reinterpret_cast<Unk_Swinger*>(actor)->swing;
            swing->Roll(at, kind, x, y);
        }
    }
}

//! DllBattle:0x00089A34 f_DllBattle_00089A34
extern "C" void f_DllBattle_00089A34(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    s32 on;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &on, 1);
    void* data = f_DllBattle_00059118(me->heap, 0x20, kind, 0);
    if (data == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        f_DllBattle_00063B80(actor, data, 2, 0, on != 0);
    }
}

//! DllBattle:0x0008A510 f_DllBattle_0008A510 set=fpreg
extern "C" void f_DllBattle_0008A510(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 y;
    s32 on;
    s32 z;
    f32 x;
    f32 w;
    f_DllBattle_00001C68(in, &x, 1);
    f_DllBattle_00000578(in, &on, 1);
    f_DllBattle_00000578(in, &y, 1);
    f_DllBattle_00000578(in, &z, 1);
    f_DllBattle_00001C68(in, &w, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            Unk_Shake* shake = &reinterpret_cast<Unk_Shaker*>(actor)->shake;
            shake->x = x;
            shake->on = on != 0;
            shake->y = y;
            shake->z = z;
            shake->w = w;
        }
    }
}

//! DllBattle:0x0008B3E4 f_DllBattle_0008B3E4
extern "C" void f_DllBattle_0008B3E4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* actor = me->unk_474[slot];
    if (flag != 0 && me->flips) {
        at.z = -at.z;
    }
    if (frames != 0) {
        f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
    } else {
        actor->v0C(&at);
    }
}

//! DllBattle:0x0008B4A4 f_DllBattle_0008B4A4 set=fpreg
extern "C" void f_DllBattle_0008B4A4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* actor = me->unk_474[slot];
    if (flag != 0 && me->flips) {
        at.z = -at.z;
    }
    {
        const Vec3* now = actor->v08();
        f32 x = now->x;
        f32 by = at.x;
        at.x = by + x;
        at.y += now->y;
        at.z += now->z;
    }
    if (frames != 0) {
        f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
    } else {
        actor->v0C(&at);
    }
}

//! DllBattle:0x0008C0B4 f_DllBattle_0008C0B4
extern "C" void f_DllBattle_0008C0B4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        actor->vA8(on != 0);
    }
}

//! DllBattle:0x0008CCFC f_DllBattle_0008CCFC set=fpreg
extern "C" void f_DllBattle_0008CCFC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Unk_View* me = static_cast<Unk_View*>(work);
    Vec3 at;
    s32 on;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (on != 0 && me->flips) {
            at.x = -at.x;
            at.z = -at.z;
        }
        if (actor != 0) {
            if (frames == 0) {
                actor->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
            }
        }
    }
}

//! DllBattle:0x0008CED0 f_DllBattle_0008CED0 set=fpreg
extern "C" void f_DllBattle_0008CED0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f32 x;
    f32 y;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00001C68(in, &x, 1);
    f_DllBattle_00001C68(in, &y, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            Unk_Swing* swing = &reinterpret_cast<Unk_Swinger*>(actor)->swing;
            swing->Start(kind, at, x, y);
        }
    }
}

//! DllBattle:0x0008CF8C f_DllBattle_0008CF8C
extern "C" void f_DllBattle_0008CF8C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        Vec3 to = at;
        if (actor != 0) {
            f_DllBattle_000588F0(me, actor, frames, kind, &to);
        }
    }
}

static void Shape(Unk_Actor* actor, void* data, bool on) {
    if (actor->unk_100 != 0) {
        f_DllBattle_00063B80(actor, data, 2, 2, on);
    }
}

//! DllBattle:0x0008D02C f_DllBattle_0008D02C set=fpreg
extern "C" void f_DllBattle_0008D02C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    s32 on;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &on, 1);
    void* data = f_DllBattle_00059118(me->heap, 0x20, kind, 0);
    if (data == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Shape(GetB(me, slot, i), data, on != 0);
    }
}

//! DllBattle:0x0008D8D4 f_DllBattle_0008D8D4 set=fpreg
extern "C" void f_DllBattle_0008D8D4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    Unk_Actor* actor = me->unk_474[slot];
    f_DllBattle_000588F0(me, actor, frames, kind, &at);
}

//! DllBattle:0x0008E3C8 f_DllBattle_0008E3C8
extern "C" void f_DllBattle_0008E3C8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    s32 on;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &on, 1);
    void* data = f_DllBattle_00059118(me->heap, 0x20, kind, 0);
    if (data == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        f_DllBattle_00063B80(actor, data, 3, 1, on != 0);
    }
}

//! DllBattle:0x0008E5FC f_DllBattle_0008E5FC set=fpreg
extern "C" void f_DllBattle_0008E5FC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 on;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (slot < 10 && actor != 0) {
            if (on != 0 && me->flips) {
                actor->v88(1);
            }
            if (frames == 0) {
                actor->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
            }
        }
    }
}

//! DllBattle:0x0008EE40 f_DllBattle_0008EE40
extern "C" void f_DllBattle_0008EE40(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            f_DllBattle_000588F0(me, actor, frames, kind, &at);
        }
    }
}

//! DllBattle:0x0008F6FC f_DllBattle_0008F6FC
extern "C" void f_DllBattle_0008F6FC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (actor != 0) {
            actor->vA8(on != 0);
        }
    }
}

//! DllBattle:0x0008F9DC f_DllBattle_0008F9DC set=fpreg
extern "C" void f_DllBattle_0008F9DC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 side;
    s32 x;
    Vec3 at;
    s32 y;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &x, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &y, 1);
    Unk_Actor* actor = me->unk_474[slot];
    f_DllBattle_000587A4(me, actor, frames, f_DllBattle_0007466C(me, side, 0, 0), x, &at, y);
}

//! DllBattle:0x0009002C f_DllBattle_0009002C set=fpreg
extern "C" void f_DllBattle_0009002C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 kind;
    Vec3 at;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        Vec3 to = at;
        if (slot < 10 && actor != 0) {
            f_DllBattle_000588F0(me, actor, frames, kind, &to);
        }
    }
}
