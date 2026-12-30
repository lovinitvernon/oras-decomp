// file: src/main/unsorted/f_DllField_000AB668.cpp
#include "types.h"
class Unk_Part { public: virtual void vf0(); virtual void Delete(); };
struct Unk_PageSlot { u32 id; void* page; };
struct Unk_PageList {
    Unk_PageSlot slots[8];
    u8 pad_40[0x24];
    void** current;
};
struct Unk_Files8 { u8 pad_0[0x14]; void* system; };
struct Unk_NaviWindow { void* window; u32 unk_4; };
struct Unk_NaviOwner {
    u32 unk_0;
    void** graphics;
    Unk_Files8* files;
    u8 pad_C[0x8C];
    Unk_NaviWindow windows[3];
};
extern "C" {
void f_DllField_00073C00(Unk_PageList* list);
void f_DllField_00000330(u32, u32, u32);
void* f_DllField_00002B18(void* random);
void f_DllField_00000240(void* memory);
bool f_DllField_00001E80(void* part);
bool f_DllField_00003B60(void* loader);
void f_DllField_00003B68(void* loader);
void* f_DllField_00003B70(void* loader);
void* f_DllField_000004F0(void* system);
bool f_DllField_00001990(void* files, void** file);
bool f_DllField_00003B38(void* files, void** file);
void f_DllField_000002D8(void* file);
bool f_DllField_00073B88(Unk_NaviOwner* owner, u32 id, u32 kind);
bool f_DllField_00073AF8(Unk_NaviOwner* owner, u32 id, u32 kind);
void f_DllField_00001368(void* graphics, void* window);
void f_DllField_00073A60(Unk_NaviOwner* owner, u32 id, u32 kind);
}
static inline void DropPart(Unk_Part*& part) {
    if (part != 0) {
        part->Delete();
        part = 0;
    }
}
static bool Find(Unk_PageList* list, void* page) {
    for (u32 i = 0; i < 8; i++) {
        if (list->slots[i].page == page) {
            if (list->slots[i].page == 0) {
                return false;
            }
            return true;
        }
    }
    return false;
}
static void Remove(Unk_PageList* list, void* page) {
    for (u32 i = 0; i < 8; i++) {
        if (list->slots[i].page == page) {
            Unk_PageSlot* slot = &list->slots[i];
            if (list->current == &slot->page) {
                list->current = 0;
            }
            list->slots[i].page = 0;
            f_DllField_00073C00(list);
            return;
        }
    }
    f_DllField_00000330(0, 0, 0);
}
static void DropWindow(Unk_NaviOwner* owner, u32 at) {
    if (owner->windows[at].window != 0) {
        f_DllField_00001368(*owner->graphics, owner->windows[at].window);
        owner->windows[at].window = 0;
    }
}
namespace field { namespace subscreen { namespace pmn {
class PMN_TvNavi {
public:
    u32 vf2(u32* step);
    u8 pad_0[8];
    u32 m_page;
    u32 unk_C;
    Unk_NaviOwner* m_owner;
    Unk_PageList* m_pages;
    u8 pad_18[0x24];
    Unk_Part* m_part3C;
    u8 pad_40[8];
    Unk_Part* m_part48;
    void* m_file;
    u32 unk_50;
    Unk_Part* m_part54;
    Unk_Part* m_part58;
    Unk_Part* m_part5C;
    u8 pad_60[8];
    void* m_random;
    u8 pad_6C[0x8C];
    Unk_Part* m_partF8;
    u8 pad_FC[8];
    void* m_loader;
};
static bool EndFiles(PMN_TvNavi* me) {
    if (me->m_partF8 != 0) {
        if (f_DllField_00001E80(me->m_partF8)) {
            return false;
        }
        DropPart(me->m_partF8);
    }
    if (me->m_loader != 0) {
        if (!f_DllField_00003B60(me->m_loader)) {
            return false;
        }
        f_DllField_00003B68(me->m_loader);
        if (me->m_loader != 0) {
            f_DllField_00000240(f_DllField_00003B70(me->m_loader));
            me->m_loader = 0;
        }
    }
    void* files = f_DllField_000004F0(me->m_owner->files->system);
    if (!f_DllField_00001990(files, &me->m_file) && !f_DllField_00003B38(files, &me->m_file)) {
        return false;
    }
    if (me->m_file != 0) {
        f_DllField_000002D8(me->m_file);
        me->m_file = 0;
    }
    DropPart(me->m_part48);
    return true;
}
//! DllField:0x000AB668 _ZN5field9subscreen3pmn10PMN_TvNavi3vf2EPj set=fpreg
u32 PMN_TvNavi::vf2(u32* step) {
    switch (*step) {
    case 0:
        if (Find(m_pages, &m_page)) {
            Remove(m_pages, &m_page);
        }
        DropPart(m_part5C);
        DropPart(m_part58);
        DropPart(m_part54);
        DropPart(m_part3C);
        if (m_random != 0) {
            f_DllField_00000240(f_DllField_00002B18(m_random));
            m_random = 0;
        }
        *step = 1;
    case 1:
        if (!EndFiles(this)) {
            break;
        }
        if (f_DllField_00073B88(m_owner, 0xF6, 0) && !f_DllField_00073AF8(m_owner, 0xF6, 0)) {
            *step = 3;
            break;
        }
        *step = 2;
    case 2:
        DropWindow(m_owner, 2);
        DropWindow(m_owner, 1);
        f_DllField_00073A60(m_owner, 0xF6, 0);
        *step = 0;
        return 1;
    case 3:
        if (f_DllField_00073AF8(m_owner, 0xF6, 0)) {
            *step = 2;
        }
        break;
    }
    return 0;
}
}}}
