// file: src/main/unsorted/_ZN5field11secret_base21SecretBaseOtherPcProc3vf2Ev__DllFieldEventSecretBaseOthersBasePc_0x000018B8.cpp
#include "types.h"

// Makes everything the PC in someone else's secret base needs.
// The two class names are the game's own; every other name is a guess.
class Unk_Heap;
struct Unk_Saves { u8 pad_0[0x20400]; u8 m_bases[1]; };
struct Unk_SaveHolder { Unk_Saves* m_saves; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_SaveHolder* m_holder; };
struct Unk_BaseReader { u32 unk_0; u32 unk_4; };
struct Unk_FieldPart { u8 pad_0[0x18]; void* m_layout; u8 pad_1C[0xACC]; void* m_touch; };

extern "C" {
Unk_Game* f_DllFieldEventSecretBaseOthersBasePc_00000190();
void* f_DllFieldEventSecretBaseOthersBasePc_00000198(void* bases);
void f_DllFieldEventSecretBaseOthersBasePc_000002C0(Unk_BaseReader* reader, void* bases, void* base, u32 mode);
Unk_Heap* f_DllFieldEventSecretBaseOthersBasePc_000002C8(u32 id);
void* f_DllFieldEventSecretBaseOthersBasePc_000002D0(u32 size, Unk_Heap* heap);
void f_DllFieldEventSecretBaseOthersBasePc_000002E0(void* set, Unk_Heap* heap, Unk_Heap* device, void* allocator, void* other);
const void* f_DllFieldEventSecretBaseOthersBasePc_000002E8(u32 id);
Unk_FieldPart* f_DllFieldEventSecretBaseOthersBasePc_00000300(void* field);
void* f_DllFieldEventSecretBaseOthersBasePc_00000310(Unk_BaseReader* reader);
void f_DllFieldEventSecretBaseOthersBasePc_00000318(void* view, void* base, void* message, void* words);
void f_DllFieldEventSecretBaseOthersBasePc_00000320(Unk_BaseReader* reader);
}
inline void* operator new(u32 size, Unk_Heap* const& heap) throw() { return f_DllFieldEventSecretBaseOthersBasePc_000002D0(size, heap); }

// classes known by their constructors
class t_DllFieldEventSecretBaseOthersBasePc_000002D8 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000002D8(Unk_Heap* heap);
    u32 unk_0[3];
};
class t_DllFieldEventSecretBaseOthersBasePc_000002F0 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000002F0(const void* name, u32 id, Unk_Heap* heap, u32 mode, u32 flags);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseOthersBasePc_000002F8 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000002F8(u32 count, u32 length, Unk_Heap* heap);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseOthersBasePc_000001D0 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000001D0(u32 length, Unk_Heap* heap);
    u32 unk_0[4];
};
class t_DllFieldEventSecretBaseOthersBasePc_00000308 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_00000308(void* heaps, void* layout, void* touch);
    u32 unk_0[0x40];
};
typedef t_DllFieldEventSecretBaseOthersBasePc_000002D8 Unk_Allocator;
typedef t_DllFieldEventSecretBaseOthersBasePc_000002F0 Unk_Message;
typedef t_DllFieldEventSecretBaseOthersBasePc_000002F8 Unk_Words;
typedef t_DllFieldEventSecretBaseOthersBasePc_000001D0 Unk_Text;
typedef t_DllFieldEventSecretBaseOthersBasePc_00000308 Unk_PcView;
struct Unk_HeapSet { void* unk_0; Unk_Heap* m_heap; void* unk_8[3]; u32 unk_14; };

namespace field {
namespace secret_base {
class SecretBaseOtherPcProc {
public:
    virtual ~SecretBaseOtherPcProc();
    virtual bool vf2();
    u8 pad_4[0x18];
    void* m_field;
    u32 unk_20;
    Unk_HeapSet m_heaps;
    Unk_Heap* m_heap;
    Unk_Heap* m_device;
    Unk_Allocator* m_heapAllocator;
    Unk_Allocator* m_deviceAllocator;
    u8 pad_4C[0xC];
    Unk_Message* m_message;
    Unk_Words* m_words;
    Unk_Text* unk_60;
    Unk_Text* unk_64;
    Unk_Text* unk_68;
    Unk_Text* unk_6C[0x20];
    Unk_Text* unk_EC[0x20];
    Unk_Text* unk_16C;
    Unk_Text* unk_170;
    u8 pad_174[0xC4];
    Unk_PcView* m_view;
};
}
}
//! DllFieldEventSecretBaseOthersBasePc:0x000018B8 _ZN5field11secret_base21SecretBaseOtherPcProc3vf2Ev
namespace field {
namespace secret_base {
bool SecretBaseOtherPcProc::vf2() {
    void* bases = f_DllFieldEventSecretBaseOthersBasePc_00000190()->m_holder->m_saves->m_bases;
    Unk_BaseReader reader;
    f_DllFieldEventSecretBaseOthersBasePc_000002C0(&reader, bases, f_DllFieldEventSecretBaseOthersBasePc_00000198(bases), 0);
    m_heap = f_DllFieldEventSecretBaseOthersBasePc_000002C8(0x1EE);
    m_device = f_DllFieldEventSecretBaseOthersBasePc_000002C8(0x1EF);
    m_heapAllocator = new (m_heap) Unk_Allocator(m_heap);
    m_deviceAllocator = new (m_heap) Unk_Allocator(m_device);
    f_DllFieldEventSecretBaseOthersBasePc_000002E0(&m_heaps, m_heap, m_device, m_heapAllocator, m_deviceAllocator);
    m_message = new (m_heap) Unk_Message(f_DllFieldEventSecretBaseOthersBasePc_000002E8(8), 0x35, m_heap, 1, 5);
    m_words = new (m_heap) Unk_Words(8, 0x40, m_heap);
    unk_60 = new (m_heap) Unk_Text(0x40, m_heap);
    unk_64 = new (m_heap) Unk_Text(0x200, m_heap);
    unk_68 = new (m_heap) Unk_Text(0x20, m_heap);
    for (s32 i = 0; i < 0x20; i++) {
        unk_6C[i] = new (m_heap) Unk_Text(0x20, m_heap);
        unk_EC[i] = new (m_heap) Unk_Text(0x80, m_heap);
    }
    unk_16C = new (m_heap) Unk_Text(0x10, m_heap);
    unk_170 = new (m_heap) Unk_Text(0x10, m_heap);
    m_view = new (m_heaps.m_heap) Unk_PcView(&m_heaps, f_DllFieldEventSecretBaseOthersBasePc_00000300(m_field)->m_layout, f_DllFieldEventSecretBaseOthersBasePc_00000300(m_field)->m_touch);
    f_DllFieldEventSecretBaseOthersBasePc_00000318(m_view, f_DllFieldEventSecretBaseOthersBasePc_00000310(&reader), m_message, m_words);
    f_DllFieldEventSecretBaseOthersBasePc_00000320(&reader);
    return true;
}
}
}
