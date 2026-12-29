// file: src/DllBattle/btl/BtlvUiTimer/f_DllBattle_00028CD4.cpp
#include "types.h"

// The battle screen's pad reads what its two channels have sent (all names are guesses).

struct Unk_Message {
    u32 kind;
    u32 a;
    u32 b;
};

struct Unk_World {
    u8 unk_0[0x14F68];
    u8 input[4];
};

struct Unk_Holder {
    Unk_World* world;
};

struct Unk_Voice {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual Unk_Holder* v3C();
};

struct Unk_Watch {
    u32 total;
    u8 unk_4[0x14];
};

struct Unk_Pad {
    void* unk_0;
    Unk_Voice* voice;
    u8 unk_8[0xC0];
    Unk_Watch unk_C8;
    Unk_Watch unk_E0;
    u8 unk_F8[8];
    void* channels;
    u32 states[2];
    u8 unk_10C[0x13];
    u8 unk_11F;
};

extern "C" {
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
void f_DllBattle_000008A0(void*, u32);
bool f_DllBattle_000008B0(void* channels, u32 at, Unk_Message* to, u32 size);
void f_DllBattle_000008B8(void* pad, u32 from, u32 to);
u32 f_DllBattle_000008C0(void* input);
void f_DllBattle_000008C8(void* input, u32 a, void* first, void* second);
}

static void Add(Unk_Watch* watch, u32 by) {
    watch->total += by;
}

static void Count(Unk_Pad* me, u32 a, u32 b) {
    Add(&me->unk_C8, a);
    Add(&me->unk_E0, b);
}

static void Set(void* pad) {
    f_DllBattle_000008B8(pad, 4, 4);
    f_DllBattle_000008B8(pad, 5, 5);
    f_DllBattle_000008B8(pad, 6, 6);
    f_DllBattle_000008B8(pad, 7, 7);
    f_DllBattle_000008B8(pad, 8, 8);
    f_DllBattle_000008B8(pad, 9, 9);
}

//! DllBattle:0x00028CD4 f_DllBattle_00028CD4 set=fpreg
extern "C" void f_DllBattle_00028CD4(Unk_Pad* me) {
    s32 i = 0;
    while (i < 2) {
        Unk_Message message;
        if (!f_DllBattle_000008B0(me->channels, i, &message, sizeof(message))) {
            i++;
            continue;
        }
        switch (message.kind) {
            case 0:
                me->states[i] = 0;
                break;
            case 2:
                me->states[i] = 2;
                break;
            case 4: {
                Count(me, message.a, message.b);
                me->unk_11F = 0;
                void* p = f_DllBattle_00000200(f_DllBattle_00000190());
                if (p != 0) {
                    f_DllBattle_000008A0(f_DllBattle_00000210(p, 0), 1);
                    Set(f_DllBattle_00000208(p, 0));
                    Set(f_DllBattle_00000208(p, 1));
                    Unk_Holder* holder = me->voice->v3C();
                    if (holder != 0) {
                        void* input = holder->world->input;
                        void* second = f_DllBattle_00000208(p, 1);
                        void* first = f_DllBattle_00000208(p, 0);
                        f_DllBattle_000008C8(input, f_DllBattle_000008C0(input), first, second);
                    }
                }
                break;
            }
        }
    }
}
