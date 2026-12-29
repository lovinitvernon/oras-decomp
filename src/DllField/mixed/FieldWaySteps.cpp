#include "types.h"

// Steps along a way, questions about the save, text rows and buffers of the map code.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_CardText {
    u32 unk_0[4];
};

struct Unk_Quad {
    u32 unk_0[4];
};

class Unk_Label {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(Unk_CardText* a1);
};

class Unk_Pointed {
public:
    virtual Unk_Quad vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

class Unk_Walker {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual u32 vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual u32 vfF4(u32 a1);
};

class Unk_Heap;
class Unk_Character;

struct Unk_HeapHold {
    u32 unk_0;
    Unk_Heap* unk_4;
};

struct Unk_Row8 {
    void* unk_0;
    u32 unk_4;
};

struct Unk_TextMenu {
    u32 unk_0;
    Unk_HeapHold* unk_4;
    u8 pad_8[0x90];
    Unk_Row8 unk_98[5];
    u8 pad_C0[4];
    void* unk_C4;
    u8 pad_C8[8];
    void* unk_D0;
};

struct Unk_Buffers {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u32 unk_28;
    Unk_Heap* unk_2C;
    Unk_Heap* unk_30;
    void* unk_34;
    void* unk_38;
};

struct Unk_Buffers2 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x14];
    Unk_Heap* unk_30;
    Unk_Heap* unk_34;
    void* unk_38;
    void* unk_3C;
};

struct Unk_Save {
    u8 pad_0[0x20400];
    u8 unk_20400[4];
};

struct Unk_Game {
    Unk_Save* unk_0;
};

struct Unk_HeapsHold {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_FieldMap {
    u8 pad_0[0x60];
    Unk_HeapsHold* unk_60;
};

struct Unk_ContextPart {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Game* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldMap* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
    u8 pad_10[0xC];
    Unk_Game* unk_1C;
};

struct Unk_FadeWork {
    u8 pad_0[0x138];
    f32 unk_138;
    u32 unk_13C;
    u8 unk_140[4];
};

struct Unk_ScriptWork {
    u8 pad_0[0x90];
    Unk_FadeWork* unk_90;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptWork* unk_44;
};

struct Unk_FadePage {
    f32 unk_0;
    u8 pad_4[0xC];
    u8 unk_10[4];
};

struct Unk_Nest {
    u32 unk_0[2];
};

struct Unk_NestText {
    u32 unk_0[6];
};

struct Unk_Turn {
    u32 unk_0[9];
};

struct Unk_TurnWork {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x86];
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[7];
    Vec3 unk_A0;
    u8 unk_AC : 4;
    u8 unk_AC_4 : 4;
};

struct Unk_Place {
    u32 unk_0[14];
};

struct Unk_PlaceHold {
    u8 pad_0[0x40];
    Unk_Place unk_40;
};

struct Unk_PlaceOwner {
    u8 pad_0[0x1C];
    Unk_PlaceHold* unk_1C;
};

struct Unk_PlaceMap {
    u8 pad_0[0x60];
    Unk_PlaceOwner* unk_60;
    u8 pad_64[0x8C];
    u16 unk_F0;
};

struct Unk_PlaceNote {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;

    void SetKind(u16 kind) { unk_8 = kind; }
    void SetDirection(u16 direction) { unk_6 = direction; }
};

struct Unk_PlaceWork {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_PlaceMap* unk_34;
    u8 pad_38[0x670];
    Unk_PlaceNote* unk_6A8;
};

struct Unk_Countdown {
    u8 pad_0[0x18];
    void* unk_18;
    u16* unk_1C;
    s32 unk_20;
};

struct Unk_PointWork {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x14];
    Unk_Pointed* unk_3C;
    u8 pad_40[0x28];
    void* unk_68;
    void* unk_6C;
};

struct Unk_ReadyWork {
    u8 pad_0[0xC];
    Unk_Walker* unk_C;
};

