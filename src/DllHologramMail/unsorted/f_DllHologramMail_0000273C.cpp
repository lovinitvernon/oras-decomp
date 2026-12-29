// file: src/main/unsorted/_ZN3app12hologrammail12HologramView4vf15Ejj__DllHologramMail_0x0000273C.cpp
#include "types.h"
// HologramView is the game's name; every other name and the fields are guesses.
struct Unk_HologramActor { u8 pad_0[8]; u8 m_id; u8 pad_9[7]; void* m_model; };
struct Unk_HologramStage { u8 pad_0[0xC]; Unk_HologramActor* m_actors[4]; u32 m_count; };
extern "C" {
void f_DllHologramMail_000001F0(u32, u32, u32);
bool f_DllHologramMail_00000390(void* model);
void f_DllHologramMail_00007830(Unk_HologramActor* actor, u32 motion, u32 frame);
void f_DllHologramMail_000003A0(void* model, u32 motion);
void f_DllHologramMail_000003A8(void* model, u32 loop);
}
//! DllHologramMail:0x0000273C _ZN3app12hologrammail12HologramView4vf15Ejj set=fpreg
namespace app {
namespace hologrammail {
class HologramView {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual bool vf15(u32 id, u32 action);
    u8 pad_4[0x88];
    Unk_HologramStage* m_stage;
};
static inline Unk_HologramActor* Find(Unk_HologramStage* stage, u32 id) {
    for (u32 i = 0; i < stage->m_count; i++) {
        if (stage->m_actors[i]->m_id == id) {
            return stage->m_actors[i];
        }
    }
    return 0;
}
static inline void Play(Unk_HologramActor* actor, u32 motion, u32 frame) {
    if (f_DllHologramMail_00000390(actor->m_model)) {
        f_DllHologramMail_000003A0(actor->m_model, motion);
        f_DllHologramMail_000003A8(actor->m_model, frame);
    }
    f_DllHologramMail_00007830(actor, motion, frame);
}
bool HologramView::vf15(u32 id, u32 action) {
    Unk_HologramActor* actor = Find(m_stage, id);
    if (actor == 0) {
        f_DllHologramMail_000001F0(0, 0, 0);
    }
    switch (action) {
    case 0: Play(actor, 3, 0); break;
    case 1: break;
    case 2: Play(actor, 2, 0); break;
    case 3: Play(actor, 5, 0); break;
    case 4: Play(actor, 6, 0); break;
    case 5: Play(actor, 7, 0); break;
    case 6: Play(actor, 8, 0); break;
    case 7: Play(actor, 9, 0); break;
    case 8: Play(actor, 10, 0); break;
    case 9: Play(actor, 11, 0); break;
    case 10: Play(actor, 12, 0); break;
    case 11: Play(actor, 13, 0); break;
    default: f_DllHologramMail_000001F0(0, 0, 0); break;
    }
    return true;
}
}
}
