// file: src/main/unsorted/_ZN5field14EventAmaikaori3vf4EP8Unk_Work__DllField_0x0001F41C.cpp
#include "types.h"

// The steps of the event that calls a wild pokemon with a sweet scent.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Color {
    Unk_Color(f32 red, f32 green, f32 blue, f32 alpha);
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_SaveCopy {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_Place {
    Unk_Place() {}
    Unk_Place(u32 k, s32 a, s32 b) : kind(k), first(a), second(b) {}
    u32 kind;
    s32 first;
    s32 second;
};

struct Unk_Saves {
    u8 pad_0[0x14];
    void* list;
};

struct Unk_Work {
    u8 pad_0[0x18];
    void* events;
    Unk_Saves* saves;
};

struct Unk_World {
    u8 pad_0[0x60];
    void* messages;
    u8 pad_64[0xA0];
    void* scene;
};

class Unk_Heap;

extern "C" {
void* f_DllField_00000B30(void* list, s32 index);
Unk_Heap* f_DllField_00000C18(void* events);
void* f_DllField_000001F8(u32 size, void* heap);
void f_DllField_00000C28(void* events, void* event);
void f_DllField_000011A0(Unk_SaveCopy* to, const void* item);
void f_DllField_000011A8(u32 a, const Unk_Color* from, const Unk_Color* to, u32 frames, u32 b);
void f_DllField_00000328(u32 sound, u32 a, s32 b, u32 c);
bool f_DllField_00000550();
void f_DllField_00000548(u32 a, u32 frames);
u32 f_DllField_0008B35C(void* scene, u32 a, s32 b);
void f_DllField_00000C40(void* messages, u32 message, u32 a, u32 b, u32 c, u32 d, u32 e);
}

inline void* operator new(u32 size, void* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

class Unk_Heap;

namespace gamesystem {
class GameEvent {
public:
    GameEvent(Unk_Heap* heap);
    virtual ~GameEvent();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    u8 pad_4[0x14];
};
}

struct t_DllField_0008B64C {
    t_DllField_0008B64C();
    u8 unk_0[0x58];
};

namespace field {
class EventFieldCaptureDemo : public gamesystem::GameEvent {
public:
    EventFieldCaptureDemo(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {
        Start(0x25);
    }
    void Start(u32 kind) {
        place.kind = kind;
        unk_91 = true;
        unk_92 = false;
    }
    virtual ~EventFieldCaptureDemo();
    void Set(Unk_SaveCopy item, const Unk_Place& at) {
        Unk_SaveCopy& to = save;
        to = item;
        place = at;
    }
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    u32 unk_18;
    u32 unk_1C;
    t_DllField_0008B64C unk_20;
    Unk_Place place;
    Unk_SaveCopy save;
    bool unk_90;
    bool unk_91;
    bool unk_92;
    u8 pad_93[0xD];
};
}

namespace field {
class EventAmaikaori {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(Unk_Work* work);

    u8 pad_4[0x14];
    Unk_World* m_world;
    u32 m_step;
    s32 m_item;
};
}

//! DllField:0x0001F41C _ZN5field14EventAmaikaori3vf4EP8Unk_Work set=fpreg
static field::EventFieldCaptureDemo* AddEvent(void* events) {
    field::EventFieldCaptureDemo* event =
        new (f_DllField_00000C18(events)) field::EventFieldCaptureDemo(f_DllField_00000C18(events));
    f_DllField_00000C28(events, event);
    return event;
}

static void ShowMessage(Unk_World* world, u32 message) {
    f_DllField_00000C40(world->messages, message, 0, 0, 0, 0, 0);
}

static void* ItemOf(Unk_Work* work, s32 at) {
    return f_DllField_00000B30(work->saves->list, at);
}

u32 field::EventAmaikaori::vf4(Unk_Work* work) {
    Unk_Color from(0.95f, 0.37f, 0.72f, 0.0f);
    Unk_Color to(0.95f, 0.37f, 0.72f, 0.5f);
    switch (m_step) {
    case 0:
        if (m_item >= 0) {
            void* item = ItemOf(work, m_item);
            field::EventFieldCaptureDemo* event = AddEvent(work->events);
            Unk_SaveCopy copy;
            f_DllField_000011A0(&copy, item);
            event->unk_90 = 1;
            Unk_Place place(0x25, -1, -1);
            event->Set(copy, place);
        }
        m_step++;
        break;
    case 1:
        f_DllField_000011A8(0, &from, &to, 0x19, 0);
        f_DllField_00000328(0xA0124, 0, -1, 0);
        m_step++;
        break;
    case 2:
        if (!f_DllField_00000550()) {
            break;
        }
        f_DllField_00000548(0, 0x19);
        m_step++;
        break;
    case 3:
        if (!f_DllField_00000550()) {
            break;
        }
        if (!f_DllField_0008B35C(m_world->scene, 1, -1)) {
            ShowMessage(m_world, 0x27B5);
        }
        m_step++;
    default:
        return 0;
    case 4:
        return 1;
    }
    return 0;
}
