// file: src/DllField/field/script/commands/CallGoodsShopBuy.cpp
// Script command: CallGoodsShopBuy
// The same shape as DllField:0x00052DE8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x00055958 ScrCmd_CallGoodsShopBuy set=fpreg
struct Unk_Game { u8 pad_0[0x18]; void* events; };
struct Unk_Ctx { u8 pad_0[0xC]; Unk_Game* game; };
struct Unk_Setup { u32 a, b, c, d, e, f; };
struct Unk_Event { u8 pad_0[0x24C]; u32 kind; u8 unk_250; u8 pad_251[0x3B]; Unk_Setup setup; u8 on; };
extern "C" Unk_Ctx* f_DllField_00001048();
extern "C" void* f_DllField_00000C18(void* events);
extern "C" void* f_DllField_000001F8(u32 size, void* heap);
extern "C" Unk_Event* f_DllField_00002A38(void* memory, void* heap);
extern "C" void f_DllField_00000C28(void* events, void* event);
extern "C" void f_DllField_00002940(Unk_Ctx* ctx);
static void SetKind(Unk_Event* event, u32 kind, u8 step) {
    event->on = 4;
    event->kind = kind;
    event->unk_250 = step;
}
static void SetUp(Unk_Event* event, u32 kind, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    event->setup.a = a;
    event->setup.b = b;
    event->setup.c = c;
    event->setup.d = d;
    event->setup.e = e;
    event->setup.f = f;
    SetKind(event, kind, 0);
}
extern "C" void ScrCmd_CallGoodsShopBuy(void* self, const u32* args) {
    u16 kind = args[1];
    u16 a = args[2];
    u16 b = args[3];
    u16 c = args[4];
    u16 d = args[5];
    u16 e = args[6];
    u16 f = args[7];
    void* events = f_DllField_00001048()->game->events;
    Unk_Ctx* ctx = f_DllField_00001048();
    void* memory = f_DllField_000001F8(0x2C4, f_DllField_00000C18(events));
    Unk_Event* event = memory != 0 ? f_DllField_00002A38(memory, f_DllField_00000C18(events)) : 0;
    f_DllField_00000C28(events, event);
    f_DllField_00002940(ctx);
    SetUp(event, kind, a, b, c, d, e, f);
}
