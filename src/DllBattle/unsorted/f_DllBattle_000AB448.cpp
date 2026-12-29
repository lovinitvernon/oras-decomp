// file: src/main/unsorted/f_DllBattle_000AB448__DllBattle_0x000AB448.cpp
#include "types.h"
#include "DllBattle/PanelSpeech.h"
#include "DllBattle/SelectViews.h"
// The steps of a page where the player picks a pokemon or an item in battle. All names are guesses.
class Unk_PickScene {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44();
    virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49();
    virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53(); virtual void vf54();
    virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64();
    virtual void vf65(); virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69();
    virtual void vf70(); virtual void vf71(); virtual void vf72(); virtual void vf73(); virtual void vf74();
    virtual void vf75(); virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83(); virtual void vf84();
    virtual void vf85(); virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual void vf90();
    virtual u8 GetKind();
};
struct Unk_PickSetup {
    void* m_party;
    u8 m_kind;
    u8 m_slot;
};
struct Unk_PickArgs {
    u8 m_page;
    u8 m_kind;
};
struct Unk_PickRows {
    u32 m_rows[4];
};
struct Unk_PickLast {
    u8 m_index;
    u8 pad_1[3];
    u32 m_page;
};
struct Unk_PickPages {
    u32 unk_0;
    Unk_PickScene* m_scene;
    void* unk_8;
    Unk_PickSetup m_setup;
    u8 m_state;
    u8 m_last;
    u8 pad_16[2];
    void* m_current;
    void* m_first;
    u8 pad_20[0x11];
    u8 m_index;
    u8 pad_32[2];
    Unk_PickRows m_rows;
    u8 pad_44[8];
    u32 unk_4C;
    u8 unk_50;
    u8 unk_51;
    u8 m_result;
    u8 pad_53;
};
struct Unk_Picker {
    u8 pad_0[8];
    u8 m_isFree;
    u8 pad_9[0x33];
    u32 m_step;
    u8 m_slot;
    u8 m_result;
    u8 pad_42[0xA];
    u8 m_party[6];
    u8 m_kind;
    u8 pad_53[0x29];
    Unk_SelectView* m_views[3];
    u32 unk_88;
    u8 pad_8C[7];
    u8 unk_93;
    u8 pad_94[0x144];
    Unk_PickPages m_pages;
    Unk_PickSetup m_setup;
};
extern "C" {
extern Unk_PickRows data_DllBattle_00011E64;
extern Unk_PickLast data_DllBattle_00109364;
bool f_DllBattle_00000230();
void f_DllBattle_0005BC68(Unk_Picker* me);
void f_DllBattle_00051350(Unk_PickPages* pages, u32 a);
void f_DllBattle_000CFCDC(Unk_PickPages* pages);
void f_DllBattle_000003A8(u32, u32, u32);
}
//! DllBattle:0x000AB448 f_DllBattle_000AB448
static inline void Hide(Unk_SelectView* view) {
    if (view != 0) {
        view->SetShown(false);
    }
}
static inline Unk_PanelSpeech* GetCurrent(Unk_PickPages* pages) {
    return static_cast<Unk_PanelSpeech*>(pages->m_current);
}
static inline void Update(Unk_PickPages* pages) {
    if (GetCurrent(pages) == 0) {
        return;
    }
    GetCurrent(pages)->Update();
    if (!GetCurrent(pages)->GetDone()) {
        return;
    }
    if (GetCurrent(pages) != 0) {
        GetCurrent(pages)->Show(0);
    }
    f_DllBattle_000CFCDC(pages);
    if (GetCurrent(pages) != 0) {
        GetCurrent(pages)->Show(1);
        GetCurrent(pages)->Close();
    }
}
static void SetState(Unk_PickPages* pages, u8 state) {
    pages->m_last = pages->m_state;
    pages->m_state = state;
}
static inline void Prepare(Unk_PickPages* pages, const Unk_PickSetup* setup) {
    f_DllBattle_00051350(pages, 0);
    pages->m_setup = *setup;
}
static void SetRows(Unk_PickPages* pages, const Unk_PickRows* rows) {
    pages->m_rows = *rows;
}
static inline void ShowFirst(Unk_PickPages* pages) {
    pages->m_current = pages->m_first;
    pages->unk_4C = 0;
    pages->unk_50 = 0;
    pages->unk_51 = 0;
    pages->m_result = 2;
    SetState(pages, 1);
    SetRows(pages, &data_DllBattle_00011E64);
    pages->m_index = data_DllBattle_00109364.m_index;
    Unk_PickArgs args;
    args.m_page = data_DllBattle_00109364.m_page;
    args.m_kind = pages->m_scene->GetKind();
    static_cast<Unk_SelectView*>(pages->m_first)->Open(&args);
    static_cast<Unk_SelectView*>(pages->m_first)->SetShown(true);
    static_cast<Unk_SelectView*>(pages->m_first)->Start();
}
static void Advance(Unk_Picker* me) {
    me->m_step++;
}
static void Finish(Unk_Picker* me, u8 result) {
    me->m_result = result;
    me->m_step++;
}
extern "C" u32 f_DllBattle_000AB448(Unk_Picker* me) {
    switch (me->m_step) {
    case 0:
        if (f_DllBattle_00000230()) {
            Hide(me->m_views[0]);
            Hide(me->m_views[1]);
            Hide(me->m_views[2]);
            me->unk_88 = 0;
            me->unk_93 = 0;
            Advance(me);
        }
        break;
    case 1:
        f_DllBattle_0005BC68(me);
        me->m_setup.m_party = me->m_party;
        me->m_setup.m_kind = me->m_kind;
        me->m_setup.m_slot = me->m_slot;
        Prepare(&me->m_pages, &me->m_setup);
        ShowFirst(&me->m_pages);
        Update(&me->m_pages);
        me->m_isFree = 0;
        me->m_step++;
        break;
    case 2:
        Update(&me->m_pages);
        if (me->m_pages.m_state == 0) {
            u8 result = me->m_pages.m_result;
            if (result == 0) {
                me->m_result = 2;
                me->m_step++;
            } else if (result == 1) {
                u8 kind = 1;
                Finish(me, kind);
            }
        }
        break;
    case 3:
        me->m_step = 4;
        break;
    case 4:
        if (me->m_pages.m_state == 0) {
            if (me->m_result != 0) {
                return me->m_result;
            }
            f_DllBattle_000003A8(0, 0, 0);
            return 2;
        }
        break;
    }
    return 0;
}
