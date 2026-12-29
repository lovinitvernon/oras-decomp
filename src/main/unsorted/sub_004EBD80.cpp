// file: src/main/unsorted/sub_004EBD80__0x004EBD80.cpp
// The highest numbered kind a dex search still reports, going down through one order of the dex. Names are guesses.
#include "types.h"

struct Unk_Dex {
    u32 unk_0;
    u32 magic;  // +0x4
    u32 low : 3;
    u32 kind : 3;
    u32 rest : 26;
    u8 marks[1];  // +0xC
};

extern "C" {
void sub_0011F074(u32, u32, u32);
void sub_0014EA9C(u32, u32, u32);
u32 sub_004690A8(u32 order);
u32 sub_004EC4D4(void* table, s32 number, u32 order);
u32 sub_004EB490(const Unk_Dex* dex, u16 kind);
}

//! 0x004EBD80 sub_004EBD80 set=fpreg
static void Check(const Unk_Dex* dex) {
    if (dex->magic != 0x2F120F17) {
        sub_0011F074(0, 0, 0);
    }
}

static u32 KindOf(const Unk_Dex* dex) {
    Check(dex);
    return dex->kind;
}

static u32 OrderOf(const Unk_Dex* dex) {
    switch (KindOf(dex)) {
    case 1:
        return 0;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    case 0:
        break;
    }
    return 1;
}

static bool HasBit(const u8* marks, u16 kind) {
    kind--;
    return (marks[kind >> 3] & (1 << (kind & 7))) != 0;
}

static bool IsKind(u16 kind) {
    if (kind == 0 || kind > 721) {
        sub_0014EA9C(0, 0, 0);
        return false;
    }
    return true;
}

static bool IsMarked(const Unk_Dex* dex, u16 kind) {
    Check(dex);
    if (!IsKind(kind)) {
        return false;
    }
    return HasBit(dex->marks, kind);
}

extern "C" u16 sub_004EBD80(const Unk_Dex* dex, void* table) {
    Check(dex);
    if (KindOf(dex) == 1) {
        for (s32 i = 721; i >= 1; i--) {
            if (sub_004EB490(dex, i) || IsMarked(dex, i)) {
                return i;
            }
        }
    } else {
        u32 order = OrderOf(dex);
        s32 last = sub_004690A8(order) - 1;
        for (s32 i = last; i >= 1; i--) {
            if (sub_004EB490(dex, sub_004EC4D4(table, i, order)) || IsMarked(dex, sub_004EC4D4(table, i, order))) {
                return i;
            }
        }
    }
    return 0;
}
