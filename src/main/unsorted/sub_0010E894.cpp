// file: src/main/unsorted/sub_0010E894__0x0010E894.cpp
#include "types.h"
// Reads the tables of the message font and the rows of sounds from their archives. All names are guesses.
class Unk_Heap {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void* GetHeap();
};
extern "C" {
void* sub_0012BCA4(u32 id);
void* sub_0013FA78(u32 size, Unk_Heap* heap, u32 a2);
void* sub_001235A8(u32 size, void* heap);
void sub_0014EA9C(u32, u32, u32);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap, u32 kind) throw() {
    return sub_0013FA78(size, heap, kind);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return sub_001235A8(size, heap);
}
class t_0011CA2C {
public:
    t_0011CA2C(void* heap, u32 file, u32 mode);
    virtual ~t_0011CA2C();
    u8 pad_4[0x74];
};
struct Unk_Slots {
    void* m_data;
};
struct Unk_Row {
    u8 pad_0[0x14];
};
struct Unk_Tables {
    void* m_first;
    Unk_Slots m_slots;
    void* m_second;
    Unk_Slots m_more;
    Unk_Row m_rows[0x118];
};
extern "C" {
void* sub_00137A30(t_0011CA2C* archive, u32 id, void* work, Unk_Heap* heap, u32 align, u32* size);
u32 sub_0012FC88(Unk_Slots* slots, u32 index);
void sub_0012ADD4(u32 at, u32 value);
u32 sub_0011CA10(t_0011CA2C* archive, u32 id);
void* sub_0012BAFC(void* heap, u32 size);
void sub_00128E4C(t_0011CA2C* archive, u32 id, void* to);
void sub_00128E0C(Unk_Row* row, t_0011CA2C* archive, u32 id);
void sub_001EF9FC(Unk_Slots* slots, void* data);
extern const u16 data_00588750[0x1C];
}
//! 0x0010E894 sub_0010E894 set=fpreg
static t_0011CA2C* OpenRows(Unk_Heap* heap) {
    return new (heap->GetHeap()) t_0011CA2C(heap->GetHeap(), 0x25, 5);
}
static void Rows(Unk_Tables* me, Unk_Heap* heap) {
    t_0011CA2C* archive = OpenRows(heap);
    for (s32 i = 0; i < 0x118; i++) {
        sub_00128E0C(&me->m_rows[i], archive, static_cast<u16>(i));
    }
    delete archive;
}
extern "C" void sub_0010E894(Unk_Tables* me, Unk_Heap* heap, Unk_Heap* target) {
    u32 size;
    {
        void* work = sub_0012BCA4(0xC);
        t_0011CA2C* archive = new (heap, 1) t_0011CA2C(heap->GetHeap(), 0xB4, 5);
        me->m_first = sub_00137A30(archive, 0, work, target, 0x80, &size);
        if (size > 0x80000) {
            sub_0014EA9C(0, 0, 0);
        }
        sub_001EF9FC(&me->m_slots, me->m_first);
        delete archive;
    }
    for (u32 i = 0; i < 0x1C; i++) {
        sub_0012ADD4(static_cast<u8>(i), sub_0012FC88(&me->m_slots, data_00588750[i]));
    }
    {
        t_0011CA2C* archive = new (heap, 1) t_0011CA2C(heap->GetHeap(), 0xD, 1);
        size = sub_0011CA10(archive, 0x219);
        me->m_second = sub_0012BAFC(target->GetHeap(), size);
        sub_00128E4C(archive, 0x219, me->m_second);
        delete archive;
    }
    sub_001EF9FC(&me->m_more, me->m_second);
    Rows(me, heap);
}
