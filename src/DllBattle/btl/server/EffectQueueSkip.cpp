#include "types.h"

// The queue of effects to show: one that must be taken back later is written over an older place
// in the queue (all names are guesses).

struct Unk_QueueMark {
    u32 size;
    u32 at;
};

struct Unk_EffectQueue {
    u32 size;
    u32 at;
    u8 data[0x770];
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00052744(void* queue);
u32 f_DllBattle_00069B24(void* queue, u32 effect, u32 kind, u32 extra);
}

static u8 ReadByte(Unk_EffectQueue* queue) {
    if (queue->at >= queue->size) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return queue->data[queue->at++];
}

static Unk_QueueMark MarkOf(const Unk_EffectQueue* queue) {
    Unk_QueueMark mark;
    mark.size = queue->size;
    mark.at = queue->at;
    return mark;
}

// The next effect that is not a gap (0x6E and 0x71 are followed by the length of the gap).
static u32 NextEffect(Unk_EffectQueue* queue, u32* from) {
    u16 at = queue->at;
    u8 effect = f_DllBattle_00052744(queue);
    while (effect == 0x6E || effect == 0x71) {
        queue->at += ReadByte(queue);
        if (queue->at >= queue->size) {
            return 0x6D;
        }
        at = queue->at;
        effect = f_DllBattle_00052744(queue);
    }
    if (from != 0) {
        *from = at;
    }
    return effect;
}

//! DllBattle:0x000759D8 f_DllBattle_000759D8 set=fpreg
extern "C" void f_DllBattle_000759D8(Unk_EffectQueue* queue, u32 at) {
    Unk_QueueMark saved = MarkOf(queue);
    queue->at = at;
    u32 effect = NextEffect(queue, &at);
    u32 extra = 0;
    if (effect == 0x6F || effect == 0x70) {
        extra = ReadByte(queue);
    }
    queue->size = at;
    f_DllBattle_00069B24(queue, effect, 0x71, extra);
    queue->size = saved.size;
    queue->at = saved.at;
}
