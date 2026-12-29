#include "types.h"

// Puts who acts in this turn in order: the higher score first, and by chance where two are the same (all names are
// guesses).

struct Unk_Rank {
    f32 unk_0;
    f32 unk_4;
    u32 score;
    f32 unk_C;
};

struct Unk_Hub {
    u8 unk_0[0x54];
    void* dice;
};

extern "C" {
extern Unk_Hub data_001092B0;
bool f_DllBattle_000003E0(void* dice, u32 most);
}

static void Swap(Unk_Rank& a, Unk_Rank& b) {
    Unk_Rank was = a;
    a = b;
    b = was;
}

//! DllBattle:0x0006B010 f_DllBattle_0006B010 set=fpreg
extern "C" void f_DllBattle_0006B010(void* me, Unk_Rank* list, u32 count) {
    for (u32 i = 0; i < count; i++) {
        for (u32 j = i + 1; j < count; j++) {
            if (list[i].score > list[j].score) {
                continue;
            }
            if (list[i].score == list[j].score) {
                if (!f_DllBattle_000003E0(data_001092B0.dice, 2)) {
                    continue;
                }
            }
            Swap(list[i], list[j]);
        }
    }
}
