// file: src/main/unsorted/f_DllBag_0000F2F4__DllBag_0x0000F2F4.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Names are guesses; only the offsets are known.
struct Unk_Member;
struct Unk_BagSetup {
    u8 m_00[0x30];
    void* m_items;
};
struct Unk_BagRoot {
    u8 m_00[8];
    void* m_layout;
    u8 m_0c[0x4c];
    void* m_touch;
};
struct Unk_BagWork {
    Unk_BagRoot* m_root;
    u8 m_04[0x36];
    u8 m_moving;
    u8 m_3b[0x11];
    u16 m_item;
    u8 m_4e[0xa];
    Unk_Member* m_member;
    u16 m_oldItem;
    s8 m_index;
    u8 m_5f[0xb5];
    u8 m_message[0x14];
    u32 m_answer;
};
struct Unk_BagPart {
    Unk_BagSetup* m_setup;
    u8 m_04[0xc];
    void* m_team;
    u8 m_14[0x20];
    u32 m_mode;
};
struct Unk_BagStep {
    u8 m_00[8];
    Unk_BagPart m_part;
    u8 m_40[0x18];
    Unk_BagWork* m_work;
    u8 m_5c[4];
    void* m_heap;
};
struct Unk_BagRow {
    u32 m_00[2];
    u32 m_pane;
    u32 m_0c[7];
};
extern "C" {
void f_DllBag_00000248(void*, u32, u32, const Unk_Vector3*);
void f_DllBag_0000AAC0(Unk_BagStep*, u32);
void f_DllBag_000003B8(Unk_Member*, u16);
void f_DllBag_000003A8(void*, u16, u32, void*);
void f_DllBag_0000C824(Unk_BagStep*, u16);
void f_DllBag_000008D8(void*, u16, u32, void*);
void f_DllBag_00000218(u32, u32, u32);
void f_DllBag_000001E8(void*, u32, u32, u32);
void f_DllBag_0000C104(Unk_BagStep*, u32);
void f_DllBag_0000CA88(Unk_BagStep*);
void f_DllBag_0000C0A0(Unk_BagStep*);
u32 f_DllBag_000005A0(Unk_Member*, u16);
u32 f_DllBag_000003F8(Unk_Member*);
void f_DllBag_00008DEC(Unk_BagStep*, s8, u32, u32, u32);
void f_DllBag_000005A8(Unk_Member*, u32);
void f_DllBag_000005B0(void*, Unk_Member*, u32);
u32 f_DllBag_00000400(Unk_Member*);
void f_DllBag_0000BEFC(Unk_BagRoot*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_0000890C(Unk_BagStep*, void*);
void f_DllBag_0000C990(Unk_BagRoot*, u32);
u32 f_DllBag_00009DD0(Unk_BagStep*);
extern const Unk_BagRow data_DllBag_000153A4[6];
}

//! DllBag:0x0000F2F4 f_DllBag_0000F2F4 set=fpreg
static void MoveAway(Unk_BagRoot* root) {
    Unk_Vector3 place(-320.0f, 0.0f, 0.0f);
    f_DllBag_00000248(root->m_layout, 1, 0xB0, &place);
}
static void ShowRow(Unk_BagRoot* root, u32 index, u32 on) {
    if (index >= 6) {
        f_DllBag_00000218(0, 0, 0);
        index = 0;
    }
    f_DllBag_000001E8(root->m_layout, 1, data_DllBag_000153A4[index].m_pane, on);
}
static u32 Wait(Unk_BagStep* self) {
    Unk_BagWork* work = self->m_work;
    f_DllBag_0000BEFC(work->m_root, 0);
    f_DllBag_000001E0(work->m_root->m_touch, 0);
    work->m_answer = 0;
    return 0x22;
}
extern "C" u32 f_DllBag_0000F2F4(Unk_BagStep* self) {
    Unk_BagPart* part = &self->m_part;
    Unk_BagWork* work = self->m_work;
    MoveAway(work->m_root);
    u32 item = work->m_item;
    f_DllBag_0000AAC0(self, 0);
    f_DllBag_000003B8(work->m_member, work->m_item);
    f_DllBag_000003A8(part->m_setup->m_items, work->m_item, 1, self->m_heap);
    f_DllBag_0000C824(self, work->m_item);
    if (work->m_oldItem != 0) {
        f_DllBag_000008D8(part->m_setup->m_items, work->m_oldItem, 1, self->m_heap);
        f_DllBag_0000C824(self, work->m_oldItem);
    }
    ShowRow(work->m_root, work->m_index, 1);
    work->m_moving = 0;
    f_DllBag_0000C104(self, self->m_part.m_mode);
    f_DllBag_0000CA88(self);
    f_DllBag_0000C0A0(self);
    u32 form = f_DllBag_000005A0(work->m_member, item);
    if (f_DllBag_000003F8(work->m_member) != form) {
        f_DllBag_00008DEC(self, work->m_index, item, 6, 0);
        f_DllBag_000005A8(work->m_member, form);
        f_DllBag_000005B0(part->m_team, work->m_member, 1);
        u32 species = f_DllBag_00000400(work->m_member);
        if (species != 493 && species != 649) {
            return Wait(self);
        }
        f_DllBag_0000890C(self, work->m_message);
    }
    if (part->m_mode != 5) {
        f_DllBag_0000BEFC(work->m_root, 1);
    } else {
        f_DllBag_0000C990(work->m_root, 0);
    }
    return f_DllBag_00009DD0(self);
}
