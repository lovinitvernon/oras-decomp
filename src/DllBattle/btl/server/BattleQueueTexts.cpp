#include "DllBattle/BattleFlow.h"

#include <stdarg.h>

// Puts an effect, or a text with its values, in the queue of what is to be shown (all names are guesses).

extern "C" {
void f_DllBattle_000677E0(Unk_Bytes* queue, u16 value);
}

static void Put(Unk_Bytes* queue, u32 value) {
    if (queue->top >= 0x176D) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    queue->data[queue->top++] = value >> 24;
    queue->data[queue->top++] = value >> 16;
    queue->data[queue->top++] = value >> 8;
    queue->data[queue->top++] = value;
}

static u16 Next(va_list& list) {
    return va_arg(list, u32);
}

//! DllBattle:0x0007132C f_DllBattle_0007132C
extern "C" void f_DllBattle_0007132C(void* data, u8 effect, ...) {
    Unk_Bytes* queue = static_cast<Unk_Bytes*>(data);
    va_list list;
    va_start(list, effect);
    u16 text = Next(list);
    f_DllBattle_000677E0(queue, effect);
    f_DllBattle_000677E0(queue, text);
    if (effect == 0x6B) {
        f_DllBattle_00051AAC(queue, va_arg(list, s32));
    }
    s32 value;
    do {
        value = va_arg(list, s32);
        Put(queue, value);
    } while (value != -0x10000);
    va_end(list);
}

//! DllBattle:0x00071F78 f_DllBattle_00071F78 set=fpreg
extern "C" void f_DllBattle_00071F78(void* queue, u8 effect, ...) {
    if (effect < 0x6D) {
        u8 info = data_DllBattle_000DB57C[effect];
        u32 count = info & 0xF;
        if (count > 16) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        va_list list;
        va_start(list, effect);
        for (u32 i = 0; i < count; i++) {
            data_DllBattle_0000F484[i] = va_arg(list, s32);
        }
        va_end(list);
        f_DllBattle_00051B30(queue, effect, info, data_DllBattle_0000F484);
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
