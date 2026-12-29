#include "types.h"

// The colour of something lit: one that is given, or the one of its state (all names are guesses).

struct Unk_Bytes {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
extern "C" {
void f_DllBattle_00000638(void* model, const Unk_Bytes* color);
extern const Unk_Bytes data_0063083C[];  // one per state
}
struct Unk_Color {
    f32 r;
    f32 g;
    f32 b;
};
// only the call used here has a type
struct Unk_Lit {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void VC();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1C();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2C();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3C();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4C();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5C();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6C();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7C();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8C();
    virtual void V90();
    virtual void V94();
    virtual bool V98();
    u32 w[0x41];
    void* model;
    u8 x[0x24];
    u8 state;
    u8 tinted;
    void SetState(u8 wanted) {
        u8 own = state;
        state = 4;
        if (V98() && state != own && !tinted) {
            state = own;
            f_DllBattle_00000638(model, &data_0063083C[own]);
        }
    }
};
//! DllBattle:0x00058CA8 f_DllBattle_00058CA8 set=fpreg
extern "C" void f_DllBattle_00058CA8(Unk_Lit* me, const Unk_Color* color, bool on) {
    if (on) {
        union {
            u32 raw;
            Unk_Bytes c;
        } u;
        u.raw = 0xFFFFFFFF;
        u.c.r = static_cast<u8>(color->r * 255.0f);
        u.c.g = static_cast<u8>(color->g * 255.0f);
        u.c.b = static_cast<u8>(color->b * 255.0f);
        u.c.a = 0xFF;
        me->tinted = 1;
        f_DllBattle_00000638(me->model, &u.c);
    } else {
        me->tinted = 0;
        me->SetState(me->state);
    }
}
