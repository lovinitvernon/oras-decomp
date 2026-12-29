#include "types.h"

// Turning a person and drawing a shown list.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Event;
struct Unk_Event {
    u8 pad_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
};

struct Unk_WaitPart {
    u32 unk_0;
    u8 unk_4;
};

struct Unk_Turner {
    void* unk_0;
    u8 pad_4[8];
    Unk_WaitPart unk_C;
};

struct Unk_Walker {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Frame {
    u32 unk_0[14];
};

extern const u32 data_DllField_000F497C[];
extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];
extern const u32 data_DllField_000F9FB0[][2];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000BF8(u32 a0);
u32 f_DllField_00000C30(void* a0);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
u32 f_DllField_00000E18(u32 a0);
u32 f_DllField_00000E20(u32 a0);
void f_DllField_0008F6EC(Unk_Frame* a0, void* a1, Unk_Walker* a2);
void f_DllField_00000DC0(void* a0, Unk_Frame* a1);
u32 f_DllField_0008A8BC(void* a0, u32 a1, Unk_Frame* a2, void* a3, u32 a4);
void f_DllField_0008A800(Unk_Frame* a0, u32 a1, u32 a2);
}

static u32 TurnBy(u32 way, u32 turn) {
    if (way >= 8 || turn >= 8) {
        f_DllField_00000330(0, 0, 0);
        return way;
    }
    u32 from = data_DllField_000F6E04[turn];
    u32 next = data_DllField_000F6E04[way] + from;
    if (next >= 8) {
        next -= 8;
    }
    return data_DllField_000F49F0[next];
}

//! DllField:0x000665F4 f_DllField_000665F4 set=fpreg
extern "C" void f_DllField_000665F4(Unk_Turner* turner) {
    Unk_WaitPart* part = &turner->unk_C;
    void* person = turner->unk_0;
    if (part->unk_0 != 0) {
        --part->unk_0;
        f_DllField_00001380(person, 1, f_DllField_00000C30(person));
        return;
    }
    part->unk_0 = data_DllField_000F497C[f_DllField_00000BF8(1)];
    f_DllField_00001380(person, 6, TurnBy(f_DllField_00000C30(person), part->unk_4));
}

//! DllField:0x0008A620 f_DllField_0008A620 set=fpreg
extern "C" bool f_DllField_0008A620(void* a0, Unk_Walker* walker, void* place, void* a3, u32 count, u32 way) {
    if (count != 0) {
        u32 i = 0;
        u32 first = f_DllField_00000E18(way);
        u32 second = f_DllField_00000E20(way);
        Unk_Frame frame;
        f_DllField_0008F6EC(&frame, walker->unk_7C, walker);
        f_DllField_00000DC0(place, &frame);
        for (; i < count - 1; ++i) {
            u32 found = f_DllField_0008A8BC(place, way, &frame, a0, 1);
            f_DllField_0008A800(&frame, first, second);
            if ((found & ~1) != 0) {
                return true;
            }
        }
        if ((f_DllField_0008A8BC(place, way, &frame, a0, 1) & ~1) != 4) {
            return true;
        }
    }
    return false;
}
