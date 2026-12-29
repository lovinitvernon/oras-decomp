// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_00053EF8.cpp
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
    bool held;  // a key is held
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
extern const Unk_Button68 data_DllBattle_000D99FC[];
u32 f_DllBattle_00000900(void*, u32, u32);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void f_DllBattle_000016D8(void* buttons, u32 at, u32 sound);
}

static bool Busy(const Unk_KeyPanel* panel) {
    return panel->client != 0 && panel->client->v34();
}

//! DllBattle:0x00053EF8 f_DllBattle_00053EF8
extern "C" void f_DllBattle_00053EF8(Unk_KeyPanel* panel, u32 index) {
    if (index == 0 || index == 1 || index == 2 || index == 3) {
        Unk_BattlePokemon* user = f_DllBattle_00061A04(panel->Client()->v00(), panel->unk_DA);
        u8 count = user->GetMoveCount();
        u8 slot = data_DllBattle_000D99FC[index].slot;
        if (count > slot) {
            panel->held = f_DllBattle_00000900(f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1), 0x100, 0) != 0;
            if (Busy(panel)) {
                return;
            }
            if (f_DllBattle_00056714(user, slot) != 0 || panel->held != 0) {
                f_DllBattle_000016D8(panel->buttons, index, 0x6000D);
            } else {
                f_DllBattle_000016D8(panel->buttons, index, 0x6000C);
            }
        }
    }
}
