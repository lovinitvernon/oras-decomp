// file: src/main/unsorted/_ZN5field10secretBase6layout24StateCursorMoveWithGoods3vf2Ev__DllFieldEventSecretBaseMyBasePc_0x000027C8.cpp
#include "types.h"
// Starts moving the cursor with a picked-up piece of goods. The class name is the game's; every other name is a guess.
struct Unk_Heap;
struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct Unk_Span { s32 unk_0; s32 unk_4; s32 unk_8; };
struct Unk_Layout { u8 pad_0[8]; Unk_Span span; };
struct Unk_BaseManager { u8 pad_0[0x2C]; Unk_Layout* m_layout; void* m_place; };
struct Unk_FieldRoot { u8 pad_0[0x1A0]; Unk_BaseManager* m_manager; };
struct Unk_Goods { u32 unk_0; u16 kind; u8 pad_6[0x12]; u8 way; };
struct Unk_GoodsOwner { u32 unk_0; Unk_Goods* goods; };
struct Unk_Screen { u8 pad_0[0x7C]; void* text; };
struct Unk_View { u8 pad_0[0x60]; Unk_Screen* screen; void* window; };
struct t_DllFieldEventSecretBaseMyBasePc_00000250 {
    t_DllFieldEventSecretBaseMyBasePc_00000250(u32 size, Unk_Heap* heap);
    u8 pad_0[0x10];
};
struct Unk_LayoutWork {
    u8 pad_0[0x2C];
    u32 x;
    u32 y;
    u8 pad_34[0x14];
    void* base;
    u8 pad_4C[0x18];
    void* strings;
    u8 pad_68[4];
    Unk_FieldRoot* field;
    u8 pad_70[4];
    Unk_View* view;
    Unk_Heap* heap;
};
extern "C" {
extern const Vec3 data_DllFieldEventSecretBaseMyBasePc_00000010;
Unk_GoodsOwner* f_DllFieldEventSecretBaseMyBasePc_000004A0(void*);
u32 f_DllFieldEventSecretBaseMyBasePc_000004A8(Unk_Goods*);
u32 f_DllFieldEventSecretBaseMyBasePc_000004B0(Unk_Goods*);
void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32, u32, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000410(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_00000440(void*, u32);
void f_DllFieldEventSecretBaseMyBasePc_000004B8(Unk_Goods*, const Vec3*);
void f_DllFieldEventSecretBaseMyBasePc_000004C0(void*);
void f_DllFieldEventSecretBaseMyBasePc_000002A8(u32, u32, u32);
void f_DllFieldEventSecretBaseMyBasePc_00003C04(Unk_LayoutWork*);
void f_DllFieldEventSecretBaseMyBasePc_000004C8(void*, Vec3*);
void f_DllFieldEventSecretBaseMyBasePc_000004D0(void*, Vec3*);
void f_DllFieldEventSecretBaseMyBasePc_000004D8(void*, const Vec3*);
void f_DllFieldEventSecretBaseMyBasePc_000004E0(void*, const Vec3*);
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, Unk_Heap* heap);
void f_DllFieldEventSecretBaseMyBasePc_000003C8(Unk_View*, s32);
void f_DllFieldEventSecretBaseMyBasePc_000003C0(Unk_View*, u32);
u32 f_DllFieldEventSecretBaseMyBasePc_00000360(Unk_Goods*);
void f_DllFieldEventSecretBaseMyBasePc_000004E8(Unk_View*, bool);
void f_DllFieldEventSecretBaseMyBasePc_000002B0(Unk_View*, u32);
void f_DllFieldEventSecretBaseMyBasePc_000003B8(Unk_View*, s32);
void* f_DllFieldEventSecretBaseMyBasePc_00000258(Unk_Screen*);
void* f_DllFieldEventSecretBaseMyBasePc_00000260(void*);
void f_DllFieldEventSecretBaseMyBasePc_00000198(void*, u32, void*);
void f_DllFieldEventSecretBaseMyBasePc_000001A0(void*, void*);
void f_DllFieldEventSecretBaseMyBasePc_000004F0(void*, bool);
bool f_DllFieldEventSecretBaseMyBasePc_000004F8(Unk_Layout*, Unk_GoodsOwner*, u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
//! DllFieldEventSecretBaseMyBasePc:0x000027C8 _ZN5field10secretBase6layout24StateCursorMoveWithGoods3vf2Ev set=fpreg
static Unk_BaseManager* GetManager(Unk_FieldRoot* field) {
    Unk_BaseManager* manager = field->m_manager;
    if (manager == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return manager;
}
static void SetX(Unk_LayoutWork* work, u32 x) {
    if (x - 3 < 0x22) {
        work->x = x;
    } else {
        f_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}
static void SetY(Unk_LayoutWork* work, u32 y) {
    if (y - 3 < 0x22) {
        work->y = y;
    } else {
        f_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}
static s32 GetWidth(const Unk_Span& span) {
    return span.unk_0 - span.unk_4 + span.unk_8;
}
static Vec3 Minus(const Vec3& a, const Vec3& b) {
    return Vec3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static void Move(Unk_LayoutWork* work, const Vec3* by) {
    f_DllFieldEventSecretBaseMyBasePc_000004D8(GetManager(work->field)->m_place, by);
}
static void Turn(Unk_LayoutWork* work, const Vec3* by) {
    f_DllFieldEventSecretBaseMyBasePc_000004E0(GetManager(work->field)->m_place, by);
}
static void Write(Unk_Screen* screen, void* const& strings) {
    void* text = screen->text;
    f_DllFieldEventSecretBaseMyBasePc_00000260(f_DllFieldEventSecretBaseMyBasePc_00000258(screen));
    f_DllFieldEventSecretBaseMyBasePc_00000198(text, 2, strings);
}
static Vec3 Times(const Vec3& a, f32 by) {
    return Vec3(a.x * by, a.y * by, a.z * by);
}
namespace field { namespace secretBase { namespace layout {
class StateCursorMoveWithGoods {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    ::Unk_LayoutWork* m_work;
    u8 pad_8[2];
    u16 m_x;
    u16 m_y;
    u8 m_way;
    void* m_strings;
    ::t_DllFieldEventSecretBaseMyBasePc_00000250* m_text;
    u8 m_step;
};
void StateCursorMoveWithGoods::vf2() {
    void* base = m_work->base;
    ::Unk_Goods* goods = f_DllFieldEventSecretBaseMyBasePc_000004A0(base)->goods;
    m_x = f_DllFieldEventSecretBaseMyBasePc_000004A8(goods);
    m_y = f_DllFieldEventSecretBaseMyBasePc_000004B0(goods);
    m_way = goods->way;
    f_DllFieldEventSecretBaseMyBasePc_00000410(GetManager(m_work->field)->m_place, 1);
    f_DllFieldEventSecretBaseMyBasePc_00000440(GetManager(m_work->field)->m_place, 1);
    f_DllFieldEventSecretBaseMyBasePc_000004B8(goods, &data_DllFieldEventSecretBaseMyBasePc_00000010);
    f_DllFieldEventSecretBaseMyBasePc_000004C0(base);
    SetX(m_work, m_x);
    SetY(m_work, m_y);
    f_DllFieldEventSecretBaseMyBasePc_00003C04(m_work);
    ::Vec3 from;
    ::Vec3 to;
    f_DllFieldEventSecretBaseMyBasePc_000004C8(GetManager(m_work->field)->m_place, &from);
    f_DllFieldEventSecretBaseMyBasePc_000004D0(base, &to);
    {
        ::Vec3 by = Minus(to, from);
        Move(m_work, &by);
    }
    {
        ::Vec3 by = Times(data_DllFieldEventSecretBaseMyBasePc_00000010, -1.0f);
        Turn(m_work, &by);
    }
    m_strings = m_work->strings;
    m_text = new (m_work->heap) ::t_DllFieldEventSecretBaseMyBasePc_00000250(0x80, m_work->heap);
    m_step = 0;
    ::Unk_View* view = m_work->view;
    ::Unk_Layout* layout = GetManager(m_work->field)->m_layout;
    f_DllFieldEventSecretBaseMyBasePc_000003C8(view, GetWidth(layout->span));
    f_DllFieldEventSecretBaseMyBasePc_000003C0(view, 1);
    f_DllFieldEventSecretBaseMyBasePc_000004E8(view, f_DllFieldEventSecretBaseMyBasePc_00000360(goods) != 0);
    f_DllFieldEventSecretBaseMyBasePc_000002B0(view, 0);
    f_DllFieldEventSecretBaseMyBasePc_000003B8(view, goods->kind);
    void* window = m_work->view->window;
    Write(view->screen, m_strings);
    f_DllFieldEventSecretBaseMyBasePc_000001A0(window, m_strings);
    f_DllFieldEventSecretBaseMyBasePc_000004F0(window, f_DllFieldEventSecretBaseMyBasePc_00000360(goods) != 0);
    if (!f_DllFieldEventSecretBaseMyBasePc_000004F8(layout, f_DllFieldEventSecretBaseMyBasePc_000004A0(base), 0xFF)) {
        f_DllFieldEventSecretBaseMyBasePc_00000440(GetManager(m_work->field)->m_place, 1);
    } else {
        f_DllFieldEventSecretBaseMyBasePc_00000440(GetManager(m_work->field)->m_place, 2);
    }
}
} } }
