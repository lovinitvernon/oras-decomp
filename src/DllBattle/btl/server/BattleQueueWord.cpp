#include "DllBattle/BattleFlow.h"

// Puts a number of four bytes in the queue of what is to be shown (a guess).

//! DllBattle:0x00051AAC f_DllBattle_00051AAC
extern "C" void f_DllBattle_00051AAC(Unk_Bytes* queue, u32 value) {
    if (queue->top >= 0x176D) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    queue->data[queue->top++] = value >> 24;
    queue->data[queue->top++] = value >> 16;
    queue->data[queue->top++] = value >> 8;
    queue->data[queue->top++] = value;
}
