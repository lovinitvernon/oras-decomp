// file: src/main/unsorted/_ZN6netapp12battle_match4proc13ProcCheckPoke3vf3Ev__DllBattleMatch_0x00008B70.cpp
#include "types.h"
struct Unk_Heap;
// All names are guesses; only the offsets, values and calls are the game's.
class Unk_Icons {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual bool IsLoaded(s32 at);
};
class t_DllBattleMatch_00000904 : public Unk_Icons {
public:
    t_DllBattleMatch_00000904(void* heap, void* files, u32 count, u32 kind, u32 unk);
    u8 pad_4[0x20];
};
struct Unk_Files { u32 unk_0; Unk_Heap* heap; void* files; };
struct Unk_PokeView {
    u8 pad_0[0x5c];
    void* layout;
    u8 pad_60[0x14];
    Unk_Files* files;
    u8 pad_78[4];
    u32 unk_7C;
    u8 pad_80[4];
    Unk_Icons* icons;
};
struct Unk_Save { u8 data[0x3994]; u8 own; };
struct Unk_Root { Unk_Save* save; u8 pad_4[0x10]; void* party; };
struct Unk_Views { u8 pad_0[0xcc]; void* cursor; u8 busy; };
struct Unk_Mode { u8 kind; u8 count; u8 own; };
extern "C" {
void* f_DllBattleMatch_000001E4(u32, void*);
u32 f_DllBattleMatch_000002CC(void*);
void f_DllBattleMatch_0000368C(void*, void*);
void f_DllBattleMatch_0000ED14(void*, u32);
void f_DllBattleMatch_000001BC(u32, u32, u32);
void f_DllBattleMatch_000037D8(void*, void*);
void f_DllBattleMatch_000003FC(void*, u32, u32, u32);
void* f_DllBattleMatch_0000023C(void*);
void f_DllBattleMatch_00000314(void*, u32, u32, u32);
void f_DllBattleMatch_000005CC(void*, bool);
void f_DllBattleMatch_0000031C(void*, u32, u32, u32);
void f_DllBattleMatch_00000324(void*, u32, u32, u32, u32);
}
namespace netapp { namespace battle_match { namespace proc {
class ProcCheckPoke {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual u32 vf3();
    void SetDone(u8 on) { m_done = on; }
    void SetNext(u8 next) { m_next = next; }
    void* m_owner; Unk_Root* m_root; u8 pad_C[8]; Unk_Views* m_views; u8 pad_18[4]; Unk_Mode* m_mode;
    u8 pad_20[0x18]; u32 m_step; bool m_done; u8 pad_3D[0xb]; u8 m_next; u8 pad_49[0xb]; void* m_upper; Unk_PokeView* m_view;
};
}}}
inline void* operator new(u32 size, Unk_Heap* heap) { return f_DllBattleMatch_000001E4(size, heap); }
//! DllBattleMatch:0x00008B70 _ZN6netapp12battle_match4proc13ProcCheckPoke3vf3Ev set=fpreg
namespace netapp { namespace battle_match { namespace proc {
static void MakeIcons(Unk_PokeView* view, void* owner) {
    if (view->icons == 0) {
        view->icons = new (view->files->heap) t_DllBattleMatch_00000904(view->files->heap, view->files->files, 6, f_DllBattleMatch_000002CC(owner), 0);
    }
}
static u8* GetOwn(Unk_Root* root) {
    Unk_Save* save = root->save;
    return &save->own;
}
static void SetEmpty(u8& to, const u8& value) {
    if (to == 0) {
        to = value;
    }
}
static bool IsLoaded(Unk_PokeView* view) {
    if (view->icons != 0) {
        for (s32 i = 0; i < 6; i++) {
            if (!view->icons->IsLoaded(i)) {
                return false;
            }
        }
    }
    return true;
}
static u32 KindOf(u8 kind) {
    switch (kind) {
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        f_DllBattleMatch_000001BC(0, 0, 0);
        return 1;
    }
}
static u32 CountOf(u8 count) {
    switch (count) {
    case 0:
        return 3;
    case 1:
        return 4;
    case 2:
        return 5;
    case 3:
        return 6;
    case 4:
        return 7;
    default:
        f_DllBattleMatch_000001BC(0, 0, 0);
        return 3;
    }
}
static void ShowRule(Unk_PokeView* view, u8 kind, u8 count) {
    u32 first = KindOf(kind);
    u32 second = CountOf(count);
    f_DllBattleMatch_000003FC(view, 0, 0x122, first);
    f_DllBattleMatch_000003FC(view, 0, 0x1ce, second);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 0, 0x1ea, 0);
}
static void SetBusy(Unk_Views* views, bool on) {
    views->busy = on;
    f_DllBattleMatch_000005CC(views->cursor, on);
}
static void Start(Unk_PokeView* view, u16 at) {
    view->unk_7C = at;
    f_DllBattleMatch_0000031C(view->layout, at, at, at);
    f_DllBattleMatch_00000324(view->layout, 0, at, 1, 1);
}
u32 ProcCheckPoke::vf3() {
    switch (m_step) {
    case 0:
        MakeIcons(m_view, m_owner);
        if (m_mode->own == 1) {
            f_DllBattleMatch_000037D8(m_view, GetOwn(m_root));
        } else {
            f_DllBattleMatch_0000368C(m_view, m_root->party);
        }
        m_step = 1;
    case 1:
        if (!IsLoaded(m_view)) {
            break;
        }
        f_DllBattleMatch_0000ED14(m_upper, 0x15);
        ShowRule(m_view, m_mode->kind, m_mode->count);
        SetBusy(m_views, true);
        u8 none = 0;
        Start(m_view, none);
        SetEmpty(m_next, 0x16);
        SetDone(1);
        break;
    }
    return m_done == 1;
}
}}}
