// file: src/DllField/field/mmodel/MoveCodeTrainerPair/f_DllField_000E010C.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
struct Unk_Trainer;
struct Unk_TrainerList;
struct Unk_Trainer { u8 pad_0[0x8B4]; Unk_TrainerList* list; };
struct Unk_PairWork {
    Unk_Trainer* GetCharacter() const { return self; }
    void* GetArea() { return area; }
    Unk_Trainer* self;
    u8 pad_4[0x8];
    u8 area[0x20];
};
struct Unk_PairArea { Unk_Trainer* partner; };
extern "C" {
u32 f_DllField_000013C8(Unk_Trainer* trainer);
u32 f_DllField_00001B70(Unk_Trainer* trainer);
Unk_Trainer* f_DllField_00001390(Unk_TrainerList* list, u32* position, u32 a2);
void f_DllField_00005AD0(Unk_TrainerList* list, Unk_Trainer* trainer);
}

//! DllField:0x000E010C f_DllField_000E010C set=fpreg
static Unk_Trainer* FindPartner(Unk_Trainer* self, Unk_PairWork* work) {
    Unk_TrainerList* list = self->list;
    u32 position = 0;
    u32 id = f_DllField_000013C8(self);
    u32 kind = f_DllField_00001B70(work->self);
    Unk_Trainer* other;
    while (true) {
        other = f_DllField_00001390(list, &position, 0);
        if (other == 0) {
            break;
        }
        if (f_DllField_000013C8(other) == id && f_DllField_00001B70(other) == kind && work->self != other) {
            return other;
        }
    }
    return 0;
}

static Unk_TrainerList* ListOf(Unk_Trainer* trainer) {
    return trainer->list;
}

extern "C" void f_DllField_000E010C(void* a0, Unk_PairWork* work) {
    Unk_PairArea* area = static_cast<Unk_PairArea*>(work->GetArea());
    Unk_Trainer* self = work->GetCharacter();
    area->partner = FindPartner(work->GetCharacter(), work);
    f_DllField_00005AD0(ListOf(self), work->GetCharacter());
}
