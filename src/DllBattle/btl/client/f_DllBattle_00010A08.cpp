// file: src/DllBattle/btl/client/f_DllBattle_00010A08.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"
// Shows one or two messages at the same time and waits for them. All names are guesses.
//! DllBattle:0x00010A08 f_DllBattle_00010A08 set=fpreg
struct Unk_Commander { void* rule; u32 unk_4; void* field; u8 pad_C[0x24]; void* skip; u32 shows; u8 pad_38[0x90]; void* view; };
struct Unk_Steps { u8 pad_0[0x38]; u32 first; u32 second; };
struct Unk_Args { u32 pokemon; u32 mode; u32 kind; u32 text; u32 args[4]; };
extern "C" {
extern Unk_Steps data_DllBattle_001092B0;
extern u8 data_DllBattle_00007608[];
extern u32 data_DllBattle_001092E8;
extern u32 data_DllBattle_001092EC;
u8 f_DllBattle_0007969C(void* rule, void* field, u8 pokemon);
BattlePokemon* f_DllBattle_00076BF0(void* field, u32 at);
bool f_DllBattle_00077D8C(BattlePokemon* pokemon);
u32 f_DllBattle_00078E88(void* rule, u32 at);
void f_DllBattle_00078A54(void* view, u32 at, u32 effect);
bool f_DllBattle_000789E8(void* view);
void f_DllBattle_000788E8(void* view, u32 text, const u32* args);
void f_DllBattle_00078968(void* view, u32 text, const u32* args);
bool f_DllBattle_0007B274(void* view);
}
static bool Skips(Unk_Commander* me) { return me->skip == data_DllBattle_00007608 && me->shows == 0; }
static bool ShowEffect(Unk_Commander* me, const u32& pokemon, const u32& mode) {
    if (Skips(me)) {
        return true;
    }
    u32 at = f_DllBattle_0007969C(me->rule, me->field, static_cast<u8>(pokemon));
    switch (data_DllBattle_001092E8) {
        case 0:
            if (at == 10) {
                return true;
            }
            if (!f_DllBattle_00077D8C(f_DllBattle_00076BF0(me->field, at))) {
                return true;
            }
            at = f_DllBattle_00078E88(me->rule, at);
            if (mode == 1 || mode == 2) {
                f_DllBattle_00078A54(me->view, at, 0x278);
            }
            if (mode == 0 || mode == 2) {
                f_DllBattle_00078A54(me->view, at, 0x275);
            }
            data_DllBattle_001092E8++;
            break;
        case 1:
            if (!f_DllBattle_000789E8(me->view)) {
                return false;
            }
            data_DllBattle_001092E8++;
            break;
        default:
            return true;
    }
    return false;
}
static bool ShowText(Unk_Commander* me, u16 text, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    switch (data_DllBattle_001092EC) {
        case 0:
            f_DllBattle_000788E8(me->view, text, args);
            data_DllBattle_001092EC++;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}
static bool ShowOther(Unk_Commander* me, u16 text, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    switch (data_DllBattle_001092EC) {
        case 0:
            f_DllBattle_00078968(me->view, text, args);
            data_DllBattle_001092EC++;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}
extern "C" bool f_DllBattle_00010A08(Unk_Commander* me, u32* step, const Unk_Args* args) {
    if (Skips(me)) {
        return true;
    }
    if (*step == 0) {
        data_DllBattle_001092B0.first = 0;
        data_DllBattle_001092B0.second = 0;
        *step = 1;
    }
    bool isShown = ShowEffect(me, args->pokemon, args->mode);
    bool isRead = true;
    switch (args->kind) {
        case 1:
            isRead = ShowText(me, args->text, args->args);
            break;
        case 2:
            isRead = ShowOther(me, args->text, args->args);
            break;
    }
    if (isRead & isShown) {
        return true;
    }
    return false;
}
