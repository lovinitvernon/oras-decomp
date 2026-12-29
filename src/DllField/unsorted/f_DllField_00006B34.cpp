// file: src/main/unsorted/_ZN3app11secret_base23SubWindowSecretBaseProc3vf2Ev__DllField_0x00006B34.cpp
#include "types.h"
// Struct and field names are guesses.
struct Unk_Heap;
struct Unk_Pair { void* first; void* second; };
class Unk_Object;
//! DllField:0x00006B34 _ZN3app11secret_base23SubWindowSecretBaseProc3vf2Ev
extern "C" {
Unk_Heap* f_DllField_00000278(u32);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000288(void*, Unk_Heap*, Unk_Heap*, void*, void*);
void f_DllField_000002A0(void*, void*, u32);
void f_DllField_000065E4(void*, void*, void*);
void f_DllField_00093AA0(void*);
void f_DllField_000002B8(void*, u32, void*);
void f_DllField_000002C0(void*, void*);
}
inline void* operator new(u32 size, Unk_Heap* const& heap) throw() { return f_DllField_000001F8(size, heap); }
class t_DllField_00000280 {
public:
    t_DllField_00000280(Unk_Heap* heap);
    u32 unk_0[3];
};
class t_DllField_00000290 {
public:
    t_DllField_00000290(u32 length, Unk_Heap* heap);
    u32 unk_0[4];
};
struct Unk_HeapSet { void* unk_0; Unk_Heap* m_heap; void* unk_8[3]; u32 unk_14; };
class t_DllField_00000298 {
public:
    t_DllField_00000298(void* heaps, u32 a, u32 b);
    virtual void vf0();
    u8 pad_4[0x70];
};
struct Unk_FieldScreen { u8 pad_0[0x18]; void* m_layout; u8 pad_1C[0xACC]; void* m_touch; };
struct Unk_Field { u8 pad_0[0x100]; Unk_FieldScreen* m_screen; };
struct Unk_Game { u8 pad_0[0x48]; Unk_Field* m_field; };
extern "C" Unk_Game* f_DllField_000002A8();
extern "C" Unk_FieldScreen* f_DllField_000E5D98(Unk_Field*);  // reads +0x100
class t_DllField_000002B0 {
public:
    t_DllField_000002B0(void* heaps, void* layout, void* touch);
    u32 unk_0[0x40];
};
static void* Touch(Unk_Field* field) {
    return f_DllField_000E5D98(field)->m_touch;
}
namespace app {
namespace secret_base {
class View_Lower : public t_DllField_00000298 {
public:
    View_Lower(void* heaps, void* touch, Unk_Pair owner) : t_DllField_00000298(heaps, 0, 0), m_owner(owner), unk_80(0) {
        unk_84 = m_owner.first == 0;
        unk_85 = m_owner.second == 0;
        unk_86 = true;
        m_cursor = -1;
        unk_8C = 0;
        unk_8D = 0;
        unk_8E = 1;
        unk_90 = 0;
        unk_94 = 0;
        f_DllField_000002A0(this, heaps, 0);
        f_DllField_000065E4(this, heaps, touch);
    }
    virtual void vf0();
    void SetCursor(s32 to) { m_cursor = to; f_DllField_00093AA0(this); }
    void Set8C(u8 to) { unk_8C = to; f_DllField_00093AA0(this); }
    void Set8D(u8 to) { unk_8D = to; f_DllField_00093AA0(this); }
    void Set8E(u8 to) { unk_8E = to; f_DllField_00093AA0(this); }
    void Set90(u32 to) { unk_90 = to; f_DllField_00093AA0(this); }
    void Set94(u8 to) { unk_94 = to; f_DllField_00093AA0(this); }
    Unk_Pair m_owner;
    void* m_text;
    void* unk_80;
    bool unk_84;
    bool unk_85;
    bool unk_86;
    s32 m_cursor;
    u8 unk_8C;
    u8 unk_8D;
    u8 unk_8E;
    u32 unk_90;
    u8 unk_94;
};
class SubWindowSecretBaseProc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    u8 pad_4[0x18];
    Unk_Field* m_field;
    u32 unk_20;
    Unk_HeapSet m_heaps;
    Unk_Heap* m_heap;
    Unk_Heap* m_device;
    t_DllField_00000280* m_heapAllocator;
    t_DllField_00000280* m_deviceAllocator;
    Unk_Pair m_owner;
    u32 unk_54[2];
    t_DllField_00000290* m_text;
    View_Lower* m_lower;
    t_DllField_000002B0* m_upper;
    s32 unk_68;
    u8 unk_6C;
    u8 unk_6D;
    u8 unk_6E;
    u32 unk_70;
    u8 unk_74;
};
bool SubWindowSecretBaseProc::vf2() {
    m_heap = f_DllField_00000278(0x1EE);
    m_device = f_DllField_00000278(0x1EF);
    m_heapAllocator = new (m_heap) t_DllField_00000280(m_heap);
    m_deviceAllocator = new (m_heap) t_DllField_00000280(m_device);
    f_DllField_00000288(&m_heaps, m_heap, m_device, m_heapAllocator, m_deviceAllocator);
    m_text = new (m_heap) t_DllField_00000290(0x20, m_heap);
    m_lower = new (m_heaps.m_heap) View_Lower(&m_heaps, Touch(m_field), m_owner);
    m_lower->SetCursor(unk_68);
    m_lower->Set8C(unk_6C);
    m_lower->Set8D(unk_6D);
    m_lower->Set8E(unk_6E);
    m_lower->Set90(unk_70);
    m_lower->Set94(unk_74);
    m_upper = new (m_heaps.m_heap) t_DllField_000002B0(&m_heaps, f_DllField_000E5D98(f_DllField_000002A8()->m_field)->m_layout, f_DllField_000E5D98(f_DllField_000002A8()->m_field)->m_touch);
    f_DllField_000002B8(m_lower->m_text, 2, m_text);
    f_DllField_000002C0(m_upper, m_text);
    return true;
}
}
}
