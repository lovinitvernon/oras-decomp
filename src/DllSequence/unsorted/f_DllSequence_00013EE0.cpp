// file: src/main/unsorted/f_DllSequence_00013EE0__DllSequence_0x00013EE0.cpp
#include "types.h"

// One step of the event player: runs the commands of the current frame and moves on. Every name is a guess: only
// the offsets, the values and the calls are the game's.
struct Unk_Date {
    u8 pad_0[0x10];
};
struct Unk_Matrix {
    f32 rows[3][4];
};
struct Unk_ClockSet {
    u8 unk_0[8];
    u8 unk_8[0x10];
};
struct System {
    u8 pad_0[0x10];
    void* m_camera;
    u8 pad_14[0x130];
    s32 m_wait;
    bool m_waiting;
    u8 pad_149[0x27];
    void* m_scene;
    void* m_sceneWork;
    u8 pad_178[0x112];
    bool m_hasClock;
    u8 pad_28B;
    void* m_clock;
    void* m_sun;
    u8 pad_294[8];
    u8 m_light[8];
    u8 m_angle[0x30];
    void* m_talk;
    s32 m_frame;
    u32 unk_2DC;
    Unk_Date m_date;
};
struct Node {
    Node* next;
    Node* previous;
};
struct List {
    u32 m_count;
    Node m_end;
    Node* Begin() { return m_end.next; }
    Node* End() { return &m_end; }
};
class CommandBase {
public:
    virtual ~CommandBase();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Start();
    virtual void End();
    virtual void Remove();
    virtual void Update();
};
class Command : public CommandBase, public Node {
public:
    System* m_system;
    void* m_entries;
    void* m_player;
    const void* m_data;
    s32 m_first;
    s32 m_last;
    u32 m_condition;
};
struct Player {
    void* vtable;
    u8 pad_4[8];
    System* m_system;
    u8 pad_10[0xC];
    List m_list;
    bool m_running;
    u8 pad_29[0x17F4];
    s8 m_stopped;
    u8 pad_181E[0xA];
    s32 m_last;
};
extern "C" {
bool f_DllSequence_00000C50(void* talk);
void f_DllSequence_00000C58(void* talk);
u32 f_DllSequence_00013770(Player* me);
bool f_DllSequence_000138E4(Player* me);
void f_DllSequence_00000C60(void* camera, Unk_Matrix* out);
void f_DllSequence_00000C68(const Unk_Matrix* view);
void f_DllSequence_00000C70(void* scene, void* work, u32 a);
void* f_DllSequence_00000C78();
void f_DllSequence_000008D8(void*);
u32 f_DllSequence_00000C80(Unk_Date*);
u32 f_DllSequence_00000C88(Unk_Date*);
u32 f_DllSequence_00000C90(Unk_Date*);
u32 f_DllSequence_00000C98(Unk_Date*);
u32 f_DllSequence_00000CA0(Unk_Date*);
u32 f_DllSequence_00000CA8(Unk_Date*);
u32 f_DllSequence_00000CB0(Unk_Date*);
void f_DllSequence_00000CB8(void* sun, void* angle, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void f_DllSequence_00000CC0(void* clock, void* angle, void* light);
}

//! DllSequence:0x00013EE0 f_DllSequence_00013EE0 set=fpreg
static bool IsWaiting(Player* me) {
    if (me->m_system->m_wait == -1) {
        return false;
    }
    if (f_DllSequence_00000C50(me->m_system->m_talk)) {
        me->m_system->m_wait = -1;
        me->m_system->m_waiting = false;
        f_DllSequence_00000C58(me->m_system->m_talk);
    }
    if (me->m_system->m_waiting) {
        return true;
    }
    return false;
}

static void SetCamera(Player* me) {
    Unk_Matrix view;
    f_DllSequence_00000C60(me->m_system->m_camera, &view);
    f_DllSequence_00000C68(&view);
}

struct Iterator {
    Node* m_node;
    Iterator(Node* node) : m_node(node) {}
    Command* operator->() const { return &**this; }
    Command& operator*() const { return static_cast<Command&>(*m_node); }
    Iterator& operator++() {
        m_node = m_node->next;
        return *this;
    }
};
static bool operator!=(const Iterator& left, const Iterator& right) {
    return left.m_node != right.m_node;
}

static void Limit(s32 frame, s32 most, System* system) {
    system->m_frame = frame > most ? most : frame;
}

static void Advance(Player* me, s32 step) {
    me->m_last = me->m_system->m_frame;
    me->m_system->m_frame += step;
    Limit(me->m_system->m_frame, 9999999, me->m_system);
}

extern "C" void f_DllSequence_00013EE0(Player* me, s32 step) {
    bool waiting = IsWaiting(me);
    if (!(f_DllSequence_00013770(me) | me->m_stopped) && me->m_running && !waiting
        && me->m_last < me->m_system->m_frame && !f_DllSequence_000138E4(me)) {
        SetCamera(me);
        u32 done = 0;
        for (Iterator at = Iterator(me->m_list.Begin()); at != Iterator(me->m_list.End()); ++at) {
            const System* system = me->m_system;
            Command& command = *at;
            s32 first = command.m_first;
            s32 last = command.m_last;
            if (system->m_frame < first) {
                break;
            }
            if (system->m_frame > last) {
                command.Remove();
                done++;
                continue;
            }
            if (system->m_frame == first) {
                command.Start();
            }
            at->Update();
            if (me->m_system->m_frame == last) {
                at->End();
            }
        }
        Advance(me, step);
        if (me->m_list.m_count == done) {
            me->m_running = false;
        }
    }
    if (me->m_system->m_scene != 0) {
        f_DllSequence_00000C70(me->m_system->m_scene, me->m_system->m_sceneWork, 0);
    }
    void* pending = f_DllSequence_00000C78();
    if (pending != 0) {
        f_DllSequence_000008D8(pending);
    }
    if (me->m_system->m_hasClock && me->m_system->m_clock != 0) {
        f_DllSequence_00000CB8(me->m_system->m_sun, me->m_system->m_angle, f_DllSequence_00000CB0(&me->m_system->m_date),
                               f_DllSequence_00000CA8(&me->m_system->m_date), f_DllSequence_00000CA0(&me->m_system->m_date),
                               f_DllSequence_00000C98(&me->m_system->m_date), f_DllSequence_00000C90(&me->m_system->m_date),
                               f_DllSequence_00000C88(&me->m_system->m_date), f_DllSequence_00000C80(&me->m_system->m_date));
        f_DllSequence_00000CC0(me->m_system->m_clock, me->m_system->m_angle, me->m_system->m_light);
    }
}