struct Unk_Step {
    Unk_Character* unk_0;
};

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_CardText* f_DllField_00000290(Unk_CardText* a0, u32 a1, Unk_Heap* a2);
void f_DllField_000002B8(void* a0, u32 a1, Unk_CardText* a2);
void f_DllField_00001238(void* a0, Unk_CardText* a1, const Unk_CardText* a2);
void f_DllField_000006B8(Unk_CardText* a0);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_CardText* a1, s32 a2);
Unk_Context* f_DllField_00001048();
void* f_DllField_0007E840(void* a0);
Unk_FadePage* f_DllField_00002BF0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00002AC0(void* a0, u32 a1);
void f_DllField_00003560(void* a0, void* a1);
void f_DllField_00002940(Unk_Context* a0);
Unk_Heap* f_DllField_00000C18(void* a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
void* f_DllField_000339DC(void* a0, Unk_Heap* a1);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00033808(void* a0, Unk_FieldMap* a1, u16 a2, bool a3);
void f_DllField_00003508(Unk_Nest* a0, void* a1, u32 a2);
u32 f_DllField_00003400(Unk_Nest* a0);
void f_DllField_00003408(Unk_Nest* a0);
s32 f_DllField_00003568(Unk_Nest* a0, u8 a1);
s32 f_DllField_00003640(Unk_Nest* a0, u16 a1);
u32 f_DllField_00003588(Unk_Nest* a0, u32 a1);
void f_DllField_00003608(Unk_Nest* a0, u32 a1, u8 a2);
void f_DllField_00003430(Unk_Nest* a0, u8 a1, s32 a2);
void f_DllField_00003648(Unk_Nest* a0, u16 a1, s32 a2);
void* f_DllField_00003610(Unk_Nest* a0, u16 a1);
u16 f_DllField_00003618(void* a0);
void f_DllField_00002B60(Unk_NestText* a0);
void f_DllField_00002B68(Unk_NestText* a0, Unk_Heap* a1, u16 a2);
s32 f_DllField_00002B70(Unk_NestText* a0);
s32 f_DllField_000035D0(Unk_Save* a0, Unk_Heap* a1, u16 a2);
Unk_Heap* f_DllField_00000278(u32 a0);
void* f_DllField_00000280(void* a0, Unk_Heap* a1);
void* f_DllField_00001B08(void* a0, Unk_Heap* a1, Unk_Heap* a2, u32 a3, void* a4, u32 a5);
u32 f_DllField_0004B818(void* a0, s32 a1);
const void* f_DllField_00000BE0(Unk_Character* a0);
void f_DllField_00004088(void* a0, const void* a1);
u8 f_DllField_00000C30(Unk_Character* a0);
Unk_Place f_DllField_00002680(u16 a0, u8 a1, const void* a2);
void f_DllField_00003F90(Unk_Character* a0, Unk_Turn* a1);
void f_DllField_000038B8(Unk_Character* a0, Unk_Turn* a1);
u32 f_DllField_00000B78(u8 a0);
void f_DllField_00000B80(Vec3* a0, const Unk_Turn* a1, u32 a2);
u8 f_DllField_00000B88(const Vec3* a0);
void f_DllField_0008FA40(Unk_Turn* a0, const Unk_Turn* a1);
void* f_DllField_000004A8(void* a0);
void* f_DllField_00000B20(void* a0, u32 a1);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00001C48(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void* f_DllField_000005C8(void* a0);
void f_DllField_00003D80(void* a0, const Unk_Quad* a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00000880(void* a0);
void f_DllField_00001F78(Unk_Character* a0, Vec3* a1);
void f_DllField_000020E8(Unk_Character* a0, Vec3* a1, Vec3* a2, u32 a3, Vec3* a4, Vec3* a5, u32 a6);
void f_DllField_00081B60(Unk_Step* a0, Vec3* a1, const Vec3* a2);
void f_DllField_00001F88(Unk_Character* a0, const Vec3* a1);
void f_DllField_00081718(Unk_Step* a0, u32 a1, const Vec3* a2, const Vec3* a3, const Vec3* a4, u32 a5);
void f_DllField_00001F00(Unk_Character* a0, u32 a1);
void f_DllField_00002138(Unk_Character* a0);
void f_DllField_0009224C(Vec3* a0, const Vec3* a1);
}

static inline void* AddShake(void* heaps) {
    void* memory = f_DllField_000001F8(0x30, f_DllField_00000C18(heaps));
    void* event = memory != 0 ? f_DllField_000339DC(memory, f_DllField_00000C18(heaps)) : 0;
    f_DllField_00000C28(heaps, event);
    return event;
}

//! DllField:0x0002E3C8 f_DllField_0002E3C8
extern "C" void f_DllField_0002E3C8(Unk_Buffers* buffers) {
    buffers->unk_2C = f_DllField_00000278(8);
    buffers->unk_30 = f_DllField_00000278(9);
    void* first = f_DllField_000001F8(0xC, buffers->unk_2C);
    buffers->unk_34 = first != 0 ? f_DllField_00000280(first, buffers->unk_2C) : 0;
    void* second = f_DllField_000001F8(0xC, buffers->unk_2C);
    buffers->unk_38 = second != 0 ? f_DllField_00000280(second, buffers->unk_30) : 0;
    void* memory = f_DllField_000001F8(0x40, buffers->unk_2C);
    buffers->unk_18 = memory != 0 ? f_DllField_00001B08(memory, buffers->unk_2C, buffers->unk_30, 5, buffers->unk_24, 8) : 0;
}

//! DllField:0x00031AF0 f_DllField_00031AF0
extern "C" bool f_DllField_00031AF0(Unk_Countdown* count, void* owner) {
    if (f_DllField_00000310(f_DllField_00000B20(f_DllField_000004A8(owner), 0), 0x10, 0)) {
        ++*count->unk_1C;
        f_DllField_00000328(0xA0095, 0, -1, 0);
        f_DllField_00001C48(count->unk_18, 1, 0, 0, 0);
    }
    if (--count->unk_20 > 0) {
        return false;
    }
    return true;
}

//! DllField:0x0005F6BC ScrCmd_SecretBasePreOpen set=fpreg
extern "C" s32 ScrCmd_SecretBasePreOpen(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 kind = args[2];
    Unk_FieldMap* map = f_DllField_00001048()->unk_C->unk_48;
    f_DllField_00033808(AddShake(map->unk_60->unk_18), map, id, kind == 2);
    return 0;
}

//! DllField:0x00061618 ScrCmd_SecretBaseCallGuildPhotoApp set=fpreg
extern "C" s32 ScrCmd_SecretBaseCallGuildPhotoApp(Unk_Script* script, const s32* args) {
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptWork* base = script->unk_44;
    Unk_ContextPart* part = context->unk_C;
    Unk_FadeWork* work = base->unk_90;
    f32 value = work->unk_138;
    void* processes = f_DllField_0007E840(part->unk_18);
    Unk_FadePage* page = f_DllField_00002BF0(processes, 0x23, 0x18, 0, 0);
    f_DllField_00002AC0(processes, 4);
    page->unk_0 = value;
    f_DllField_00003560(work->unk_140, page->unk_10);
    f_DllField_00002940(context);
    return 0;
}

//! DllField:0x000616A0 ScrCmd_SecretBaseGetOthersBaseFlag
extern "C" s32 ScrCmd_SecretBaseGetOthersBaseFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8 kind = args[2];
    Unk_Nest nest;
    f_DllField_00003508(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return 0;
    }
    s32 result = f_DllField_00003568(&nest, kind);
    f_DllField_00003408(&nest);
    return result;
}

//! DllField:0x0006172C ScrCmd_SecretBaseSetOthersBaseFlag set=fpreg
extern "C" s32 ScrCmd_SecretBaseSetOthersBaseFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8 kind = args[2];
    s32 value = args[3];
    Unk_Nest nest;
    f_DllField_00003508(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return 0;
    }
    f_DllField_00003430(&nest, kind, value);
    f_DllField_00003408(&nest);
    return 0;
}

