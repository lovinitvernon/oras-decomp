#include "DllBattle/BattleFlow.h"

// Takes a factor out of the list and keeps it for the next one (all names are guesses).

extern "C" {
void* memset(void* data, int value, unsigned size);
extern Unk_EventFactor* data_DllBattle_00011990[];  // those that are free
}

static void Unlink(Unk_FactorList* all, Unk_EventFactor* factor) {
    Unk_EventFactor* first = all->first;
    if (factor == first) {
        all->first = factor->next;
    }
    if (factor->prev != 0) {
        factor->prev->next = factor->next;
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
    if (left != 0) {
        Clear(factor);
        left--;
        all->left = left;
        data_DllBattle_00011990[left] = factor;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x00051108 f_DllBattle_00051108
extern "C" void f_DllBattle_00051108(Unk_EventFactor* factor) {
    if (factor != 0 && factor->used) {
        if (factor->running) {
            factor->gone = 1;
        } else {
            Unlink(&data_DllBattle_001092B0, factor);
            Free(&data_DllBattle_001092B0, factor);
        }
    }
}
