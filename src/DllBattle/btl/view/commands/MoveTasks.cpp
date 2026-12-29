#include "types.h"
#include "DllBattle/MoveParts.h"
#include "Unk_Vector3.h"

// Starts of things that move in the battle's picture: each one makes a piece of work for the coming frames and the values
// it changes. The transitions are the game's classes; the other names are guesses.

struct Unk_Place {
    Unk_TransVec3 at;
    f32 size;

    Unk_Place() {
        at.x = 0.0f;
        at.y = 0.0f;
        at.z = 0.0f;
        size = 1.0f;
    }
};

struct Unk_Figure {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(u32 part, u32 frame, Unk_Place* to);  // where a part of it is
};

struct Unk_Stage {
    u8 unk_0[0xF4];
    Unk_Figure* figure;
};

struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_TransHeap* heap;
    u8 unk_20[0x1D4];
    void* models[7];
    u8 unk_210[0x27C];
    Unk_Stage* stage;
};

struct Unk_Task {
    u8 unk_0[0x10];
    void* work;
};

struct Unk_Tasks;

extern "C" {
Unk_Task* f_DllBattle_00000CB0(void* list, void (*run)(Unk_Task*, void*), u32 size, u32 priority);
void f_DllBattle_000003B8(u32, u32, u32);
f32 f_DllBattle_00000C68(void* model);  // its size
void f_DllBattle_000626B4(Unk_Game* game, Unk_TransVec3* at, Unk_TransVec3* turn, u32 who);
void f_DllBattle_00080254(Unk_Task* task, void* work);
void f_DllBattle_0007E918(Unk_Task* task, void* work);
void f_DllBattle_000377B8(Unk_Task* task, void* work);
void f_DllBattle_0008C8E0(Unk_Task* task, void* work);
void f_DllBattle_0007D400(Unk_Task* task, void* work);
void f_DllBattle_0007E71C(Unk_Task* task, void* work);
void f_DllBattle_0007E888(Unk_Task* task, void* work);
void f_DllBattle_0007EE2C(Unk_Task* task, void* work);
void f_DllBattle_0007F9B0(Unk_Task* task, void* work);
void f_DllBattle_00086970(Unk_Task* task, void* work);
void f_DllBattle_0007E834(Unk_Task* task, void* work);
void f_DllBattle_0007CCAC(Unk_Task* task, void* work);
void f_DllBattle_00000E08(void* list, Unk_Task* task);
void f_DllBattle_0007EC1C(Unk_Task* task, void* work);
void f_DllBattle_0007F754(Unk_Task* task, void* work);
void f_DllBattle_0007F8A4(Unk_Task* task, void* work);
void f_DllBattle_00001860(u32* count, void** at, void* link);  // puts it into a list
f32 f_DllBattle_00000570(f32 x, f32 z);  // the angle, in 256ths of a turn
f32 __sqrtf(f32);
}

struct Unk_Tasks {
    Unk_Game* game;
    u8 list[0x38];
    s32 count;

    void* Begin(void (*run)(Unk_Task*, void*), u32 size, u32 priority) {
        Unk_Task* task = f_DllBattle_00000CB0(list, run, size, priority);
        if (task == 0) {
            f_DllBattle_000003B8(0, 0, 0);
        }
        count++;
        return task->work;
    }

    void End(Unk_Task* task) {
        f_DllBattle_00000E08(list, task);
        count--;
    }
};

// what every piece of work here begins with
struct Unk_MoveWork {
    Unk_Game* game;
    Unk_Tasks* tasks;

    void Start(Unk_Tasks* from) {
        tasks = from;
        game = from->game;
    }
};

struct Unk_WaySizeWork : public Unk_MoveWork {
    void* target;
    Unk_Way* way;
    Unk_Change* size;
};