//! DllField:0x00061DF0 ScrCmd_SecretBaseGetOthersBasePlayLog
extern "C" s32 ScrCmd_SecretBaseGetOthersBasePlayLog(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_Nest nest;
    f_DllField_00003508(&nest, context->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return -1;
    }
    Unk_Heap* heap = f_DllField_00000278(8);
    s32 result = f_DllField_000035D0(context->unk_1C->unk_0, heap, id);
    f_DllField_00003408(&nest);
    return result;
}

//! DllField:0x00062328 ScrCmd_SecretBaseIncOthersBaseSkillCount
extern "C" s32 ScrCmd_SecretBaseIncOthersBaseSkillCount(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Nest nest;
    f_DllField_00003508(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return 0;
    }
    u8 count = f_DllField_00003588(&nest, 0) + 1;
    f_DllField_00003608(&nest, 0, count);
    f_DllField_00003408(&nest);
    return count;
}

//! DllField:0x000625B8 ScrCmd_SecretBaseGetOthersBaseShitappaSex
extern "C" s32 ScrCmd_SecretBaseGetOthersBaseShitappaSex(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 id = values[0];
    u16 kind = values[1];
    Unk_Nest nest;
    f_DllField_00003508(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return 0;
    }
    u16 word = f_DllField_00003618(f_DllField_00003610(&nest, kind));
    Unk_NestText text;
    f_DllField_00002B60(&text);
    f_DllField_00002B68(&text, f_DllField_00000278(8), word);
    s32 result = f_DllField_00002B70(&text);
    f_DllField_00003408(&nest);
    return result;
}

