// file: src/main/unsorted/_ZN5field26EventSecretBaseGoodsLayout3vf3EPv__DllFieldEventSecretBaseMyBasePc_0x00006410.cpp
#include "Unk_Vector3.h"
// The class name is the game's; the other classes, the fields and their names are guesses.

struct Unk_Heap;
struct Unk_Place { u8 unk_0[0x38]; };
struct Unk_Map { u8 pad_0[0x7C]; void* unk_7C; };
struct Unk_Player { u8 pad_0[0xC]; void* unk_C; };
struct Unk_Field {
    u8 pad_0[0x10C];
    Unk_Map* map;
    u8 pad_110[0x90];
    void* unk_1A0;
};
extern "C" {
void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32, u32, u32);
void f_DllFieldEventSecretBaseMyBasePc_000002A8(u32, u32, u32);
Unk_Player* f_DllFieldEventSecretBaseMyBasePc_00000208(Unk_Field*);
void f_DllFieldEventSecretBaseMyBasePc_00000798(Unk_Place*, void*, Unk_Map*);
void f_DllFieldEventSecretBaseMyBasePc_000007A0(void*, Unk_Place*);
void f_DllFieldEventSecretBaseMyBasePc_000007A8(Unk_Place*, Vec3*);
Unk_Heap* f_DllFieldEventSecretBaseMyBasePc_00000730(u32);
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, Unk_Heap* heap);
const void* f_DllFieldEventSecretBaseMyBasePc_00000748(u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap);
}
class t_DllFieldEventSecretBaseMyBasePc_00000738 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000738(Unk_Heap*);
    u32 unk_0[3];
};
class t_DllFieldEventSecretBaseMyBasePc_00000750 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000750(const void*, u32, Unk_Heap*, bool, u32);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseMyBasePc_00000250 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000250(u32, Unk_Heap*);
    u32 unk_0[4];
};
class t_DllFieldEventSecretBaseMyBasePc_00000280 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000280(Unk_Heap*);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseMyBasePc_000007B0 {
public:
    t_DllFieldEventSecretBaseMyBasePc_000007B0();
    u8 unk_0[0x144];
};
typedef t_DllFieldEventSecretBaseMyBasePc_00000738 Unk_Allocator;
typedef t_DllFieldEventSecretBaseMyBasePc_00000750 Unk_Messages;
typedef t_DllFieldEventSecretBaseMyBasePc_00000250 Unk_Text;
typedef t_DllFieldEventSecretBaseMyBasePc_00000280 Unk_Words;
typedef t_DllFieldEventSecretBaseMyBasePc_000007B0 Unk_Goods;
class Unk_State {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
namespace field {
class EventSecretBaseGoodsLayout;
}
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00003ABC(field::EventSecretBaseGoodsLayout*);
extern "C" Unk_State* (*data_DllFieldEventSecretBaseMyBasePc_00007000)(field::EventSecretBaseGoodsLayout*);
//! DllFieldEventSecretBaseMyBasePc:0x00006410 _ZN5field26EventSecretBaseGoodsLayout3vf3EPv set=fpreg
namespace field {
class EventSecretBaseGoodsLayout {
public:
    void vf3(void* a1);

    u8 pad_0[0x18];
    Unk_State* m_state;
    u8 pad_1C[0x10];
    s32 m_x;
    s32 m_z;
    u8 pad_34[0x14];
    Unk_Goods* m_goods;
    Unk_Messages* m_messages;
    Unk_Messages* m_names;
    Unk_Words* m_words;
    Unk_Text* m_text;
    Unk_Text* m_longText;
    u32 unk_60;
    Unk_Text* m_name;
    u32 unk_68;
    Unk_Field* m_field;
    void* unk_70;
    u32 unk_74;
    Unk_Heap* m_heap;
    Unk_Heap* m_deviceHeap;
    Unk_Allocator* m_allocator;
    Unk_Allocator* m_deviceAllocator;
};
template <class T>
static void Put(T*& to, T* made) {
    to = made;
}
static void SetCell(s32* to, s32 at) {
    if (static_cast<u32>(at - 3) < 0x22) {
        *to = at;
    } else {
        f_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
    }
}
void EventSecretBaseGoodsLayout::vf3(void* a1) {
    unk_70 = a1;
    if (m_field == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    if (m_field->unk_1A0 == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    Unk_Place place;
    void* player = f_DllFieldEventSecretBaseMyBasePc_00000208(m_field)->unk_C;
    Unk_Map* map = m_field->map;
    f_DllFieldEventSecretBaseMyBasePc_00000798(&place, map->unk_7C, map);
    f_DllFieldEventSecretBaseMyBasePc_000007A0(player, &place);
    Unk_Vector3 cell(0.0f, 0.0f, 0.0f);
    f_DllFieldEventSecretBaseMyBasePc_000007A8(&place, &cell);
    SetCell(&m_x, static_cast<s32>(cell.x));
    SetCell(&m_z, static_cast<s32>(cell.z));
    f_DllFieldEventSecretBaseMyBasePc_00003ABC(this);
    m_heap = f_DllFieldEventSecretBaseMyBasePc_00000730(8);
    m_deviceHeap = f_DllFieldEventSecretBaseMyBasePc_00000730(9);
    Put(m_allocator, new (m_heap) Unk_Allocator(m_heap));
    Put(m_deviceAllocator, new (m_heap) Unk_Allocator(m_deviceHeap));
    Put(m_goods, new (m_heap) Unk_Goods());
    Put(m_messages, new (m_heap) Unk_Messages(f_DllFieldEventSecretBaseMyBasePc_00000748(8), 0x35, m_heap, true, 5));
    Put(m_names, new (m_heap) Unk_Messages(f_DllFieldEventSecretBaseMyBasePc_00000748(8), 0x38, m_heap, true, 5));
    Put(m_words, new (m_heap) Unk_Words(m_heap));
    Put(m_text, new (m_heap) Unk_Text(0x100, m_heap));
    Put(m_longText, new (m_heap) Unk_Text(0x100, m_heap));
    Put(m_name, new (m_heap) Unk_Text(0x20, m_heap));
    m_state = data_DllFieldEventSecretBaseMyBasePc_00007000(this);
    m_state->vf2();
}
}
