// file: src/main/unsorted/f_DllHologramMail_00001770__DllHologramMail_0x00001770.cpp
#include "types.h"
// The end of the network part of the hologram mail: waits for the view to close, then frees everything. Fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct Unk_Wait {
    u8 pad_0[0x90];
    u32 m_state;
};
struct Unk_Pages {
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x50];
    u32 m_frames;
    u8 pad_B4[4];
    void* m_cover;
};
struct Unk_NetView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void Free();
    u8 pad_4[0x54];
    void* m_curtain;
    u8 pad_5C[0x1C];
    u32 m_step;
    u8 pad_7C[0xC];
    Unk_Pages* m_pages;
    void* m_list;
};
struct Unk_Page {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Free();
};
struct Unk_MailPage : Unk_Page {
    u32 m_handle;
    void* m_scene;
    u8 pad_C[8];
    Unk_Wait* m_wait;
    u8 pad_18[8];
    Unk_Owned* m_owned;
};
struct Unk_SendPage : Unk_Page {
    u8 pad_4[8];
    Unk_Wait* m_wait;
};
struct Unk_Save {
    u8 pad_0[0x14818];
    u8 m_mails[4];
};
struct Unk_SaveHolder {
    Unk_Save* m_save;
};
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_SaveHolder* m_holder;
    u8 pad_20[0x38];
    void* m_sound;
};
struct Unk_Scene {
    u8 pad_0[0x14];
    Unk_Game* m_game;
};
extern "C" {
bool f_DllHologramMail_00003118(void* list);
void f_DllHologramMail_000001C0(void* scene, const u32* handle);
void f_DllHologramMail_000001C8(u32 id);
void f_DllHologramMail_000001F0(u32, u32, u32);
void f_DllHologramMail_00000230(void* curtain, u32 a1);
u32 f_DllHologramMail_00000238(void* curtain);
u32 f_DllHologramMail_00000240(void* cover);
bool f_DllHologramMail_00000248(void* layout);
void f_DllHologramMail_00000250(void* a0);
bool f_DllHologramMail_00000258(const void* mails);
u8 f_DllHologramMail_00000260(const void* mails);
void f_DllHologramMail_00000268(void* sound, u32 a1);
bool f_DllHologramMail_00000270(u32 id);
}
namespace app {
namespace hologrammail {
class NetworkProc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    u8 pad_4[0x18];
    Unk_Scene* m_scene;
    Unk_NetView* m_view;
    void* unk_24;
    u8 pad_28[0x28];
    Unk_MailPage* m_mail;
    Unk_SendPage* m_send;
    u8 pad_58[4];
    Unk_Page* m_list;
};
}
}
extern "C" {
void f_DllHologramMail_00007F00(app::hologrammail::NetworkProc* me);
void f_DllHologramMail_00008514(app::hologrammail::NetworkProc* me);
void f_DllHologramMail_00008A58(Unk_Page* page);
}
//! DllHologramMail:0x00001770 f_DllHologramMail_00001770
static bool CloseCurtain(Unk_NetView* view) {
    switch (view->m_step) {
    default:
        f_DllHologramMail_000001F0(0, 0, 0);
    case 0:
        f_DllHologramMail_00000230(view->m_curtain, 1);
        view->m_step = 1;
        break;
    case 1:
        if (f_DllHologramMail_00000238(view->m_curtain)) {
            return true;
        }
        break;
    }
    return false;
}
static bool IsOld(Unk_Pages* pages) {
    return pages->m_frames++ > 3;
}
static bool IsClear(void* cover) {
    if (f_DllHologramMail_00000240(cover)) {
        return false;
    }
    return true;
}
static bool Close(Unk_NetView* view) {
    bool all = f_DllHologramMail_00003118(view->m_list);
    all &= CloseCurtain(view);
    all &= IsOld(view->m_pages);
    all &= IsClear(view->m_pages->m_cover);
    all &= f_DllHologramMail_00000248(view->m_pages->m_layout);
    return all;
}
static void SetState(Unk_Wait* wait, s32 state) {
    wait->m_state = state;
}
template <typename T>
static void Reset(T* page) {
    u32 none = 0;
    SetState(page->m_wait, none);
}
template <typename T>
static void Free(T*& page) {
    if (page != 0) {
        page->Free();
        page = 0;
    }
}
static void End(Unk_MailPage* page) {
    f_DllHologramMail_000001C0(page->m_scene, &page->m_handle);
    Reset(page);
    f_DllHologramMail_000001C8(0x10);
    if (page->m_owned != 0) {
        delete page->m_owned;
        page->m_owned = 0;
    }
}
static void Tell(Unk_Game* game) {
    if (f_DllHologramMail_00000258(game->m_holder->m_save->m_mails) ||
        f_DllHologramMail_00000260(game->m_holder->m_save->m_mails) == 1) {
        f_DllHologramMail_00000268(game->m_sound, 5);
    }
}
extern "C" u32 f_DllHologramMail_00001770(app::hologrammail::NetworkProc* me) {
    if (me->m_view != 0 && !Close(me->m_view)) {
        return 0;
    }
    f_DllHologramMail_00007F00(me);
    f_DllHologramMail_00008514(me);
    if (me->m_mail != 0) {
        End(me->m_mail);
        Free(me->m_mail);
    }
    if (me->m_list != 0) {
        f_DllHologramMail_00008A58(me->m_list);
        Free(me->m_list);
    }
    if (me->m_send != 0) {
        Reset(me->m_send);
        Free(me->m_send);
    }
    f_DllHologramMail_00000250(me->unk_24);
    Free(me->m_view);
    Tell(me->m_scene->m_game);
    if (f_DllHologramMail_00000270(1)) {
        f_DllHologramMail_000001C8(1);
    }
    return 1;
}
