#include "types.h"

// A step of a client that is called again and again with its own number (all names are guesses).

struct Unk_StepClient;
typedef bool (Unk_StepClient::*Unk_ClientStep)(u32*);

struct Unk_ClientSteps {
    u8 unk_0[0x170];
    Unk_ClientStep s170;
    u8 unk_178[8];
    Unk_ClientStep s180;
    u8 unk_188[0x18];
    Unk_ClientStep s1A0;
};

struct Unk_StepClient {
    u8 unk_0[0x9D];
    u8 unk_9D;
    u8 unk_9E;
    u8 unk_9F[0x29];
    void* view;
    u8 unk_CC[0x120];
    Unk_ClientStep step;
    u32 at;

    void To(Unk_ClientStep next) {
        step = next;
        at = 0;
    }
};

extern "C" {
extern const Unk_ClientSteps data_DllBattle_000DB258;
void f_DllBattle_00042714(void* view, u32 a, u32 b);
void f_DllBattle_0004598C(void* view);
bool f_DllBattle_0004736C(void* view);
bool f_DllBattle_00077604(void* view);
bool f_DllBattle_0007A7D4(Unk_StepClient* me, Unk_ClientStep step);
}

//! DllBattle:0x00009F34 f_DllBattle_00009F34
extern "C" bool f_DllBattle_00009F34(Unk_StepClient* me, u32* at) {
    switch (*at) {
        case 0:
            f_DllBattle_00042714(me->view, me->unk_9D, me->unk_9E);
            *at += 1;
            break;
        case 1:
            if (f_DllBattle_0007A7D4(me, data_DllBattle_000DB258.s1A0)) {
                f_DllBattle_0004598C(me->view);
                *at = 2;
                return false;
            }
            if (f_DllBattle_00077604(me->view)) {
                me->To(data_DllBattle_000DB258.s180);
            }
            break;
        case 2:
            if (f_DllBattle_0004736C(me->view)) {
                me->To(data_DllBattle_000DB258.s170);
            }
            break;
    }
    return false;
}