//! DllBattle:0x0005D0E8 f_DllBattle_0005D0E8 set=fpreg
extern "C" void f_DllBattle_0005D0E8(Unk_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, f32 start, f32 end, s32 frames) {
    Unk_WaySizeWork* work = static_cast<Unk_WaySizeWork*>(me->Begin(f_DllBattle_00080254, sizeof(Unk_WaySizeWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->size = new (heap) Unk_Even(start, end, frames);
}

struct Unk_ChangeWork : public Unk_MoveWork {
    void* target;
    Unk_Change* change;
};

//! DllBattle:0x00034BD4 f_DllBattle_00034BD4 set=fpreg
extern "C" void f_DllBattle_00034BD4(Unk_Tasks* me, void* target, s32 frames, f32 start, f32 end) {
    Unk_ChangeWork* work = static_cast<Unk_ChangeWork*>(me->Begin(f_DllBattle_0007E918, sizeof(Unk_ChangeWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->change = new (heap) Unk_Even(start, end, frames);
}

struct Unk_ChangeAtWork : public Unk_MoveWork {
    u32 sound;
    u32 slot;
    u32 mode;
    Unk_Change* change;
};

//! DllBattle:0x00059178 f_DllBattle_00059178 set=fpreg
extern "C" void f_DllBattle_00059178(Unk_Tasks* me, s32 frames, u32 sound, u32 slot, f32 start, f32 end, u32 mode) {
    Unk_ChangeAtWork* work = static_cast<Unk_ChangeAtWork*>(me->Begin(f_DllBattle_000377B8, sizeof(Unk_ChangeAtWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->sound = sound;
    work->slot = slot;
    work->mode = mode;
    work->change = new (heap) Unk_Even(start, end, frames);
}

struct Unk_FigureWork : public Unk_MoveWork {
    Unk_Figure* figure;
    u32 part;
    u32 frame;
    Unk_Way* way;
    Unk_Change* size;
};

//! DllBattle:0x00034DE0 f_DllBattle_00034DE0 set=fpreg
extern "C" void f_DllBattle_00034DE0(Unk_Tasks* me, Unk_Figure* figure, u32 part, u32 frame, const Unk_TransVec3& to, f32 time, f32 end) {
    Unk_FigureWork* work = static_cast<Unk_FigureWork*>(me->Begin(f_DllBattle_0008C8E0, sizeof(Unk_FigureWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->figure = figure;
    work->part = part;
    work->frame = frame;
    Unk_Place place;
    figure->v54(part, frame, &place);
    Unk_Vector3 from(place.at.x, place.at.y, place.at.z);
    work->way = new (heap) Unk_EvenWay(*reinterpret_cast<const Unk_TransVec3*>(&from), to, static_cast<u32>(time), heap);
    work->size = new (heap) Unk_Even(place.size, end, static_cast<u32>(time));
}

struct Unk_StageWork : public Unk_MoveWork {
    Unk_Way* way;
    Unk_Change* size;
};

//! DllBattle:0x000351D8 f_DllBattle_000351D8 set=fpreg
extern "C" void f_DllBattle_000351D8(Unk_Tasks* me, const Unk_TransVec3& to, f32 time, f32 end) {
    Unk_StageWork* work = static_cast<Unk_StageWork*>(me->Begin(f_DllBattle_0007D400, sizeof(Unk_StageWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    Unk_Place place;
    me->game->stage->figure->v54(0, 0, &place);
    Unk_Vector3 from(place.at.x, place.at.y, place.at.z);
    work->way = new (heap) Unk_EvenWay(*reinterpret_cast<const Unk_TransVec3*>(&from), to, static_cast<u32>(time), heap);
    work->size = new (heap) Unk_Even(place.size, end, static_cast<u32>(time));
}

// the size a model has now
static f32 Size(const Unk_Game* game, u32 who) {
    return f_DllBattle_00000C68(game->models[who]);
}

struct Unk_ModelWork : public Unk_MoveWork {
    u32 who;
    Unk_Way* at;
    Unk_Way* turn;
    Unk_Change* size;
};

//! DllBattle:0x000616C4 f_DllBattle_000616C4 set=fpreg
extern "C" void f_DllBattle_000616C4(Unk_Tasks* me, const Unk_TransVec3& at, const Unk_TransVec3& turn, s32 frames, u32 kind, u32 who, f32 size) {
    typedef gfl::math::TransVec<gfl::math::TransCurveFast<f32> > Unk_FastWay;
    typedef gfl::math::TransVec<gfl::math::TransCurveSlow<f32> > Unk_SlowWay;
    Unk_TransHeap* heap = me->game->heap;
    Unk_ModelWork* work = static_cast<Unk_ModelWork*>(me->Begin(f_DllBattle_0007E71C, sizeof(Unk_ModelWork), 10));
    Unk_TransVec3 oldAt;
    Unk_TransVec3 oldTurn;
    f_DllBattle_000626B4(me->game, &oldAt, &oldTurn, who);
    f32 oldSize = Size(me->game, who);
    f32 end = size;
    f32 start = oldSize;
    if (end == 0.0f) {
        end = start;
    }
    work->Start(me);
    work->who = who;
    switch (kind) {
        case 0:
            work->at = new (heap) Unk_EvenWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_EvenWay(oldTurn, turn, frames, heap);
            break;
        case 1:
            work->at = new (heap) Unk_FastWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_FastWay(oldTurn, turn, frames, heap);
            break;
        case 2:
            work->at = new (heap) Unk_SlowWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_SlowWay(oldTurn, turn, frames, heap);
            break;
        case 3:
            work->at = new (heap) Unk_EvenWay(oldAt, at, frames, heap);
            work->turn = new (heap) Unk_EvenWay(oldTurn, turn, frames, heap);
            break;
    }
    work->size = new (heap) Unk_Even(start, end, frames);
}

static Unk_TransVec3 Sub(const Unk_TransVec3& a, const Unk_TransVec3& b) {
    Unk_TransVec3 way;
    way.x = a.x - b.x;
    way.y = a.y - b.y;
    way.z = a.z - b.z;
    return way;
}

static f32 Length(f32 x, f32 z) {
    return __sqrtf(x * x + z * z);
}

struct Unk_RoundWork : public Unk_MoveWork {
    Unk_TransVec3 middle;
    f32 height;
    f32 far;
    Unk_Change* angle;
};

// Goes around a point.
//! DllBattle:0x00034F4C f_DllBattle_00034F4C set=fpreg
extern "C" void f_DllBattle_00034F4C(Unk_Tasks* me, const Unk_TransVec3& from, const Unk_TransVec3& middle, u32 kind, f32 turn, s32 frames) {
    Unk_TransVec3 way = Sub(from, middle);
    f32 start = f_DllBattle_00000570(way.x, way.z) * -0.0245436926f;
    Unk_TransHeap* heap = me->game->heap;
    Unk_RoundWork* work = static_cast<Unk_RoundWork*>(me->Begin(f_DllBattle_0007F754, sizeof(Unk_RoundWork), 10));
    work->Start(me);
    work->middle = middle;
    work->height = from.y;
    work->far = Length(way.x, way.z);
    switch (kind) {
    case 0:
        work->angle = new (heap) Unk_Even(start, start + turn, frames);
        break;
    case 1:
        work->angle = new (heap) gfl::math::TransCurveFast<f32>(start, start + turn, frames);
        break;
    case 2:
        work->angle = new (heap) gfl::math::TransCurveSlow<f32>(start, start + turn, frames);
        break;
    case 3:
        work->angle = new (heap) gfl::math::TransCurveSFS<f32>(start, start + turn, frames);
        break;
    }
}

struct Unk_SwingWork : public Unk_MoveWork {
    void* target;
    Unk_Change* swing;
    Unk_Change* size;
    u32 axis;
};

//! DllBattle:0x0005CEF0 f_DllBattle_0005CEF0 set=fpreg
extern "C" void f_DllBattle_0005CEF0(Unk_Tasks* me, void* target, s32 frames, u32 axis, f32 start, f32 end, f32 swingStart, f32 swingEnd) {
    Unk_SwingWork* work = static_cast<Unk_SwingWork*>(me->Begin(f_DllBattle_0007F8A4, sizeof(Unk_SwingWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->swing = new (heap) gfl::math::TransSin(swingStart, swingEnd, frames, 1.0f, 0.0f);
    work->size = new (heap) Unk_Even(start, end, frames);
    work->axis = axis;
}

struct Unk_WaveWork : public Unk_MoveWork {
    Unk_Change* wave;
    Unk_Change* size;
    u32 kind;
};

//! DllBattle:0x00034C9C f_DllBattle_00034C9C set=fpreg
extern "C" void f_DllBattle_00034C9C(Unk_Tasks* me, s32 frames, u32 kind, f32 start, f32 end, f32 turns) {
    Unk_WaveWork* work = static_cast<Unk_WaveWork*>(me->Begin(f_DllBattle_0007EC1C, sizeof(Unk_WaveWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->wave = new (heap) gfl::math::TransSin(0.0f, turns, frames, 1.0f, 0.0f);
    work->size = new (heap) Unk_Even(start, end, frames);
    work->kind = kind;
}

struct Unk_WayWork {
    Unk_Tasks* tasks;
    Unk_Way* way;
    void* target;
};

//! DllBattle:0x0005D04C f_DllBattle_0005D04C set=fpreg
extern "C" void f_DllBattle_0005D04C(Unk_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = me->Begin(f_DllBattle_0007E888, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = me->game->heap;
    work->tasks = me;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = target;
}

//! DllBattle:0x0005907C f_DllBattle_0005907C set=fpreg
extern "C" void f_DllBattle_0005907C(Unk_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = me->Begin(f_DllBattle_0007F9B0, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = me->game->heap;
    work->tasks = me;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = target;
}

//! DllBattle:0x0005D3F0 f_DllBattle_0005D3F0 set=fpreg
extern "C" void f_DllBattle_0005D3F0(Unk_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = me->Begin(f_DllBattle_0007EE2C, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = me->game->heap;
    work->tasks = me;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = target;
}

struct Unk_Piece {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual const Unk_TransVec3* GetTurn();
    virtual void SetTurn(const Unk_TransVec3* turn);
    virtual void SetTurn3(f32 x, f32 y, f32 z);
};

struct Unk_ShakeWork : public Unk_MoveWork {
    Unk_Piece* target;
    Unk_Way* way;
    s32 times;
};

// Follows its way, then goes back to the start once.
//! DllBattle:0x0007EEBC f_DllBattle_0007EEBC set=fpreg
extern "C" void f_DllBattle_0007EEBC(Unk_Task* task, void* data) {
    Unk_ShakeWork* work = static_cast<Unk_ShakeWork*>(data);
    Unk_TransHeap* heap = work->game->heap;
    Unk_TransVec3 now = *work->way->vf3();
    work->target->SetTurn(&now);
    if (work->way->m_finished == 1) {
        delete work->way;
        if (work->times != 0) {
            work->tasks->End(task);
        } else {
            Unk_Vector3 to(0.0f, 0.0f, 0.0f);
            work->way = new (heap) Unk_EvenWay(now, *reinterpret_cast<const Unk_TransVec3*>(&to), 11, heap);
            work->times++;
        }
    }
}

struct Unk_Pieces {
    u8 unk_0[0x194];
    Unk_Tasks* tasks;
    u8 unk_198[0x190];
    s32 counts[10];
    Unk_Piece** pieces[10];
};

struct Unk_Span {
    s32 start;
    s32 end;
    u32 kind;
};

struct Unk_TurnCommand {
    u32 unk_0;
    Unk_Span span;
};

static void Turn(Unk_Tasks* tasks, Unk_Piece* piece, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = tasks->Begin(f_DllBattle_00086970, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = tasks->game->heap;
    work->tasks = tasks;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = piece;
}

// Turns every piece of a kind back, over some frames or at once.
static void TurnBack(Unk_Pieces* me, u32 kind, s32 frames) {
    s32 count = me->counts[kind];
    for (s32 i = 0; i < count; i++) {
        Unk_Piece* piece = me->pieces[kind][i];
        if (frames == 0) {
            piece->SetTurn3(0.0f, 0.0f, 0.0f);
            continue;
        }
        Unk_TransVec3 to;
        to.x = 0.0f;
        to.y = 0.0f;
        to.z = 0.0f;
        Turn(me->tasks, piece, *piece->GetTurn(), to, frames);
    }
}

//! DllBattle:0x00089AE0 f_DllBattle_00089AE0 set=fpreg
extern "C" void f_DllBattle_00089AE0(void* unused, Unk_Pieces* me, const Unk_TurnCommand* command) {
    Unk_Span span = command->span;
    TurnBack(me, span.kind, span.end - span.start);
}

struct Unk_ParticleInfo;

// btl::BtlvParticle, known by its constructor
struct t_DllBattle_0005EC48 {
    t_DllBattle_0005EC48(Unk_ParticleInfo* info, Unk_Game* game, u32 kind);
    static void* operator new(u32 size, Unk_TransHeap* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0xB0];
    void* link;
    u8 unk_B4[0xA8];
};

struct Unk_List {
    u32 count;
    void* head;
};

struct Unk_Particles {
    Unk_Game* game;
    Unk_List list;
};

//! DllBattle:0x0005D1F0 f_DllBattle_0005D1F0 set=fpreg
extern "C" t_DllBattle_0005EC48* f_DllBattle_0005D1F0(Unk_Particles* me, Unk_ParticleInfo* info, u32 kind) {
    t_DllBattle_0005EC48* made = new (me->game->heap) t_DllBattle_0005EC48(info, me->game, kind);
    Unk_List* list = &me->list;
    void** head = &list->head;
    f_DllBattle_00001860(&list->count, head, &made->link);
    return made;
}

struct Unk_SwitchWork : public Unk_MoveWork {
    void* target;
    u8 on;
};

//! DllBattle:0x0005AD04 f_DllBattle_0005AD04
extern "C" void f_DllBattle_0005AD04(Unk_Tasks* me, void* target, u8 on) {
    Unk_SwitchWork* work = static_cast<Unk_SwitchWork*>(me->Begin(f_DllBattle_0007E834, sizeof(Unk_SwitchWork), 10));
    work->Start(me);
    work->target = target;
    work->on = on;
}

struct Unk_ThreeWork : public Unk_MoveWork {
    u32 a;
    u32 b;
    u32 c;
};

//! DllBattle:0x0005AD6C f_DllBattle_0005AD6C set=fpreg
extern "C" void f_DllBattle_0005AD6C(Unk_Tasks* me, u32 a, u32 b, u32 c) {
    Unk_ThreeWork* work = static_cast<Unk_ThreeWork*>(me->Begin(f_DllBattle_0007CCAC, sizeof(Unk_ThreeWork), 10));
    work->Start(me);
    work->a = a;
    work->b = b;
    work->c = c;
}
