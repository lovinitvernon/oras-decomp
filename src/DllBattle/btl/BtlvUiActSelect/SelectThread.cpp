#include "types.h"

// btl::BtlvUiActSelect: loads its things in a thread of its own (the classes are the game's; the names of the fields are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
bool f_DllBattle_00001820(void* thread);  // it still runs
void f_DllBattle_00001830(void* thread, u32 a);  // lets it start
}

// the game's thread class, known by its constructor
struct t_DllBattle_00001828 {
    t_DllBattle_00001828(void* heap, u32 stack, u32 a);
    virtual ~t_DllBattle_00001828();
    virtual void v08();
    virtual void v0C();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_4[0x24];
};

struct Unk_SelectKind {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
};

struct Unk_SelectRoom {
    u8 unk_0[0x1C];
    void* heap;
};

struct Unk_SelectLoader;

namespace btl {
struct BtlvUiActSelect {
    class StartThread;
};

class BtlvUiActSelect::StartThread : public t_DllBattle_00001828 {
public:
    StartThread(Unk_SelectLoader* owner, void* heap, const Unk_SelectKind& kind) : t_DllBattle_00001828(heap, 0x2000, 0), m_owner(owner), m_kind(kind) {}
    virtual ~StartThread();
    virtual void v0C();

    Unk_SelectLoader* m_owner;
    Unk_SelectKind m_kind;
};
}

typedef btl::BtlvUiActSelect::StartThread Unk_StartThread;

struct Unk_SelectLoader {
    u8 unk_0[0x10];
    Unk_StartThread* thread;
    Unk_SelectRoom* room;

    void Start(const Unk_SelectKind& kind) {
        thread = new (room->heap) Unk_StartThread(this, room->heap, kind);
        f_DllBattle_00001830(thread, 0);
    }
};

struct Unk_ActSelect {
    u8 unk_0[0x5C];
    Unk_SelectLoader loader;
    u8 unk_74[0x2C];
    u8 done;
    Unk_SelectKind kind;
};

// Whether everything is loaded; the first call starts it.
//! DllBattle:0x0005C618 f_DllBattle_0005C618 set=fpreg
extern "C" bool f_DllBattle_0005C618(Unk_ActSelect* me) {
    if (me->done == true) {
        return true;
    }
    if (me->loader.thread == 0) {
        me->loader.Start(me->kind);
    } else if (!f_DllBattle_00001820(me->loader.thread)) {
        delete me->loader.thread;
        me->loader.thread = 0;
        return true;
    }
    return false;
}
