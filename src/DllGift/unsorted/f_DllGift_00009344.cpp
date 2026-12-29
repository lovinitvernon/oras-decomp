// file: src/main/unsorted/_ZN6netapp4gift14WonderGiftViewD1Ev__DllGift_0x00009344.cpp
#include "types.h"

// The view of the wonder gift screen. The class name is the game's; fields and the other names are guesses.
class t_DllGift_00000AF0 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllGift_00000AF0();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x58];
    void* m_screen;
    u8 pad_60[0x14];
};
extern "C" {
void f_DllGift_00000188(void* memory);
void f_DllGift_000001A8(void* cursor, u32 on);
void f_DllGift_00000250(void* screen);
void f_DllGift_00000258(void* view, u32 on);
void f_DllGift_000007F0(void* model, void* motion);
void f_DllGift_000007F8(void* anime, u32 a1);
void f_DllGift_000008F0(void* scene, void* node);
void f_DllGift_00000AA0(void* model);
void f_DllGift_00000AB0(void* scene);
void f_DllGift_00000AB8(void* scene);
void f_DllGift_00000AC0(void* scene);
void f_DllGift_00000AC8(void* scene);
void f_DllGift_00000AD0(void* list);
void f_DllGift_00000AD8(void* list);
void f_DllGift_00000AE0(void* view);
void f_DllGift_00000AE8(void* view);
}
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_Listener();
};
class t_DllGift_00000240 {  // known by its destructor
public:
    ~t_DllGift_00000240();
    void operator delete(void* memory) { f_DllGift_00000188(memory); }
};
class t_DllGift_00000AA8 {  // known by its destructor
public:
    ~t_DllGift_00000AA8();
    void operator delete(void* memory) { f_DllGift_00000188(memory); }
};
struct Unk_Scene : Unk_Owned { u8 pad_4[0x34]; void* m_root; };

namespace netapp {
namespace gift {
class WonderGiftView : public ::t_DllGift_00000AF0 {
public:
    virtual ~WonderGiftView();
    u8 pad_74[0xC];
    Unk_Owned* unk_80;
    Unk_Owned* unk_84;
    Unk_Owned* unk_88;
    t_DllGift_00000240* unk_8C;
    u8 pad_90[4];
    Unk_Owned* unk_94;
    Unk_Owned* unk_98;
    Unk_Scene* m_scene;
    t_DllGift_00000AA8* m_model;
    void* m_motion;
    u8 unk_A8;
    u8 unk_A9;
    Unk_Owned* unk_AC;
    Unk_Owned* unk_B0;
    u8 pad_B4[0x2C];
    Unk_Owned* unk_E0;
    Unk_Owned* unk_E4;
    u8 pad_E8[4];
    Unk_Listener* unk_EC;
    Unk_Owned* unk_F0;
    u8 pad_F4[4];
    Unk_Owned* unk_F8[5];
    Unk_Owned* unk_10C[5];
    u8 pad_120[0x14];
    u8 m_anime[0xF0];
    u8 unk_224;
};
}
}
//! DllGift:0x00009344 _ZN6netapp4gift14WonderGiftViewD1Ev set=fpreg
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static inline void Drop(Unk_Owned*& list) {
    if (list != 0) {
        f_DllGift_00000AD0(list);
        f_DllGift_00000AD8(list);
        SafeDelete(list);
    }
}
static void End0(netapp::gift::WonderGiftView* view) {
    if (view->unk_EC != 0) {
        f_DllGift_000001A8(view->unk_EC, 1);
    }
    f_DllGift_00000258(view, 1);
    view->unk_224 = 1;
}
namespace netapp {
namespace gift {
WonderGiftView::~WonderGiftView() {
    for (u32 i = 0; i < 5; i++) {
        if (unk_F8[i] != 0) {
            f_DllGift_000008F0(m_scene->m_root, unk_F8[i]);
            if (unk_F8[i] != 0) {
                delete unk_F8[i];
                unk_F8[i] = 0;
            }
            if (unk_10C[i] != 0) {
                delete unk_10C[i];
                unk_10C[i] = 0;
            }
        }
    }
    SafeDelete(unk_F0);
    SafeDelete(unk_8C);
    SafeDelete(unk_E4);
    SafeDelete(unk_E0);
    End0(this);
    if (m_model != 0) {
        if (m_motion != 0) {
            f_DllGift_000007F0(m_model, m_motion);
            m_motion = 0;
            f_DllGift_000007F8(m_anime, 0);
        }
        unk_A9 = 0;
        f_DllGift_00000AA0(m_model);
        SafeDelete(m_model);
    }
    SafeDelete(unk_AC);
    SafeDelete(unk_B0);
    if (m_scene != 0) {
        f_DllGift_00000AB0(m_scene);
        f_DllGift_00000AB8(m_scene);
        f_DllGift_00000AC0(m_scene);
        f_DllGift_00000AC8(m_scene);
        SafeDelete(m_scene);
    }
    SafeDelete(unk_EC);
    SafeDelete(unk_88);
    SafeDelete(unk_94);
    SafeDelete(unk_98);
    f_DllGift_00000250(m_screen);
    Drop(unk_80);
    Drop(unk_84);
    f_DllGift_00000AE0(this);
    f_DllGift_00000AE8(this);
}
}
}
