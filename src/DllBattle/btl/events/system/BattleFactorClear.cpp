#include "DllBattle/BattleFlow.h"

// Takes every factor of one kind out of the list (all names are guesses).

extern "C" {
void* memset(void* data, int value, unsigned size);
extern Unk_EventFactor* data_DllBattle_00011990[];
}

static void Skip(Unk_FactorList* all, Unk_EventFactor* factor, Unk_EventFactor* const& next) {
    Unk_EventFactor* first = all->first;
    if (factor == first) {
        all->first = next;
    }
}

static void Unlink(Unk_FactorList* all, Unk_EventFactor* factor, Unk_EventFactor* const& next) {
    Skip(all, factor, next);
    if (factor->prev != 0) {
        factor->prev->next = next;
    }
    if (factor->next != 0) {
        factor->next->prev = factor->prev;
    }
}

static void Clear(Unk_EventFactor* factor) {
    memset(factor, 0, sizeof(*factor));
}

static void Free(Unk_FactorList* all, Unk_EventFactor* factor) {
    s32 left = all->left;
    if (left == 0) {
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    Clear(factor);
    left--;
    all->left = left;
    data_DllBattle_00011990[left] = factor;
}

static void Remove(Unk_EventFactor* factor, Unk_EventFactor* const& next) {
    if (factor != 0 && factor->used) {
        if (factor->running) {
            factor->gone = 1;
        } else {
            Unlink(&data_DllBattle_001092B0, factor, next);
            Free(&data_DllBattle_001092B0, factor);
        }
    }
}

//! DllBattle:0x00087E78 f_DllBattle_00087E78
extern "C" void f_DllBattle_00087E78() {
    Unk_EventFactor* factor = data_DllBattle_001092B0.first;
    while (factor != 0) {
        Unk_EventFactor* next = factor->next;
        if (factor->kind == 6) {
            Remove(factor, next);
        }
        factor = next;
    }
}
