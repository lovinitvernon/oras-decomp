// file: src/main/unsorted/f_DllTownmap_00000E54__DllTownmap_0x00000E54.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef unsigned long long u64;
//! DllTownmap:0x00000E54 f_DllTownmap_00000E54 set=fpreg
struct Vec3 {
    Vec3() {}
    Vec3(const Vec3& other) : x(other.x), y(other.y), z(other.z) {}
    f32 x, y, z;
};
struct Unk_TownPlate {
    u8 pad_0[0x5C];
    void* map;
    u8 pad_60[0x30];
    Vec3 home;
    Vec3 position;
    u8 pad_A8[0x44];
    u32 number;
};
struct Unk_TownPlace {
    Vec3 position;
    f32 w;
};
struct Unk_Loader { u8 pad_0[0xA4]; void* job; };
struct Unk_Panel { u8 pad_0[0x4B34]; void* layout; void* file; };
struct Unk_TownGraphic {
    u8 pad_0[0xA4];
    Unk_TownPlate* plate;
    u8 pad_A8[0xC];
    Unk_Panel* panel;
    void* list;
    void* menu;
    Unk_Loader* loader;
};
struct Unk_Context { u8 pad_0[0x14]; void* unk_14; void* unk_18; u16 unk_1C; u16 unk_1E; };
struct Unk_Target { u8 pad_0[4]; u16 id; };
struct Unk_Townmap {
    u32 unk_0;
    Unk_Context* context;
    u32 unk_8;
    u32 step;
    u32 unk_10;
    u32 state;
    Unk_TownGraphic* graphic;
    void* messages;
    u32 unk_20;
    u32 file;
    u8 pad_28[0x18];
    Unk_Target* target;
    u8 pad_44[0x1D];
    u8 mode;
    u16 start;
    u32 unk_64;
    f32 zoom;
};
struct Unk_Color {
    Unk_Color(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
    f32 r, g, b, a;
};
extern "C" {
bool f_DllTownmap_00000238(void* messages, u32 file);
void f_DllTownmap_00001C10(Unk_TownGraphic* graphic);
bool f_DllTownmap_00000240(void* job);
u32 f_DllTownmap_00000248(void* file);
u32 f_DllTownmap_00000250(void* layout, u32 a1);
u32 f_DllTownmap_00000258(void* messages, u16 id);
u32 f_DllTownmap_00000260(void* messages, u32 index, u32* number);
void f_DllTownmap_00000268(Unk_TownPlace* out, void* map, u32 a, u32 number);
void f_DllTownmap_00000270(Unk_TownPlate* plate, u32 a, u32 b, const Unk_TownPlace* place);
void f_DllTownmap_00000278(void* map, u32 a1, u32 a2, u32 a3);
Vec3 f_DllTownmap_00000280(Unk_TownPlate* plate, u32 a1, u32 a2);
void f_DllTownmap_000076AC(Unk_TownGraphic* self, u32 number);
void f_DllTownmap_000075D4(Unk_TownGraphic* self, u32 number);
void f_DllTownmap_0000AEBC(void* list, void* a1, u32 a2);
void f_DllTownmap_000048A8(void* menu);
void f_DllTownmap_00008488(Unk_Panel* panel, void* a1, u32 a2);
void f_DllTownmap_00001D68(Unk_TownGraphic* self, u32 mode);
void f_DllTownmap_000027D4(Unk_TownGraphic* self, u32 a1, f32 zoom);
void f_DllTownmap_00000288(u32 screens, const Unk_Color& color);
void f_DllTownmap_00000290(u32 screens, u32 frames);
void f_DllTownmap_00002F28(Unk_TownGraphic* self);
}
static bool IsReady(Unk_TownGraphic* graphic) {
    if (graphic->loader != 0 && !f_DllTownmap_00000240(graphic->loader->job)) {
        return false;
    }
    Unk_Panel* panel = graphic->panel;
    if (panel != 0) {
        if (!f_DllTownmap_00000248(panel->file)) {
            return false;
        }
        if (!f_DllTownmap_00000250(panel->layout, 0xA0)) {
            return false;
        }
    }
    return true;
}
static Vec3 GetHome(Unk_TownPlate* plate) { return f_DllTownmap_00000280(plate, 0, 0xB); }
static void PutHome(Unk_TownPlate* plate, u32 number) {
    Unk_TownPlace place;
    f_DllTownmap_00000268(&place, plate->map, 0, number);
    f_DllTownmap_00000270(plate, 0, 0xB, &place);
    f_DllTownmap_00000270(plate, 0, 0x10, &place);
    f_DllTownmap_00000278(plate->map, 0, 0xB, 1);
    Vec3 home = GetHome(plate);
    plate->home = home;
    plate->position = home;
    plate->number = number;
}
static void PutPlace(Unk_TownPlate* plate, u32 number) {
    Unk_TownPlace place;
    f_DllTownmap_00000268(&place, plate->map, 0, number);
    f_DllTownmap_00000270(plate, 0, 0x10, &place);
    plate->position = place.position;
}
static void PutPlate(Unk_TownPlate* plate, u32 number) {
    PutPlace(plate, number);
    plate->number = number;
}
static void Open(Unk_TownGraphic* graphic, const Unk_Context* context) {
    void* list = context->unk_14;
    u16 count = context->unk_1C;
    void* menu = context->unk_18;
    f_DllTownmap_0000AEBC(graphic->list, menu, context->unk_1E);
    f_DllTownmap_000048A8(graphic->menu);
    f_DllTownmap_00008488(graphic->panel, list, count);
}
static void Finish(Unk_Townmap* me, const u32& state) {
    f_DllTownmap_00000288(2, Unk_Color(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllTownmap_00000290(2, 4);
    me->state = state;
}
static void Reset(Unk_Townmap* me, const u32& step) { me->step = step; }
static u32 End(Unk_Townmap* me) {
    f_DllTownmap_00002F28(me->graphic);
    Reset(me, 0);
    return 4;
}
extern "C" u32 f_DllTownmap_00000E54(Unk_Townmap* me) {
    switch (me->step) {
    case 0:
        if (!f_DllTownmap_00000238(me->messages, me->file)) {
            break;
        }
        f_DllTownmap_00001C10(me->graphic);
        me->step++;
    case 1: {
        if (!IsReady(me->graphic)) {
            break;
        }
        u32 number;
        if (f_DllTownmap_00000260(me->messages, f_DllTownmap_00000258(me->messages, me->target->id), &number)) {
            PutHome(me->graphic->plate, number);
        }
        f_DllTownmap_00000260(me->messages, f_DllTownmap_00000258(me->messages, me->start), &number);
        PutPlate(me->graphic->plate, number);
        f_DllTownmap_000076AC(me->graphic, number);
        f_DllTownmap_000075D4(me->graphic, number);
        Open(me->graphic, me->context);
        f_DllTownmap_00001D68(me->graphic, me->mode);
        f_DllTownmap_000027D4(me->graphic, me->unk_64, me->zoom);
        me->step++;
        Finish(me, 6);
        return 3;
    }
    case 2:
        return End(me);
    }
    return 6;
}