//! DllField:0x00062AE0 ScrCmd_SecretBaseGetOthersBaseShitappaBtlFlag
extern "C" s32 ScrCmd_SecretBaseGetOthersBaseShitappaBtlFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 kind = args[2];
    Unk_Nest nest;
    f_DllField_00003508(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return 1;
    }
    s32 result = f_DllField_00003640(&nest, kind);
    f_DllField_00003408(&nest);
    return result;
}

//! DllField:0x0006E450 f_DllField_0006E450 set=fpreg
extern "C" void f_DllField_0006E450(Unk_TextMenu* menu, Unk_Label* label, u32 line, u32 size) {
    Unk_CardText shown;
    f_DllField_00000290(&shown, size, menu->unk_4->unk_4);
    Unk_CardText text;
    f_DllField_00000290(&text, size, menu->unk_4->unk_4);
    f_DllField_000002B8(menu->unk_C4, line, &text);
    f_DllField_00001238(menu->unk_D0, &shown, &text);
    label->vf10(&shown);
    f_DllField_000006B8(&text);
    f_DllField_000006B8(&shown);
}

//! DllField:0x000701F8 f_DllField_000701F8 set=fpreg
extern "C" void f_DllField_000701F8(Unk_PointWork* work, u32 first, u32 second) {
    void* draw = f_DllField_000005C8(work->unk_6C);
    u32 value = work->unk_3C->vf10();
    Unk_Quad place;
    place = work->unk_3C->vf00();
    f_DllField_00003D80(draw, &place, value, first, second);
    f_DllField_00003AF0(work->unk_24, 1);
    if (first == 0 && work->unk_68 != 0) {
        f_DllField_00000880(work->unk_68);
    }
}

//! DllField:0x00073D84 f_DllField_00073D84 set=fpreg
extern "C" void f_DllField_00073D84(Unk_TextMenu* menu, u32 index, u32 place, u32 line, u32 size) {
    Unk_CardText shown;
    f_DllField_00000290(&shown, size, menu->unk_4->unk_4);
    Unk_CardText text;
    f_DllField_00000290(&text, size, menu->unk_4->unk_4);
    f_DllField_000002B8(menu->unk_C4, line, &text);
    f_DllField_00001238(menu->unk_D0, &shown, &text);
    f_DllField_000012B0(f_DllField_000012A8(menu->unk_98[index].unk_0, place), &shown, -1);
    f_DllField_000006B8(&text);
    f_DllField_000006B8(&shown);
}

//! DllField:0x00078E9C f_DllField_00078E9C
extern "C" void f_DllField_00078E9C(Unk_PlaceWork* work) {
    const void* pose = f_DllField_00000BE0(work->unk_C);
    f_DllField_00004088(work->unk_6A8, pose);
    work->unk_6A8->SetDirection(f_DllField_00000C30(work->unk_C));
    work->unk_6A8->SetKind(work->unk_24);
    work->unk_6A8->unk_4 = work->unk_34->unk_F0;
    Unk_PlaceHold* hold = work->unk_34->unk_60->unk_1C;
    hold->unk_40 = f_DllField_00002680(work->unk_34->unk_F0, f_DllField_00000C30(work->unk_C), pose);
}

//! DllField:0x0008E5B0 f_DllField_0008E5B0
extern "C" void f_DllField_0008E5B0(Unk_TurnWork* work, u32 direction, bool flag) {
    Vec3 way;
    Vec3 front;
    Unk_Turn turn;
    work->unk_96 = f_DllField_00000C30(work->unk_C);
    f_DllField_00003F90(work->unk_C, &turn);
    f_DllField_00000B80(&way, &turn, f_DllField_00000B78(work->unk_96));
    work->unk_97 = f_DllField_00000B88(&way);
    f_DllField_0008FA40(&turn, &turn);
    f_DllField_00000B80(&front, &turn, direction);
    work->unk_98 = f_DllField_00000B88(&front);
    f_DllField_000038B8(work->unk_C, &turn);
    f_DllField_0008FA40(&turn, &turn);
    f_DllField_00000B80(&front, &turn, direction);
    work->unk_A0 = front;
    if (flag) {
        work->unk_AC = 1;
    } else {
        work->unk_AC = 0;
    }
}

