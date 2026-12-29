// file: src/main/unsorted/f_DllSangoZukan_0001AF68__DllSangoZukan_0x0001AF68.cpp
#include "types.h"
// Leaves a page of the Pokedex. All names are guesses.
struct Z_Entry {
    u16 number;
    u16 unk_2;
};
struct Z_Entries {
    u8 pad_0[0xC];
    u32 first;
    u32 second;
    u8 pad_14[8];
    Z_Entry rows[0x2DA];
    s16 at;
    u16 Current() const { return rows[at].number; }
};
struct Z_Game {
    u8* save;
};
struct Z_Owner {
    u8 pad_0[0x10];
    Z_Game* game;
    u8 pad_14[0x2C];
    void* list;
    u8 pad_44[8];
    Z_Entries entries;
};
struct Z_Page {
    u8 pad_0[0x284];
    Z_Owner* owner;
    u8 pad_288[0x20];
    void* window;
    u8 pad_2AC[0x47];
    s8 mode;
    u8 pad_2F4[0x14];
    u32 state;
    u32 step;
    u32 count;
    u32 first;
    u32 second;
    void SetState(u8 next) {
        state = next;
        step = 0;
        count = 0;
    }
};
extern "C" {
bool f_DllSangoZukan_00000300();
bool f_DllSangoZukan_000002F8(void*, u32);
void f_DllSangoZukan_00000320(void*, u32, u32);
void f_DllSangoZukan_00000330(void*, u32, u32);
void f_DllSangoZukan_000003D8(u32 a, u32 b, u32 c, u32 d);
void f_DllSangoZukan_00000A70(void* save, u32 number);
void f_DllSangoZukan_000197A0(void* list, u32 on);
}
//! DllSangoZukan:0x0001AF68 f_DllSangoZukan_0001AF68
static void Finish(Z_Page* me) {
    me->owner->entries.first = me->first;
    me->owner->entries.second = me->second;
    me->SetState(0);
}
extern "C" void f_DllSangoZukan_0001AF68(Z_Page* me) {
    if (me->step == 0) {
        f_DllSangoZukan_00000A70(me->owner->game->save + 0x13648, me->owner->entries.Current());
    }
    if (me->first == 2) {
        switch (me->step) {
        case 0:
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 4, 0);
                }
                f_DllSangoZukan_00000320(me->window, 2, 0);
                f_DllSangoZukan_00000330(me->window, 2, 1);
                me->step++;
            }
            break;
        case 1:
            if (f_DllSangoZukan_000002F8(me->window, 2) && f_DllSangoZukan_00000300()) {
                f_DllSangoZukan_000197A0(me->owner->list, 0);
                Finish(me);
            }
            break;
        }
    } else if (me->first == 4) {
        if (me->step == 0) {
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 4, 0);
                }
                f_DllSangoZukan_000003D8(1, 0, 4, 0);
                me->step++;
            }
        } else if (f_DllSangoZukan_00000300()) {
            f_DllSangoZukan_000197A0(me->owner->list, 0);
            Finish(me);
        }
    } else if (me->first == 0) {
        if (me->step == 0) {
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 4, 0);
                }
                f_DllSangoZukan_000003D8(1, 4, 4, 0);
                me->step++;
            }
        } else if (f_DllSangoZukan_00000300()) {
            Finish(me);
        }
    } else {
        if (me->step == 0) {
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 8, 0);
                }
                f_DllSangoZukan_000003D8(1, 0, 8, 0);
                me->step++;
            }
        } else if (f_DllSangoZukan_00000300()) {
            Finish(me);
        }
    }
}
