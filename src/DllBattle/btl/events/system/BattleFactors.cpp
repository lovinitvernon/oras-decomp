#include "DllBattle/BattleFlow.h"

// The factors of a battle act at an event and leave the list (all names are guesses).

extern "C" {
void* memset(void* data, int value, unsigned size);
bool f_DllBattle_000CF3A0(Unk_Flow* flow, Unk_EventFactor* factor, u32 event);
extern Unk_EventFactor* data_DllBattle_00011990[];  // those that are free
}

static void Skip(Unk_FactorList* all, Unk_EventFactor* factor) {
    Unk_EventFactor* first = all->first;
    if (factor == first) {
        all->first = factor->next;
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

static void Remove(Unk_EventFactor* factor) {
    if (factor != 0 && factor->used) {
        if (factor->running) {
            factor->gone = 1;
        } else {
            Skip(&data_DllBattle_001092B0, factor);
            if (factor->prev != 0) {
                factor->prev->next = factor->next;
            }
            if (factor->next != 0) {
                factor->next->prev = factor->prev;
            }
            Free(&data_DllBattle_001092B0, factor);
        }
    }
}

static bool Acts(const Unk_EventFactor* factor, u32 event, u32 kind) {
    if (factor->running && !factor->again) {
        return false;
    }
    if (factor->hidden) {
        return false;
    }
    if (factor->mute) {
        return false;
    }
    if (kind != 7) {
        u8 own = factor->kind;
        if (own != kind) {
            return false;
        }
    }
    if (factor->depth != 0 && static_cast<u32>(data_DllBattle_001092B0.depth) <= factor->depth) {
        return false;
    }
    if (!factor->used) {
        return false;
    }
    if (event == 0x7C && !factor->always) {
        return false;
    }
    return true;
}

//! DllBattle:0x0006ABDC f_DllBattle_0006ABDC set=fpreg
extern "C" void f_DllBattle_0006ABDC(Unk_Flow* flow, u32 event, u32 kind, u32 all) {
    Unk_EventFactor* factor = data_DllBattle_001092B0.first;
    while (factor != 0) {
        Unk_EventFactor* next = factor->next;
        if (next != 0) {
            next->mark = 1;
        }
        if (Acts(factor, event, kind)) {
            const Unk_FactorHandler* handlers = factor->handlers;
            for (u32 i = 0; i < factor->count; i++) {
                if (handlers[i].event == event) {
                    if (!all || !f_DllBattle_000CF3A0(flow, factor, event)) {
                        factor->running = 1;
                        handlers[i].run(factor, flow, factor->pokemon, reinterpret_cast<s32*>(factor->unk_1C));
                        if (factor->again) {
                            factor->again = 0;
                        } else {
                            factor->running = 0;
                        }
                        if (factor->gone) {
                            if (next != 0) {
                                while (!next->used) {
                                    next = factor->next;
                                    if (next == 0) {
                                        break;
                                    }
                                }
                            }
                            if (next != 0) {
                                next->mark = 1;
                            }
                            Remove(factor);
                        }
                    }
                    break;
                }
            }
        }
        if (next == 0) {
            break;
        }
        if (next->used && next->mark) {
            next->mark = 0;
            factor = next;
        } else {
            factor = factor->next;
        }
    }
}
