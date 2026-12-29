// file: src/main/unsorted/f_DllBag_0001127C__DllBag_0x0001127C.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The bag's steps. All names are guesses; the offsets, the calls and the constants are the game's.

struct Unk_ItemEntry {
    u32 unk_0[10];

    Unk_ItemEntry(u32 kind);
    ~Unk_ItemEntry();
};

struct Unk_BagLayoutOwner {
    u8 pad_0[8];
    void* m_layout;
    u8 pad_C[0x4C];
    void* m_mode;
};

struct Unk_BagWork {
    Unk_BagLayoutOwner* m_owner;
    u8 pad_4[0xC];
    void* m_items;
    u8 pad_14[0x18];
    bool unk_2C;
    u8 pad_2D[0x1B];
    u32 m_count;
    u16 m_item;
    u8 pad_4E[0xA];
    void* m_member;
    u8 pad_5C[2];
    s8 m_change;
    u8 pad_5F[0x5D];
    u32 m_before;
    u8 unk_C0[0x54];
    u8 unk_114[0x10];
    bool unk_124;
    u8 pad_125[3];
    u32 unk_128;
};

struct Unk_BagTeam {
    u8 m_kind;
    u8 pad_1[0x2B];
    void* m_members;
};

struct Unk_BagPart {
    Unk_BagTeam* m_team;
    u8 pad_4[0x30];
    u32 m_page;
    u32 unk_38;
    u32 m_next;
};

struct Unk_BagStep {
    u8 pad_0[8];
    Unk_BagPart m_part;
    u8 pad_48[0x10];
    Unk_BagWork* m_work;
    u8 pad_5C[4];
    void* unk_60;
};

extern "C" {
void f_DllBag_00000430(Unk_ItemEntry*, u32);
void f_DllBag_00000468(Unk_ItemEntry*);
void f_DllBag_00000248(void*, u32, u32, const Vec3*);
void f_DllBag_0000C104(Unk_BagStep*, u32);
void f_DllBag_0000CA88(Unk_BagStep*);
void f_DllBag_0000C0A0(Unk_BagStep*);
u32 f_DllBag_00000400(void* member);
void f_DllBag_0000BEFC(Unk_BagLayoutOwner*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_0000890C(Unk_BagStep*, void*);
void f_DllBag_0000C990(Unk_BagLayoutOwner*, u32);
u32 f_DllBag_00009DD0(Unk_BagStep*);
}

inline Unk_ItemEntry::Unk_ItemEntry(u32 kind) { f_DllBag_00000430(this, kind); }
inline Unk_ItemEntry::~Unk_ItemEntry() { f_DllBag_00000468(this); }

//! DllBag:0x0001127C f_DllBag_0001127C
static inline u32 Close(Unk_BagStep* step) {
    Unk_BagWork* work = step->m_work;
    f_DllBag_0000BEFC(work->m_owner, 0);
    f_DllBag_000001E0(work->m_owner->m_mode, 0);
    work->unk_128 = 0;
    return 0x22;
}

static inline void Place(Unk_BagLayoutOwner* owner) {
    Unk_Vector3 place(-320.0f, 0.0f, 0.0f);
    f_DllBag_00000248(owner->m_layout, 1, 0xB0, &place);
}

extern "C" u32 f_DllBag_0001127C(Unk_BagStep* step) {
    Unk_BagWork* work = step->m_work;
    Unk_BagPart* part = &step->m_part;
    Place(work->m_owner);
    f_DllBag_0000C104(step, step->m_part.m_page);
    f_DllBag_0000CA88(step);
    f_DllBag_0000C0A0(step);
    if (work->unk_124 == true) {
        work->unk_124 = false;
        u32 number = f_DllBag_00000400(work->m_member);
        if (number != 0x1ED && number != 0x289) {
            return Close(step);
        }
        f_DllBag_0000890C(step, work->unk_114);
    }
    if (part->m_page != 5) {
        f_DllBag_0000BEFC(work->m_owner, 1);
    } else {
        f_DllBag_0000C990(work->m_owner, 0);
    }
    return f_DllBag_00009DD0(step);
}
