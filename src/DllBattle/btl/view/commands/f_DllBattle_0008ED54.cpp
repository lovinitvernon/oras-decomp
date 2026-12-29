// file: src/DllBattle/btl/view/commands/f_DllBattle_0008ED54.cpp
#include "DllBattle/SceneCommands.h"

// Commands of a battle's animations: things, the camera's light and the panels (guesses).

extern "C" {
}

struct Unk_Two {
    u32 a;
    u32 b;
};

struct Unk_Looks {
    u8 unk_0[0xB0];
    Unk_Two own[3];
    Unk_Two other[3];
};

struct Unk_Panels {
    u8 unk_0[0xFE];
    u8 own;
    u8 other;
};

struct Unk_Gauges {
    u8 unk_0[0x288];
    Unk_Panels panels;
    u8 unk_388[0x10];
    Unk_Two own;
    Unk_Two other;
    void SetOwn(const Unk_Two& look) { Unk_Panels& p = panels; p.own = 1; own = look; }
    void SetOther(const Unk_Two& look) { Unk_Panels& p = panels; p.other = 1; other = look; }
};

extern "C" const Unk_Looks data_DllBattle_00109364;

//! DllBattle:0x0008ED54 f_DllBattle_0008ED54
extern "C" void f_DllBattle_0008ED54(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    side = me->map[side];
    if (side == 0 || side == 2) {
        static_cast<Unk_Gauges*>(me->gauges)->SetOwn(data_DllBattle_00109364.own[0]);
    } else {
        static_cast<Unk_Gauges*>(me->gauges)->SetOther(data_DllBattle_00109364.other[0]);
    }
}
