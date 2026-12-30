// file: src/main/unsorted/_ZN3app7townmap14TrainerEyeViewC1EP13Unk_ViewParamPvS4_S4___DllTownmap_0x00009258.cpp
#include "types.h"
// The view of the trainers met on the town map. The class names are the game's; the fields and every other name are
// guesses.
struct Unk_ViewParam {
    u32 unk_0;
    void* m_heap;
    void* m_device;
};
struct Unk_Save { u8* m_data; };
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Save* m_save;
};
class t_DllTownmap_000004C8 {  // app::ui::UIView, known by its constructor
public:
    t_DllTownmap_000004C8(Unk_ViewParam* param, u32 a, u32 b);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllTownmap_000004C8();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x54];
    void SetOwner(void* owner) { m_owner = owner; }
    void* m_owner;
    u8 pad_5C[0x18];
};
class t_DllTownmap_000005C8 {  // a list, known by its constructor
public:
    t_DllTownmap_000005C8(u32 heap);
    u8 pad_0[0x18];
};
class t_DllTownmap_000008B8 {  // the icons, known by their constructor
public:
    t_DllTownmap_000008B8(void* heap, void* device, u32 count, u32 kind, u32 a);
    u8 pad_0[0x24];
};
struct t_001159A0 {  // the text of one trainer, known by its constructor
    t_001159A0();
    u8 pad_0[0x14];
};
struct Unk_TrainerPane {
    u32 pane;
    u32 pad_4[6];
};
extern "C" {
extern const Unk_TrainerPane data_DllTownmap_0000E1D0[];
u32 f_DllTownmap_000008B0(Unk_Game* game);
void f_DllTownmap_00008354(void* view, void* resource);
void f_DllTownmap_000008C0(t_DllTownmap_000008B8* icons);
void f_DllTownmap_000008C8(t_DllTownmap_000008B8* icons);
void f_DllTownmap_00008A04(void* view);
void* f_DllTownmap_000003F0(void* view, u32 screen);
void f_DllTownmap_000008D0(void* view, Unk_ViewParam* param, void* layout, const void* panes, u32 count);
void* f_DllTownmap_00000780(void* view);
void f_DllTownmap_00000778(void* view, u32 pane, u32 a, u32 b);
void f_DllTownmap_000008D8(void* list, u32 pane, u32 sound);
Unk_Game* f_DllTownmap_00000218();
u32 f_DllTownmap_000003D8(Unk_Game* game);
u32 f_DllTownmap_00000450(void* resource);
void* f_DllTownmap_000005D0(void* view);
void* f_DllTownmap_000005D8(void* resource, u32 index);
void* f_DllTownmap_000001D8(u32 size, void* heap);
void f_DllTownmap_000005E0(void* list, u32 a, void* pane, u32 b);
void f_DllTownmap_000005E8(void* list, u32 a);
void f_DllTownmap_000005F0(void* list, u32 a);
void f_DllTownmap_00005274(void* navi, u32 a, u32 b);
void f_DllTownmap_00000518(void* view, void* listener);
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllTownmap_000001D8(size, heap);
}
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
}
namespace tool {
struct PaneList {
    class CallBack {
    public:
        virtual void vf0();
        virtual void vf1();
        virtual void vf2();
        virtual void vf3();
    };
};
}
namespace townmap {
class NaviUtil {
public:
    NaviUtil(void* work, ::Unk_ViewParam* param, void* owner) : m_work(work), m_param(param), m_navOwner(owner) {
        m_84 = 0;
        m_90 = f_DllTownmap_000003D8(f_DllTownmap_00000218());
    }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    void* m_work;
    u32 m_84;
    ::Unk_ViewParam* m_param;
    void* m_navOwner;
    u32 m_90;
    ::t_DllTownmap_000005C8* m_94;
    void* m_98;
    void* m_9C;
    u8 pad_A0[8];
};
//! DllTownmap:0x00009258 _ZN3app7townmap14TrainerEyeViewC1EP13Unk_ViewParamPvS4_S4_ set=fpreg
class TrainerEyeView : public ::t_DllTownmap_000004C8, public ::app::ui::UIInputListener, public ::app::tool::PaneList::CallBack, public NaviUtil {
public:
    TrainerEyeView(::Unk_ViewParam* param, void* owner, void* work, void* resource);
    virtual ~TrainerEyeView();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    ::Unk_ViewParam* m_A8;
    bool m_AC;
    bool m_AD;
    bool m_AE;
    u8 pad_AF[0x3219];
    bool m_32C8;
    u8 pad_32C9[0x186B];
    u32 m_4B34;
    ::t_DllTownmap_000008B8* m_4B38;
    u8 pad_4B3C[0x1E4];
    ::t_001159A0 m_names[280];
};
TrainerEyeView::TrainerEyeView(::Unk_ViewParam* param, void* owner, void* work, void* resource)
    : t_DllTownmap_000004C8(param, 0, 0), NaviUtil(work, param, owner), m_A8(param), m_AC(false), m_AD(true), m_AE(false), m_32C8(false) {
    SetOwner(owner);
    m_4B34 = f_DllTownmap_000008B0(f_DllTownmap_00000218());
    f_DllTownmap_00008354(this, resource);
    u32 heap = f_DllTownmap_00000450(f_DllTownmap_000005D0(this));
    void* view = f_DllTownmap_000005D0(this);
    void* pane = f_DllTownmap_000005D8(view, 1);
    m_94 = new (m_param->m_heap) ::t_DllTownmap_000005C8(heap);
    f_DllTownmap_000005E0(m_94, 6, pane, 0);
    f_DllTownmap_000005E8(m_94, 0);
    f_DllTownmap_000005F0(m_94, 1);
    m_4B38 = new (m_A8->m_heap) ::t_DllTownmap_000008B8(m_A8->m_heap, m_A8->m_device, 30, m_4B34, 1);
    f_DllTownmap_000008C0(m_4B38);
    f_DllTownmap_000008C8(m_4B38);
    f_DllTownmap_00008A04(this);
    f_DllTownmap_000008D0(this, m_A8, f_DllTownmap_000003F0(this, 1), data_DllTownmap_0000E1D0, 30);
    void* list = f_DllTownmap_00000780(this);
    for (u32 i = 0; i < 30; i++) {
        f_DllTownmap_00000778(this, data_DllTownmap_0000E1D0[i].pane, 0, 0);
        f_DllTownmap_000008D8(list, data_DllTownmap_0000E1D0[i].pane, 0x60062);
    }
    f_DllTownmap_00005274(static_cast<NaviUtil*>(this), 0, 3);
    f_DllTownmap_00000518(this, static_cast< ::app::ui::UIInputListener*>(this));
}
}
}
