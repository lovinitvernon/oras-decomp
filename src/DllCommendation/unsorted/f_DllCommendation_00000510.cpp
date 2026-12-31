// file: src/main/unsorted/_ZN3app12commendation4Proc3vf2Ev__DllCommendation_0x00000510.cpp
#include "types.h"
//! DllCommendation:0x00000510 _ZN3app12commendation4Proc3vf2Ev set=fpreg
// Class names are from the game's type information; other names are guesses.
struct Unk_Heaps { u32 unk_0; void* heap; };
struct Unk_Save { u8 pad_0[0x3418]; u8 trainer[4]; u8 pad_341C[0xF584 - 0x0]; u8 friends[4]; u8 pad_129A4[0x79C]; u8 records[4]; };
struct Unk_Game { Unk_Save* save; };
struct Unk_System { u8 pad_0[0x1C]; Unk_Game* game; };
struct Unk_Param {
    u8 kind;
    u8 start;
    s8 unk_2;
    u16 unk_4;
    u8 text[0x1A];
    u8 name[0x1A];
    u8 unk_3A;
    u8 unk_3B;
};
struct Unk_Upper { u32 count; u32 unk_4; u32 unk_8; s32 unk_C; u32 unk_10; };
struct Unk_Lower { u32 unk_0; u32 unk_4; const u32* parts; u32 count; u32 unk_10; u8 unk_14[4]; };
namespace app { namespace commendation { class Proc; } }
class t_DllCommendation_000021F8;
extern "C" {
Unk_System* f_DllCommendation_000001A0(app::commendation::Proc*);
void f_DllCommendation_000001A8(Unk_System*);
void* f_DllCommendation_000001B0(Unk_System*);
void* f_DllCommendation_000001B8(u32 size, void* heap);
void f_DllCommendation_000001C8(void*, Unk_Heaps*, u32);
void f_DllCommendation_000001D0(void*, Unk_Heaps*, u32, u32, const Unk_Upper*, u32, const Unk_Lower*, u32, u32, u32, u32, u32);
void f_DllCommendation_000001E0(void*, void*);
void f_DllCommendation_000001E8(void*, u32);
void f_DllCommendation_00000AE4(t_DllCommendation_000021F8*, u32, void*, void*, s32, u32, void*, u32, void*, u32, void*);
void f_DllCommendation_000001F0(u32, u32, u32);
void f_DllCommendation_000001F8(void*, u32, u32, u32, u32);
f32 f_DllCommendation_00000200(void*, u32, u32);
void f_DllCommendation_00000208(void*, u32, u32, f32);
bool f_DllCommendation_000008F4(t_DllCommendation_000021F8*);
}
static const u32 partsUpper[4] = {3, 4, 5, 2};
static const u32 partsLower[2] = {0, 1};
static const Unk_Upper upper = {200, 0, 0, -1, 0};
static const Unk_Lower lower[2] = {{0, 9, partsUpper, 4, 4, {0, 0, 1, 0}}, {0, 8, partsLower, 2, 2, {0, 1, 1, 0}}};
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllCommendation_000001B8(size, heap); }
class t_DllCommendation_000001D8 { public: t_DllCommendation_000001D8(u32, void*); u32 unk_0[4]; };
class t_DllCommendation_000001C0 {  // app::ui::UIView, known by its constructor
public:
    t_DllCommendation_000001C0(Unk_Heaps*, u32, u32);
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x14];
};
class Unk_Listener {
public:
    virtual void Listener_vf0();
};
class t_DllCommendation_000021F8 : public t_DllCommendation_000001C0, public Unk_Listener {
public:
    typedef void (t_DllCommendation_000021F8::*Step)();
    t_DllCommendation_000021F8(Unk_Heaps* heaps, void* game)
        : t_DllCommendation_000001C0(heaps, 0, 0), m_80(false), m_88(false), m_8C(0), m_90(heaps), m_94(game), m_98(0), m_9C(0), m_A0(0), m_A4(0) {
        f_DllCommendation_000001C8(this, heaps, 1);
        SetTables(heaps, 1);
        m_9C = new (heaps->heap) t_DllCommendation_000001D8(13, heaps->heap);
        f_DllCommendation_000001E0(this, static_cast<Unk_Listener*>(this));
        f_DllCommendation_000001E8(this, 0);
    }
    virtual void vf0();
    void SetTables(Unk_Heaps* heaps, const u32& upCount) {
        f_DllCommendation_000001D0(this, heaps, 0, 2, &upper, upCount, lower, 2, 0x30, 1, 0, 8);
    }
    void Clear() { m_time = 0; }
    void To(Step next) {
        m_step = next;
        m_time = 0;
    }
    Step m_step;
    bool m_80;
    u32 m_time;
    bool m_88;
    u32 m_8C;
    Unk_Heaps* m_90;
    void* m_94;
    u16 m_98;
    t_DllCommendation_000001D8* m_9C;
    void* m_A0;
    void* m_A4;
};
extern "C" const t_DllCommendation_000021F8::Step data_DllCommendation_00002000[2];
static void Start(Unk_Param* const& param, t_DllCommendation_000021F8* view) {
    switch (param->start) {
    default:
        f_DllCommendation_000001F0(0, 0, 0);
    case 0:
        f_DllCommendation_000001F8(view->unk_5C, 0, 3, 1, 1);
        f_DllCommendation_00000208(view->unk_5C, 0, 3, f_DllCommendation_00000200(view->unk_5C, 0, 3));
        view->To(data_DllCommendation_00002000[0]);
        break;
    case 1:
        view->To(data_DllCommendation_00002000[1]);
        f_DllCommendation_000001F8(view->unk_5C, 0, 3, 1, 1);
        f_DllCommendation_00000208(view->unk_5C, 0, 3, 0.0f);
        break;
    }
}
namespace app { namespace commendation {
class Proc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    u32 m_step;
    u8 pad_8[0x18];
    Unk_Heaps m_heaps;
    u8 pad_28[0x10];
    t_DllCommendation_000021F8* m_view;
    Unk_Param* m_param;
};
static void Open(Proc* me, void* const& friends, void* const& trainer, void* const& records) {
    f_DllCommendation_00000AE4(me->m_view, me->m_param->kind, friends, trainer, me->m_param->unk_2, me->m_param->unk_4, me->m_param->text, me->m_param->unk_3B, me->m_param->name, me->m_param->unk_3A, records);
}
static void Show(Proc* me) {
    void* friends = f_DllCommendation_000001A0(me)->game->save->friends;
    void* trainer = f_DllCommendation_000001A0(me)->game->save->trainer;
    Open(me, friends, trainer, f_DllCommendation_000001A0(me)->game->save->records);
}
u32 Proc::vf2() {
    switch (m_step) {
    case 0: {
        f_DllCommendation_000001A8(f_DllCommendation_000001A0(this));
        void* game = f_DllCommendation_000001B0(f_DllCommendation_000001A0(this));
        m_view = new (m_heaps.heap) t_DllCommendation_000021F8(&m_heaps, game);
        Show(this);
        Start(m_param, m_view);
        m_step++;
    }
    case 1:
        if (f_DllCommendation_000008F4(m_view)) {
            m_step++;
        }
        break;
    case 2:
        m_step = 0;
        return 1;
    }
    return 0;
}
} }