//! DllField:0x000944B8 ScrCmd_SecretBaseSetOthersBaseShitappaBtlFlag set=fpreg
extern "C" s32 ScrCmd_SecretBaseSetOthersBaseShitappaBtlFlag(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u16 kind = args[2];
    s32 value = args[3];
    Unk_Nest nest;
    f_DllField_00003508(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(&nest);
        return 0;
    }
    f_DllField_00003648(&nest, kind, value);
    f_DllField_00003408(&nest);
    return 0;
}

//! DllField:0x000DAEC0 f_DllField_000DAEC0 set=fpreg
extern "C" bool f_DllField_000DAEC0(void* a0, Unk_ReadyWork* work) {
    if (!work->unk_C->vf44()) {
        return false;
    }
    bool first = work->unk_C->vfF4(0) != 0;
    bool second = work->unk_C->vfF4(1) != 0;
    bool third = work->unk_C->vfF4(2) != 0;
    if (first & second & third) {
        return true;
    }
    return false;
}

//! DllField:0x000EF834 f_DllField_000EF834
extern "C" s32 f_DllField_000EF834(Unk_Step* step) {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(step->unk_0, &from);
    f_DllField_000020E8(step->unk_0, &from, &to, 0x10, &start, &end, 1);
    f_DllField_00081B60(step, &to, &to);
    f_DllField_00001F88(step->unk_0, &to);
    f_DllField_00081718(step, 0x10, &start, &end, &start, 1);
    f_DllField_00001F00(step->unk_0, 0x2F);
    f_DllField_00002138(step->unk_0);
    return 1;
}

//! DllField:0x000EF95C f_DllField_000EF95C
extern "C" s32 f_DllField_000EF95C(Unk_Step* step) {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(step->unk_0, &from);
    f_DllField_000020E8(step->unk_0, &from, &to, 0x1E, &start, &end, 1);
    f_DllField_00081B60(step, &to, &to);
    f_DllField_00001F88(step->unk_0, &to);
    f_DllField_00081718(step, 0x1E, &start, &end, &start, 1);
    f_DllField_00001F00(step->unk_0, 0x34);
    f_DllField_00002138(step->unk_0);
    return 1;
}

//! DllField:0x000EFA84 f_DllField_000EFA84
extern "C" s32 f_DllField_000EFA84(Unk_Step* step) {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(step->unk_0, &from);
    f_DllField_000020E8(step->unk_0, &from, &to, 0x1E, &start, &end, 1);
    f_DllField_00081B60(step, &to, &to);
    f_DllField_00001F88(step->unk_0, &to);
    f_DllField_00081718(step, 0x1E, &start, &end, &start, 1);
    f_DllField_00001F00(step->unk_0, 0x35);
    f_DllField_00002138(step->unk_0);
    return 1;
}

//! DllField:0x000EFBAC f_DllField_000EFBAC
extern "C" s32 f_DllField_000EFBAC(Unk_Step* step) {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(step->unk_0, &from);
    f_DllField_000020E8(step->unk_0, &from, &to, 0x1E, &start, &end, 1);
    f_DllField_00081B60(step, &to, &to);
    f_DllField_00001F88(step->unk_0, &to);
    f_DllField_00081718(step, 0x1E, &start, &end, &start, 1);
    f_DllField_00001F00(step->unk_0, 0x36);
    f_DllField_00002138(step->unk_0);
    return 1;
}

//! DllField:0x000EFCD4 f_DllField_000EFCD4
extern "C" s32 f_DllField_000EFCD4(Unk_Step* step) {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(step->unk_0, &from);
    f_DllField_000020E8(step->unk_0, &from, &to, 0x1E, &start, &end, 1);
    f_DllField_00081B60(step, &to, &to);
    f_DllField_00001F88(step->unk_0, &to);
    f_DllField_00081718(step, 0x1E, &start, &end, &start, 1);
    f_DllField_00001F00(step->unk_0, 0x37);
    f_DllField_00002138(step->unk_0);
    return 1;
}
