// file: src/main/unsorted/f_DllStatus_000072B4__DllStatus_0x000072B4.cpp
#include "types.h"
// Names are guesses.
//! DllStatus:0x000072B4 f_DllStatus_000072B4 set=fpreg
class Unk_Listener {
public:
    typedef void (Unk_Listener::*Callback)(u32 mode, void* pokemon);
    u8 pad_0[0x18];
    Callback callback;
    void Call(u32 mode, void* pokemon);
};
struct Unk_Method { void (*function)(); s32 adjust; };
struct Unk_StatusData { u32 pad_0[10]; Unk_Method method; };
struct Unk_Page {
    u8 pad_0[4];
    bool is_shown;
    u8 pad_5[0x13];
    void* unk_18;
    void* unk_1C;
    u8 pad_20[9];
    bool unk_29;
    void Show(bool on) { is_shown = on ? 1 : 0; }
};
struct Unk_Model {
    u8 pad_0[0x58];
    void* unk_58;
    u8 pad_5C[4];
    void* unk_60;
    void* unk_64;
    void* unk_68;
    u8 unk_6C;
    u8 pad_6D[0xAF];
    u8 unk_11C;
};
struct Unk_Status {
    u8 pad_0[0x30];
    void* unk_30;
    u8 pad_34[0xC];
    void* unk_40;
    u8 pad_44[4];
    void* unk_48;
    void* unk_4C;
    void* unk_50;
    u8 pad_54[4];
    void* unk_58;
    Unk_Page* unk_5C;
    Unk_Page* unk_60;
    Unk_Page* unk_64;
    Unk_Model* unk_68;
    void* unk_6C;
    u8 pad_70[4];
    Unk_Listener* listener;
    void* pokemon;
    u8 mode;
};
extern "C" {
extern const Unk_StatusData data_DllStatus_00010000;
void f_DllStatus_000001A8(void*, u32, u32);
void f_DllStatus_000001B0(void*, u32, u32);
void f_DllStatus_000001E0(u32, u32, s32, u32);
bool f_DllStatus_00000330(void*, u32);
void f_DllStatus_000006B0(u32, u32, u32);
u32 f_DllStatus_000007A8(void*);
void f_DllStatus_000007B0(void*, void*, void*);
void f_DllStatus_000007B8(void*, u32);
void f_DllStatus_000023D4(void*, void*);
void f_DllStatus_00005468(void*, void*);
void f_DllStatus_00006BC8(void*, void*, void*, u8);
void f_DllStatus_000078A0(Unk_Page*);
void f_DllStatus_0000795C(Unk_Page*);
Unk_Method f_DllStatus_00007A18(Unk_Status*, Unk_Method, bool, bool);
void f_DllStatus_00007A7C(void*, void*);
void f_DllStatus_00007B7C(void*, void*);
void f_DllStatus_000094FC(void*, void*);
void f_DllStatus_0000A3B8(void*, void*, void*);
void f_DllStatus_0000A90C();
void f_DllStatus_0000B140();
void f_DllStatus_0000B6B8();
}
inline void Unk_Listener::Call(u32 mode, void* pokemon) {
    if (!callback) {
        f_DllStatus_000006B0(0, 0, 0);
    }
    (this->*callback)(mode, pokemon);
}
static void SetPage(Unk_Page* page, void* pokemon) {
    f_DllStatus_00005468(page->unk_18, pokemon);
    page->unk_29 = !f_DllStatus_00000330(pokemon, 2);
}
static void SetModel(Unk_Model* model, void* pokemon) {
    if (model->unk_11C == 0) {
        model->unk_64 = pokemon;
    } else {
        model->unk_68 = pokemon;
        model->unk_6C = false;
        f_DllStatus_000007B0(model->unk_60, pokemon, model->unk_58);
    }
}
static bool IsSame(const Unk_Method& method, void (*function)()) {
    return method.function == function && method.adjust == 0;
}
static void ShowPage(Unk_Status* me, Unk_Method method) {
    if (IsSame(method, f_DllStatus_0000A90C)) {
        me->unk_5C->Show(true);
        me->unk_60->Show(false);
        me->unk_64->Show(false);
    } else if (IsSame(method, f_DllStatus_0000B140)) {
        me->unk_5C->Show(false);
        me->unk_60->is_shown = true;
        me->unk_64->Show(false);
    } else if (IsSame(method, f_DllStatus_0000B6B8)) {
        me->unk_5C->Show(false);
        me->unk_60->Show(false);
        me->unk_64->Show(true);
    }
}
extern "C" void f_DllStatus_000072B4(Unk_Status* me, u32 mode, bool hasSound) {
    me->mode = mode;
    bool wasEgg = false;
    if (me->pokemon != 0) {
        wasEgg = f_DllStatus_00000330(me->pokemon, 2);
    }
    me->listener->Call(mode, me->pokemon);
    u32 state = f_DllStatus_000007A8(me->pokemon);
    bool isEgg = f_DllStatus_00000330(me->pokemon, 2);
    f_DllStatus_00006BC8(me->unk_58, me->pokemon, me->unk_30, mode);
    f_DllStatus_000094FC(me->unk_48, me->pokemon);
    f_DllStatus_000023D4(me->unk_50, me->pokemon);
    f_DllStatus_0000A3B8(me->unk_4C, me->pokemon, me->unk_40);
    f_DllStatus_00007B7C(me->unk_5C->unk_1C, me->pokemon);
    SetPage(me->unk_60, me->pokemon);
    f_DllStatus_00007A7C(me->unk_64->unk_1C, me->pokemon);
    SetModel(me->unk_68, me->pokemon);
    if (isEgg) {
        f_DllStatus_000001A8(me->unk_6C, 0xB, 0);
        f_DllStatus_000001B0(me->unk_6C, 0xB, 0);
        f_DllStatus_000001A8(me->unk_6C, 0x1F, 0);
        f_DllStatus_000001B0(me->unk_6C, 0x1F, 0);
    }
    f_DllStatus_000007B8(me->pokemon, state);
    if (hasSound) {
        f_DllStatus_000001E0(0x60006, 0, -1, 0);
    }
    if (isEgg && !wasEgg) {
        me->unk_5C->Show(false);
        me->unk_60->Show(true);
        me->unk_64->Show(false);
    } else if (wasEgg && !isEgg) {
        Unk_Method method = f_DllStatus_00007A18(me, data_DllStatus_00010000.method, wasEgg, isEgg);
        ShowPage(me, method);
    }
    f_DllStatus_0000795C(me->unk_5C);
    f_DllStatus_000078A0(me->unk_64);
}
