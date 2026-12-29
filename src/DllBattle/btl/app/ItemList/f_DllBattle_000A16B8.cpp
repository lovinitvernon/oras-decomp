// file: src/DllBattle/btl/app/ItemList/f_DllBattle_000A16B8.cpp
#include "types.h"
struct Unk_Shown {
    u8 kind;
    u32 unk_4;
    u32 unk_8;
};
struct Unk_Gl {
    u32 unk_0;
    u32 file;
};
struct Unk_Panel {
    void* vt;
    u8 tools[0xD0];
    Unk_Shown shown;
    u8 unk_E0[8];
    void* layout;
    u8 unk_EC[0xC];
    u8 buffer[0x210];
    u32 unk_308;
};
extern "C" {
extern const Unk_Gl data_DllBattle_00104BC8;
void f_DllBattle_00000880(u8* buffer, u32 size);
void f_DllBattle_000015F8(void* tools, void* layout, u32 pane);
void f_DllBattle_000016B8(void* tools, void* layout, u32 pane, u32 file, u32 text);
u32 f_DllBattle_000A1A24(Unk_Panel* me);
}
static void Set(Unk_Panel* me, const Unk_Shown* shown) {
    me->shown = *shown;
}
//! DllBattle:0x000A16B8 f_DllBattle_000A16B8
extern "C" void f_DllBattle_000A16B8(Unk_Panel* me, const Unk_Shown* shown) {
    Set(me, shown);
    f_DllBattle_00000880(me->buffer, 0x210);
    me->unk_308 = f_DllBattle_000A1A24(me);
    const Unk_Gl* shared = &data_DllBattle_00104BC8;
    u8 kind = me->shown.kind;
    u32 file = shared->file;
    switch (kind) {
    case 0:
        f_DllBattle_000015F8(me->tools, me->layout, 0x38);
        f_DllBattle_000016B8(me->tools, me->layout, 0x38, file, 0x2A);
        break;
    case 1:
        f_DllBattle_000015F8(me->tools, me->layout, 0x38);
        f_DllBattle_000016B8(me->tools, me->layout, 0x38, file, 0x2B);
        break;
    case 2:
        f_DllBattle_000015F8(me->tools, me->layout, 0x38);
        f_DllBattle_000016B8(me->tools, me->layout, 0x38, file, 0x2D);
        break;
    case 3:
        f_DllBattle_000015F8(me->tools, me->layout, 0x38);
        f_DllBattle_000016B8(me->tools, me->layout, 0x38, file, 0x2E);
        break;
    }
}
