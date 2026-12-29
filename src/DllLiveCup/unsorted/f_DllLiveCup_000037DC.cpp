// file: src/main/unsorted/f_DllLiveCup_000037DC__DllLiveCup_0x000037DC.cpp
#include "types.h"
// Class names in namespaces are the game's; every other name is a guess.
class Unk_Heap;
struct Unk_Manager;
struct Unk_ViewFiles {
    u8 pad_0[4];
    Unk_Heap* heap;
};
struct Unk_CupView {
    u8 pad_0[0x74];
    Unk_ViewFiles* files;
};
struct Unk_CupLink {
    u8 pad_0[0xC];
    bool received;
    bool HasReceived() const { return received; }
    void SetReceived(u8 on) { received = on; }
};
struct Unk_CupPlayer {
    u8 pad_0[4];
};
struct Unk_CupSave {
    u8 pad_0[0x129A0];
    Unk_CupPlayer player;
    u8 pad_129A4[0x4818];
    u32 score;
};
struct Unk_CupScore {
    u8 pad_0[8];
    u8 first;
    u8 second;
    u8 result;
};
struct Unk_CupOwner {
    u8 pad_0[0x18];
    Unk_Manager* manager;
};
struct Unk_CupStep {
    u8 pad_0[4];
    Unk_CupOwner* owner;
    Unk_CupSave** save;
    void* heap;
    u8 pad_10[0x20];
    Unk_CupLink* link;
    u8 pad_34[4];
    bool failed;
    u8 next;
    u8 pad_3A[0x16];
    Unk_CupView* view;
    u8 pad_54[4];
    Unk_CupPlayer* other;
};
extern "C" {
u32 f_DllLiveCup_00000528(Unk_CupLink*);
Unk_CupPlayer* f_DllLiveCup_00000530(Unk_CupLink*, u32, void*);
void f_DllLiveCup_00000440(Unk_CupPlayer*, void*);
u32 f_DllLiveCup_00000448(void*);
void f_DllLiveCup_00000450(Unk_CupView*, u32, u32, u32);
void f_DllLiveCup_000056E4(Unk_CupView*, Unk_CupPlayer*, u32);
Unk_CupScore* f_DllLiveCup_00000538(void*);
void f_DllLiveCup_00002BE4(void* view, u32 result, s32 first, s32 second);
void* f_DllLiveCup_00000258(void* view);
void* f_DllLiveCup_00000308(void*);
void f_DllLiveCup_00000540(void*, u32, Unk_CupPlayer*);
void f_DllLiveCup_00000548(void*, u32, u32, u32, Unk_ViewFiles*);
void f_DllLiveCup_000001A8(u32, u32, u32);
void f_DllLiveCup_00000388(void*, u32, u32, u32);
void f_DllLiveCup_00000328(void*, u32, u32, u32);
u32 f_DllLiveCup_00000550(Unk_CupLink*);
Unk_Heap* f_DllLiveCup_00000558(Unk_Manager*);
void* f_DllLiveCup_00000200(u32 size, Unk_Heap* heap);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllLiveCup_00000200(size, heap); }
class t_DllLiveCup_00000560 {
public:
    t_DllLiveCup_00000560(Unk_Heap* heap);
    virtual ~t_DllLiveCup_00000560();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x18];
};
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_DllLiveCup_00000560 {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_DllLiveCup_00000560(heap) {}
    virtual ~FatalErrorEvent();
};
}
}
extern "C" void f_DllLiveCup_00000568(Unk_Manager* manager, t_DllLiveCup_00000560* event);
extern "C" void f_DllLiveCup_00000458(void* text);
// The text buffer, known only by its constructor; its destructor is a function known by address.
class t_DllLiveCup_00000438 {
public:
    t_DllLiveCup_00000438(u32 length, Unk_Heap* heap);
    ~t_DllLiveCup_00000438() { f_DllLiveCup_00000458(this); }
    u32 unk_0[4];
};
//! DllLiveCup:0x000037DC f_DllLiveCup_000037DC set=fpreg
static void ShowOther(Unk_CupView* view, Unk_CupPlayer* player) {
    if (player != 0) {
        {
            t_DllLiveCup_00000438 name(13, view->files->heap);
            f_DllLiveCup_00000440(player, &name);
            f_DllLiveCup_00000450(view, 0, 0xD6, f_DllLiveCup_00000448(&name));
        }
        f_DllLiveCup_000056E4(view, player, 1);
    }
}
static void ShowOwn(Unk_CupView* view, Unk_CupPlayer* player) {
    if (player != 0) {
        {
            t_DllLiveCup_00000438 name(13, view->files->heap);
            f_DllLiveCup_00000440(player, &name);
            f_DllLiveCup_00000450(view, 0, 0xDC, f_DllLiveCup_00000448(&name));
        }
        f_DllLiveCup_000056E4(view, player, 0);
    }
}
static void ShowResult(Unk_CupView* view, u32 result, Unk_CupPlayer* other, Unk_CupPlayer* winner) {
    u32 text;
    switch (result) {
    case 1:
        text = 0x3D;
        break;
    case 4:
        winner = other;
        text = 0x3E;
        break;
    case 0:
        winner = other;
        text = 0x3D;
        break;
    case 3:
        text = 0x3E;
        break;
    default:
        f_DllLiveCup_000001A8(0, 0, 0);
    case 2:
        winner = 0;
        break;
    }
    if (winner != 0) {
        f_DllLiveCup_00000540(f_DllLiveCup_00000308(f_DllLiveCup_00000258(view)), 0, winner);
        f_DllLiveCup_00000548(f_DllLiveCup_00000258(view), 0, 0xC8, text, view->files);
    } else {
        f_DllLiveCup_00000388(view, 0, 0xC8, 0x3F);
    }
}
static void ShowDone(Unk_CupView* view, const u32& on) {
    f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0xC7, on);
}
static void ReportError(Unk_CupStep* me) {
    Unk_Manager* manager = me->owner->manager;
    f_DllLiveCup_00000568(manager, new (f_DllLiveCup_00000558(manager)) app::errorevent::FatalErrorEvent(f_DllLiveCup_00000558(manager)));
}
static void Fail(Unk_CupStep* me) {
    ReportError(me);
    me->failed = true;
}
static Unk_CupPlayer* OwnPlayer(Unk_CupStep* me) {
    return &(*me->save)->player;
}
extern "C" u32 f_DllLiveCup_000037DC(Unk_CupStep* me) {
    me->link->SetReceived(0);
    u32 state = f_DllLiveCup_00000528(me->link);
    if (me->link->HasReceived()) {
        me->other = f_DllLiveCup_00000530(me->link, 1, me->heap);
        if (me->other != 0) {
            ShowOther(me->view, me->other);
            ShowOwn(me->view, OwnPlayer(me));
            Unk_CupScore* score = f_DllLiveCup_00000538(&(*me->save)->score);
            f_DllLiveCup_00002BE4(me->view, score->result, score->first, score->second);
            ShowResult(me->view, score->result, me->other, OwnPlayer(me));
            ShowDone(me->view, 1);
            return 0;
        }
    } else {
        if (state == 6) {
            if (f_DllLiveCup_00000550(me->link) != 7) {
                return 1;
            }
            Fail(me);
        } else if (state == 7) {
            Fail(me);
        } else {
            return 2;
        }
        me->next = 0x12;
        return 3;
    }
    return 2;
}
