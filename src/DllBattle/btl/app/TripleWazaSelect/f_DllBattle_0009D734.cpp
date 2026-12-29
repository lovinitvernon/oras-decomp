// file: src/DllBattle/btl/app/TripleWazaSelect/f_DllBattle_0009D734.cpp
#include "DllBattle/BattlePanels.h"

// The buttons of a panel of moves, and handlers of events that look at a team (all names are guesses).
struct Unk_KeyClient {
    virtual void* v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual bool v34();
};

struct Unk_KeyPanel {
    Unk_KeyClient* Client() const {
        if (client == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return client;
    }

    u8 unk_0[0x20];
    Unk_KeyClient* client;
    u8 unk_24[0xb5];
    u8 unk_D9;
    u8 unk_DA;  // the pokemon
    u8 unk_DB[0xb];
    u8 held;  // a key is held
    u8 unk_E7[0x15];
    void* buttons;
};

struct Unk_Button68 {
    u8 slot;  // the move
    u8 unk_1[3];
    u32 light;
    u8 unk_8[0x60];
};

extern "C" {
extern const Unk_Button68 data_DllBattle_000D9528[];
u32 f_DllBattle_00000900(void*, u32, u32);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void f_DllBattle_000015F0(void*, u32, u32);
void f_DllBattle_00001600(void*, u32, u32);
}

static bool IsHeld() {
    return f_DllBattle_00000900(f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1), 0x100, 0) != 0;
}

static bool IsShut(const Unk_KeyPanel* panel) {
    bool shut = false;
    if (panel->unk_D9 == 0) {
        if (!f_DllBattle_00056258(f_DllBattle_00061A04(panel->Client()->v00(), panel->unk_DA)) || !IsHeld()) {
            shut = true;
        }
    }
    return shut;
}

//! DllBattle:0x0009D734 f_DllBattle_0009D734 set=fpreg
extern "C" void f_DllBattle_0009D734(Unk_KeyPanel* panel) {
    u32 count = f_DllBattle_00061A04(panel->Client()->v00(), panel->unk_DA)->GetMoveCount();
    bool on = IsShut(panel);
    for (u32 i = 0; i < count; i++) {
        if (on) {
            f_DllBattle_000015F0(panel->buttons, data_DllBattle_000D9528[i].light, 0);
        } else {
            f_DllBattle_00001600(panel->buttons, data_DllBattle_000D9528[i].light, 0);
        }
    }
}
