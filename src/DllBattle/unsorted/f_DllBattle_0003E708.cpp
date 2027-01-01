// file: src/main/unsorted/f_DllBattle_0003E708__DllBattle_0x0003E708.cpp
#include "types.h"
#include "Unk_Vector3.h"

// Steps of a scene of two modules (all names are guesses).

//! DllBattle:0x0003E708 f_DllBattle_0003E708 set=fpreg
#define SLOT(n) virtual void v##n();
#define SLOTS8(n) SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3) SLOT(n##4) SLOT(n##5) SLOT(n##6) SLOT(n##7)

class Unk_Trainer {
public:
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5)
    SLOT(60)
    virtual void Leave();
    SLOT(62)
    SLOT(63)
    SLOT(64)
    virtual void Hide();
    SLOT(66)
    virtual void SetFrame(u32 frame);
    virtual void SetMotion(u32 motion);
    SLOT(71) SLOT(72) SLOT(73) SLOT(74) SLOT(75) SLOT(76) SLOT(77) SLOT(78) SLOT(79)
    virtual f32 Frame();
    virtual void SetSpeed(f32 speed);
    virtual void Fade(u32 a, u32 b);
    u8 unk_4[0x16C];
    u16 kind;
};

class Unk_Stage {
public:
    SLOTS8(0) SLOTS8(1)
    virtual void Show(u32 slot);
    SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27)
    SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6)
    virtual u32 IsQuiet();
    u8 unk_4[0x90];
    u8 isReady;
    u8 unk_95[0x6B];
    Unk_Trainer* trainers[2];
    u8 unk_108[0x8C];
    void* tasks;
    u8 unk_198[0x574];
    u32 steps[2];
};

extern "C" {
void f_DllBattle_0005D48C(Unk_Stage* stage, u32 slot, u32 a, u32 b);
void f_DllBattle_00001040(u32 side, f32 value);
void f_DllBattle_0005D3F0(void* tasks, Unk_Trainer* trainer, const Unk_Vector3* from, const Unk_Vector3* to, u32 frames);
void f_DllBattle_00000240(u32 sound, u32 a, s32 b, u32 c);
}

static void PlaySound(Unk_Stage* me, u32 sound, u32 c, s32 b) {
    if (!me->IsQuiet()) {
        f_DllBattle_00000240(sound, 0, b, c);
    }
}

static void Arrive(Unk_Stage* me, u32 slot) {
    if (!me->IsQuiet()) {
        me->Show(slot);
        if (me->trainers[slot]->kind != 0x19) {
            f_DllBattle_0005D48C(me, slot, 1, 1);
            f_DllBattle_00001040(slot >> 1, 0.83f);
        } else {
            f_DllBattle_0005D48C(me, slot, 1, 2);
        }
    }
}

// lets a trainer throw a ball and leave, step by step; 1 at the end
extern "C" u32 f_DllBattle_0003E708(Unk_Stage* me, u32 slot, s32 frame) {
    switch (me->steps[slot]) {
        case 0:
            if (frame < 0) {
                break;
            }
            me->trainers[slot]->SetMotion(0x11);
            me->trainers[slot]->SetFrame(0);
            me->trainers[slot]->SetSpeed(1.0f);
            Arrive(me, slot);
            me->steps[slot]++;
            break;
        case 1:
            if (me->trainers[slot]->Frame() - 16.0f < static_cast<f32>(frame)) {
                Unk_Vector3 from(1.0f, 1.0f, 1.0f);
                Unk_Vector3 to(0.01f, 0.01f, 0.01f);
                f_DllBattle_0005D3F0(me->tasks, me->trainers[slot], &from, &to, 16);
                PlaySound(me, 0xD0019, 0, -1);
                me->steps[slot]++;
            }
            break;
        case 2:
            if (me->trainers[slot]->Frame() - 2.0f < static_cast<f32>(frame)) {
                me->trainers[slot]->Fade(0, 0);
                me->steps[slot]++;
            }
            break;
        case 3:
            me->trainers[slot]->Hide();
            me->steps[slot]++;
            break;
        case 4:
            if (me->isReady) {
                me->trainers[slot]->Leave();
                me->steps[slot]++;
            }
            break;
        case 5:
            return 1;
    }
    return 0;
}
