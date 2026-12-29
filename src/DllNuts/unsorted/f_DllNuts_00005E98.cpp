// file: src/main/unsorted/_ZN3app5nuts27Process3vf3Ev__DllNuts_0x00005E98.cpp
#include "types.h"
// Fields and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_NutsPokemon {
    void* model;
    u8 pad_4[0x28];
};
struct Unk_NutsStates {
    u8 pad_0[0xc];
    Unk_NutsPokemon pokemon[3];
    u8 pad_90[4];
    void* scene;        // +0x94
    u8 pad_98[4];
    u8 unk_9C;

};
struct Unk_NutsModel {
    u8 pad_0[0x1d0];
    void* animation;
};
namespace app {
namespace nuts2 {
class Process {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    u32 m_result;
    u8 pad_8[0x28];
    u8 m_state;
    u8 pad_31[0x2f];
    bool m_isAsked;
    u8 pad_61[0x23];
    Unk_NutsStates* m_states;
};
}
}
extern "C" {
void f_DllNuts_000004B8(void* scene, void* animation, u32, s32);
void f_DllNuts_00004CCC(Unk_NutsStates* states, u32 arg);
void f_DllNuts_000004C0(void* model, void* scene);
bool f_DllNuts_00000630();
void f_DllNuts_00000638(f32 volume, u32 which);
void f_DllNuts_00000640(u32 sound, u32);
bool f_DllNuts_00000648();
bool f_DllNuts_00000650();
void f_DllNuts_00000658(u32 sound);
void f_DllNuts_00000660(u32 frames);
void f_DllNuts_00000668(u32, u32, u32, u32);
u32 f_DllNuts_0000614C(app::nuts2::Process* me);
u32 f_DllNuts_000062E0(app::nuts2::Process* me);
u32 f_DllNuts_00006CEC(app::nuts2::Process* me);
u32 f_DllNuts_00006838(app::nuts2::Process* me);
u32 f_DllNuts_00006EEC(app::nuts2::Process* me);
u32 f_DllNuts_0000664C(app::nuts2::Process* me);
u32 f_DllNuts_00006A70(app::nuts2::Process* me);
}
//! DllNuts:0x00005E98 _ZN3app5nuts27Process3vf3Ev
static void Remove(Unk_NutsStates* states, u32 at) {
    Unk_NutsModel* model = static_cast<Unk_NutsModel*>(states->pokemon[at].model);
    if (model != 0) {
        void* scene = states->scene;
        if (model->animation != 0) {
            f_DllNuts_000004B8(scene, model->animation, 0, -1);
        }
        f_DllNuts_000004C0(model, scene);
    }
}
static void RemoveAll(Unk_NutsStates* states) {
    for (u32 i = 0; i < 3; i++) {
        Remove(states, i);
    }
}
static u32 RunStates(Unk_NutsStates* states) {
    if (states->unk_9C == 1) {
        return 2;
    }
    f_DllNuts_00004CCC(states, 0);
    return 1;
}
static bool IsFinished(app::nuts2::Process* me) {
    if (f_DllNuts_00000630()) {
        if (!me->m_isAsked) {
            if (!f_DllNuts_00000650()) {
            f_DllNuts_00000658(0x120000);
            f_DllNuts_00000638(0.3f, 0);
            f_DllNuts_00000660(60);
            me->m_isAsked = true;
            }
        } else if (!f_DllNuts_00000648()) {
            return true;
        }
    }
    return false;
}
u32 app::nuts2::Process::vf3() {
    u32 next = m_state;
    switch (m_state) {
    case 0:
        if (f_DllNuts_00000630()) {
            f_DllNuts_00000638(1.0f, 0);
            f_DllNuts_00000640(0x20001, 0);
            m_state = 2;
        }
        break;
    case 1:
        next = RunStates(m_states);
        break;
    case 2:
        next = f_DllNuts_0000614C(this);
        break;
    case 3:
        next = f_DllNuts_000062E0(this);
        break;
    case 4:
        next = f_DllNuts_00006CEC(this);
        break;
    case 5:
        next = f_DllNuts_00006838(this);
        break;
    case 6:
        next = f_DllNuts_00006EEC(this);
        break;
    case 7:
        next = f_DllNuts_0000664C(this);
        break;
    case 8:
        next = f_DllNuts_00006A70(this);
        break;
    case 9:
        break;
    case 10:
        if (IsFinished(this)) {
            m_result = 0;
            return 1;
        }
        break;
    }
    if (m_state != next) {
        if (next == 2) {
            m_state = 2;
        } else if (next == 1) {
            m_state = 1;
        } else if (next == 3) {
            m_state = 3;
        } else if (next == 4) {
            m_state = 4;
        } else if (next == 5) {
            m_state = 5;
        } else if (next == 6) {
            m_state = 6;
        } else if (next == 7) {
            m_state = 7;
        } else if (next == 8) {
            m_state = 8;
        } else if (next == 9) {
            RemoveAll(m_states);
            m_state = 10;
            f_DllNuts_00000668(2, 0, 2, 0);
        }
    }
    return 0;
}
