// file: src/main/unsorted/f_DllBox_00010D08__DllBox_0x00010D08.cpp
#include "types.h"
#include "Vec3.h"

// Steps of the box screen. All names are guesses.

struct Unk_BoxHeap;
struct Unk_BoxEvent;

struct Unk_BoxLink {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    u8 unk_14[0xC];
    u32 unk_20;
    u32 unk_24;
};

struct Unk_BoxData {
    u8 unk_0[0x14];
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
    u8 unk_8[0x3F4];
    u32 m_pane;
    Vec3 m_speed;
    Vec3 m_end;
    u16 unk_418;
    u16 m_step;
};

struct Unk_BoxCursor {
    u8 unk_0[0x28];
};

struct Unk_BoxWork {
    Unk_BoxView* m_view;
    Unk_BoxData* m_data;
    u8 m_body[0x4F4];
    u8 m_place;
    u8 m_box;
    u8 unk_4FE[3];
    u8 unk_501;
    u8 unk_502[2];
    u8 unk_504[0x1C];
    void* m_member;
    u32 unk_524;
    u16 unk_528;
    u16 unk_52A;
    u8 unk_52C[0xC];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[0x12];
    f32 unk_54C;
    u8 unk_550;
    u8 unk_551[7];
    u32 m_state;
};

struct Unk_BoxPart {
    Unk_BoxLink* m_link;
    u8 unk_4[0x19];
    u8 m_kind;
    u8 m_at;
    u8 unk_1F;
    s16 m_index;
    u8 unk_22[2];
    u32 unk_24;
    u8 unk_28[0xC];
    u32 unk_34;
    u32 unk_38;
    u32 m_next;
    u32 unk_40;
    u32 unk_44;
    Unk_BoxEvent* m_event;
};

struct Unk_BoxTask {
    Unk_BoxHeap* m_heap;
    Unk_BoxPart m_part;
    Unk_BoxWork* m_work;
    u32 unk_54;
    void* m_heap2;
};

// what the box tells the screen that asked for a pokemon
struct Unk_BoxEvent {
    u8 kind;
    u32 at;
    u8 changed;
    u8 unk_9;
    u32* result;
    void* pokemon;
    void* trays;
    u32 tray;
    void* list;
    void* unk_20;
    u32 unk_24;
    u32 unk_28[2];
};
class t_DllBox_00000530 {  // one pokemon on its own, known by its constructor
public:
    t_DllBox_00000530(Unk_BoxHeap* heap);
    u8 unk_0[0x1C];
};
class t_DllBox_00000220 {  // a holder of a pokemon, known by its constructor
public:
    t_DllBox_00000220(void* heap, void* member);
    virtual void vf0();
    virtual ~t_DllBox_00000220();
    u8 unk_4[0xC];
};
extern "C" void* memset(void*, int, unsigned int);
extern "C" {
void f_DllBox_000001F8(u32, u32, u32);
void* f_DllBox_00000200(Unk_BoxHeap* heap, u32 size);
void* f_DllBox_00000218(u32 size, Unk_BoxHeap* heap);
void* f_DllBox_00000210(void* team, u32 index);
void f_DllBox_00000538(void* pokemon, void* from);
void f_DllBox_000132B4(void*, void*, s32, u32);
void* f_DllBox_00000540(u32 size, void* heap, u32 a2);
bool f_DllBox_00000190(void* list, u32 a);
}
inline void* operator new(u32 size, Unk_BoxHeap* heap) throw() {
    return f_DllBox_00000218(size, heap);
}
inline void* operator new(u32 size, void* heap, u32 a) throw() {
    return f_DllBox_00000540(size, heap, a);
}
//! DllBox:0x00010D08 f_DllBox_00010D08
static Unk_BoxEvent* MakeEvent(Unk_BoxHeap* heap) {
    Unk_BoxEvent* event = static_cast<Unk_BoxEvent*>(f_DllBox_00000200(heap, sizeof(Unk_BoxEvent)));
    memset(event, 0, sizeof(Unk_BoxEvent));
    return event;
}
static void Copy(Unk_BoxTask* task, Unk_BoxPart* part, Unk_BoxWork* work, Unk_BoxEvent* event) {
    event->kind = 0;
    event->unk_20 = part->m_link->unk_10;
    event->unk_9 = 0;
    event->changed = 0;
    event->pokemon = new (task->m_heap) t_DllBox_00000530(task->m_heap);
    u32 at = part->m_at;
    if (at >= 0x1E) {
        f_DllBox_00000538(event->pokemon, f_DllBox_00000210(part->m_link->unk_C, at - 0x1E));
    } else {
        f_DllBox_000132B4(work->unk_504, work->m_member, part->m_index, at);
        t_DllBox_00000220* holder = new (task->m_heap2, 1) t_DllBox_00000220(task->m_heap2, work->m_member);
        f_DllBox_00000538(event->pokemon, holder);
        delete holder;
    }
}
extern "C" void f_DllBox_00010D08(Unk_BoxTask* task) {
    if (task->m_part.m_event != 0) {
        f_DllBox_000001F8(0, 0, 0);
        return;
    }
    Unk_BoxPart* part = &task->m_part;
    Unk_BoxWork* work = task->m_work;
    Unk_BoxEvent* event = MakeEvent(task->m_heap);
    if (part->m_link->unk_24 == 4 || part->m_link->unk_24 == 5) {
        Copy(task, part, work, event);
    } else if (part->m_at >= 0x1E) {
        event->kind = 0;
        event->at = part->m_at - 0x1E;
        event->pokemon = part->m_link->unk_C;
        event->unk_20 = part->m_link->unk_10;
        event->unk_9 = 0;
        event->changed = 1;
    } else if (static_cast<u16>(part->m_index) != 0xFF) {
        event->kind = 1;
        event->at = part->m_at;
        event->trays = part->m_link->unk_4;
        event->unk_20 = part->m_link->unk_10;
        event->tray = part->m_index;
        event->unk_9 = 0;
        event->changed = 1;
    } else {
        event->kind = 2;
        event->at = part->m_at;
        event->list = part->m_link->unk_8;
        event->unk_20 = part->m_link->unk_10;
        event->unk_9 = 0;
        if (f_DllBox_00000190(part->m_link->unk_8, 3)) {
            event->changed = 0;
        } else {
            event->changed = 1;
        }
    }
    event->result = event->unk_28;
    event->unk_24 = 0;
    part->m_event = event;
}
