// file: src/main/unsorted/_ZN5field10secretBase6layout14StateStartFade3vf4Ev__DllFieldEventSecretBaseMyBasePc_0x00001950.cpp
#include "types.h"
// Opens the secret base layout: hides the actors, makes the new camera and waits for the fade. StateStartFade is the
// game's name; every other name is a guess.
struct Unk_Heap;
struct Unk_Span { s32 unk_0; s32 unk_4; s32 unk_8; };
struct Unk_Layout { u8 pad_0[8]; Unk_Span span; };
struct Unk_BaseManager { u8 pad_0[0x2C]; Unk_Layout* m_layout; void* m_place; };
struct Unk_FieldRoot {
    u8 pad_0[0x1A0];
    Unk_BaseManager* m_manager;
    u8 pad_1A4[0x54];
    void* m_place;
};
struct Unk_ProcGame;
struct t_DllFieldEventSecretBaseMyBasePc_000003F0 {
    t_DllFieldEventSecretBaseMyBasePc_000003F0(Unk_ProcGame* game, u32 a2, u32 a3, u32 a4, u32 a5);
    u8 pad_0[0x64];
    void* m_window;
    u8 pad_68[0x10];
};
typedef t_DllFieldEventSecretBaseMyBasePc_000003F0 Unk_View;
struct Unk_LayoutWork {
    void SetChanged(s32 changed) { m_isChanged = changed ? 1 : 0; }
    u8 pad_0[0x68];
    void* m_place;
    Unk_FieldRoot* m_field;
    void* m_game;
    Unk_View* m_view;
    u8 pad_78[0x10];
    s8 m_isChanged;
};
struct Unk_CameraMode {
    void Set(u16 mode) { m_mode = mode; }
    u16 m_mode;
};
struct Unk_Camera { u8 pad_0[0xBC8]; Unk_CameraMode m_mode; };
struct Unk_ProcSettings { u8 pad_0[0x20]; u8 unk_20; };
struct Unk_ProcManager { u8 pad_0[9]; u8 m_isBusy; };
struct Unk_ProcGame { u8 pad_0[0x174]; void* m_debug; };
struct Unk_ProcOwner { Unk_ProcManager* m_manager; Unk_ProcGame* m_game; u32 unk_8; Unk_Heap* m_heap; u32 unk_10; u8 m_isStarted; };
struct Unk_Actors { u8 pad_0[0x36C0]; void* m_effects; };
extern "C" {
u32 f_DllFieldEventSecretBaseMyBasePc_000001A8();
void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a0, u32 a1, u32 a2);
Unk_Camera* f_DllFieldEventSecretBaseMyBasePc_000001F0(Unk_FieldRoot* field);
Unk_ProcOwner* f_DllFieldEventSecretBaseMyBasePc_000001E0(Unk_FieldRoot* field);
void f_DllFieldEventSecretBaseMyBasePc_000003B8(Unk_View*, s32);
void f_DllFieldEventSecretBaseMyBasePc_000003C0(Unk_View*, u32);
void f_DllFieldEventSecretBaseMyBasePc_000003C8(Unk_View*, s32);
Unk_Actors* f_DllFieldEventSecretBaseMyBasePc_000001F8(Unk_FieldRoot* field);
void* f_DllFieldEventSecretBaseMyBasePc_00000220(void* actors, u32* at, u32 a2);
bool f_DllFieldEventSecretBaseMyBasePc_000003D0(void* actor, u32 flag);
void f_DllFieldEventSecretBaseMyBasePc_000002A8(u32, u32, u32);
void f_DllFieldEventSecretBaseMyBasePc_000003D8(void* actor, u32 flag);
void* f_DllFieldEventSecretBaseMyBasePc_000003E0(void* a0, u32 a1, u32* a2, u32 a3);
void f_DllFieldEventSecretBaseMyBasePc_000003E8(void* a0, u32 a1);
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, Unk_Heap* heap);
Unk_ProcSettings* f_DllFieldEventSecretBaseMyBasePc_000003F8(Unk_ProcManager* manager);
void f_DllFieldEventSecretBaseMyBasePc_00000400(Unk_ProcOwner* owner, Unk_ProcSettings* settings);
Unk_View* f_DllFieldEventSecretBaseMyBasePc_00000408(Unk_ProcManager* manager, void* proc);
void f_DllFieldEventSecretBaseMyBasePc_00000410(void* a0, u32 a1);
void f_DllFieldEventSecretBaseMyBasePc_00003ABC(Unk_LayoutWork*);
bool f_DllFieldEventSecretBaseMyBasePc_00000230(void* owner);
void f_DllFieldEventSecretBaseMyBasePc_000002F8(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000418(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000300(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000420(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000428(void*, u32, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000430(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000438(void* layout, Unk_FieldRoot* field);
void f_DllFieldEventSecretBaseMyBasePc_00000240(u32 kind, u32 frames);
void f_DllFieldEventSecretBaseMyBasePc_00002240();
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
//! DllFieldEventSecretBaseMyBasePc:0x00001950 _ZN5field10secretBase6layout14StateStartFade3vf4Ev set=fpreg
static Unk_BaseManager* GetManager(Unk_FieldRoot* field) {
    Unk_BaseManager* manager = field->m_manager;
    if (manager == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return manager;
}
static Unk_View* MakeView(Unk_ProcOwner* owner) {
    Unk_View* view;
    if (!owner->m_manager->m_isBusy) {
        view = new (owner->m_heap) t_DllFieldEventSecretBaseMyBasePc_000003F0(owner->m_game, 0, 0, 0, 0);
        Unk_ProcSettings* settings = f_DllFieldEventSecretBaseMyBasePc_000003F8(owner->m_manager);
        settings->unk_20 = 1;
        owner->m_isStarted = 1;
        if (owner->m_game->m_debug != 0) {
            f_DllFieldEventSecretBaseMyBasePc_00000400(owner, settings);
        }
        return f_DllFieldEventSecretBaseMyBasePc_00000408(owner->m_manager, view);
    }
    return 0;
}
static void Keep(Unk_LayoutWork* work, void* place) {
    work->m_place = place;
}
static s32 GetWidth(const Unk_Span& span) {
    return span.unk_0 - span.unk_4 + span.unk_8;
}
namespace field { namespace secretBase { namespace layout {
class StateStartFade {
public:
    virtual void vf0();
    const void* vf4();
    ::Unk_LayoutWork* m_work;
    u8 m_step;
};
const void* StateStartFade::vf4() {
    switch (m_step) {
    case 0:
        if (f_DllFieldEventSecretBaseMyBasePc_000001A8()) {
            ::Unk_FieldRoot* field = m_work->m_field;
            ::Unk_Layout* layout = GetManager(m_work->m_field)->m_layout;
            Keep(m_work, field->m_place);
            field->m_place = GetManager(m_work->m_field)->m_place;
            f_DllFieldEventSecretBaseMyBasePc_000001F0(field)->m_mode.Set(2);
            ::Unk_View* view = MakeView(f_DllFieldEventSecretBaseMyBasePc_000001E0(field));
            f_DllFieldEventSecretBaseMyBasePc_000003B8(view, -1);
            f_DllFieldEventSecretBaseMyBasePc_000003C0(view, 0);
            f_DllFieldEventSecretBaseMyBasePc_000003C8(view, GetWidth(layout->span));
            m_work->m_view = view;
            void* actors = f_DllFieldEventSecretBaseMyBasePc_000001F8(field);
            u32 at = 0;
            do {
                void* actor = f_DllFieldEventSecretBaseMyBasePc_00000220(actors, &at, 0);
                if (actor == 0) {
                    break;
                }
                if (f_DllFieldEventSecretBaseMyBasePc_000003D0(actor, 4)) {
                    f_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
                }
                if (f_DllFieldEventSecretBaseMyBasePc_000003D0(actor, 0x1000000)) {
                    f_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
                }
                f_DllFieldEventSecretBaseMyBasePc_000003D8(actor, 4);
                f_DllFieldEventSecretBaseMyBasePc_000003D8(actor, 0x1000000);
            } while (at < 0x63);
            void* effects = f_DllFieldEventSecretBaseMyBasePc_000001F8(field)->m_effects;
            u32 next = 0;
            while (f_DllFieldEventSecretBaseMyBasePc_000003E0(effects, 0, &next, 0)) {
                f_DllFieldEventSecretBaseMyBasePc_000003E8(effects, next - 1);
            }
            f_DllFieldEventSecretBaseMyBasePc_00000410(GetManager(m_work->m_field)->m_place, 1);
            f_DllFieldEventSecretBaseMyBasePc_00003ABC(m_work);
            m_work->SetChanged(0);
            m_step = 1;
        }
        break;
    case 1: {
        ::Unk_FieldRoot* field = m_work->m_field;
        if (f_DllFieldEventSecretBaseMyBasePc_00000230(f_DllFieldEventSecretBaseMyBasePc_000001E0(field))) {
            void* window = m_work->m_view->m_window;
            f_DllFieldEventSecretBaseMyBasePc_000002F8(window, 0);
            f_DllFieldEventSecretBaseMyBasePc_00000418(window, 0);
            f_DllFieldEventSecretBaseMyBasePc_00000300(window, 0);
            f_DllFieldEventSecretBaseMyBasePc_00000420(window, 0);
            f_DllFieldEventSecretBaseMyBasePc_00000428(window, 0, 0);
            f_DllFieldEventSecretBaseMyBasePc_00000430(window, 0);
            f_DllFieldEventSecretBaseMyBasePc_00000438(GetManager(m_work->m_field)->m_layout, field);
            f_DllFieldEventSecretBaseMyBasePc_00000240(2, 8);
            m_step = 2;
        }
        break;
    }
    case 2:
        if (f_DllFieldEventSecretBaseMyBasePc_000001A8()) {
            m_step = 3;
        }
        break;
    case 3:
        return reinterpret_cast<const void*>(f_DllFieldEventSecretBaseMyBasePc_00002240);
    }
    return 0;
}
} } }
