#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_EffectSlot {
    u8 pad_0[0x1];
    u8 unk_1;
    u8 pad_2[0x2];
    u32 unk_4;
    u8 pad_8[0x4];
    void* unk_C;
};

struct Unk_EffectOwner {
    u8 pad_0[0x40];
    Unk_EffectSlot* unk_40;
    u8 pad_44[0x84];
    void* unk_C8;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_0003EE2C(void*, u32);
bool f_DllBattle_00045784(void*);
void f_DllBattle_00051104(void*);
void f_DllBattle_000788E8(void*, u32, u32);
bool f_DllBattle_0007B274(void*);
}

static inline void Close(Unk_EffectSlot* slot) {
    slot->unk_1 = 0;
    slot->unk_4 = 0;
    if (slot->unk_C != 0) {
        f_DllBattle_00051104(slot->unk_C);
        slot->unk_C = 0;
    }
}

//! DllBattle:0x0000DA60 f_DllBattle_0000DA60
extern "C" bool f_DllBattle_0000DA60(Unk_EffectOwner* object, u32* step, const u32* kind) {
    u32 effect;
    switch (*step) {
    case 0:
        switch (static_cast<u8>(*kind)) {
        case 1:
            effect = 0x5C;
            break;
        case 2:
            effect = 0x5D;
            break;
        case 4:
            effect = 0x5E;
            break;
        case 3:
            effect = 0x5F;
            break;
        case 5:
            effect = 0x10E;
            break;
        case 6:
            effect = 0x110;
            break;
        case 7:
            effect = 0x112;
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            return true;
        }
        f_DllBattle_000788E8(object->unk_C8, effect, 0);
        ++*step;
        break;
    case 1:
        if (f_DllBattle_0007B274(object->unk_C8)) {
            f_DllBattle_0003EE2C(object->unk_C8, 0);
            ++*step;
        }
        break;
    case 2:
        if (f_DllBattle_00045784(object->unk_C8)) {
            Close(object->unk_40);
            return true;
        }
        break;
    }
    return false;
}

struct Unk_FighterKind {
    u8 pad_0[0x38];
    u32 unk_38;
};

struct Unk_FighterData {
    u8 pad_0[0x10];
    Unk_FighterKind* unk_10;
};

struct Unk_FighterSlot {
    u8 pad_0[0x19];
    u8 unk_19;
};

struct Unk_FighterScene {
    u8 pad_0[0x8fc];
    void* unk_8FC;
};

class Unk_Fighter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual Unk_FighterSlot* GetSlot(u32 kind);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual bool HasState(u32 mask);
    u8 pad_4[0x8];
    Unk_FighterData* unk_C;
    u8 pad_10[0x180];
    Unk_FighterScene* unk_190;
};

extern "C" {
u8 f_DllBattle_0008A32C(Unk_FighterSlot*);
void f_DllBattle_00064200(void*, u32, u32, u32);
}

//! DllBattle:0x000464D8 f_DllBattle_000464D8
extern "C" void f_DllBattle_000464D8(Unk_Fighter* fighter) {
    u32 motion = 1;
    u32 kind = fighter->unk_C->unk_10->unk_38;
    if (kind != 0) {
        switch (kind) {
        case 1:
            break;
        case 2:
            motion = 2;
            break;
        case 3:
            motion = 3;
            break;
        case 4:
            motion = 4;
            break;
        case 5:
            motion = 5;
            break;
        case 6:
            motion = 6;
            break;
        case 7:
            motion = 7;
            break;
        case 8:
            motion = 0x105;
            break;
        case 9:
            motion = 0x106;
            break;
        case 10:
            motion = 0x107;
            break;
        case 11:
            motion = 0x108;
            break;
        case 12:
            motion = 0x109;
            break;
        }
    } else if (fighter->HasState(0x8000)) {
        motion = 5;
    } else if (fighter->HasState(0x200)) {
        motion = 6;
    }
    u8 slot = f_DllBattle_0008A32C(fighter->GetSlot(1));
    void* player = fighter->unk_190->unk_8FC;
    f_DllBattle_00064200(player, motion, 1, slot);
}

struct Unk_CommandHeader {
    u16 kind;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_CommandScene {
    u8 pad_0[0x3dc];
    u32 unk_3DC;
    u8 pad_3E0[0x51c];
    void* unk_8FC;
};

extern "C" {
void f_DllBattle_0005D648(void*, void*, u32, u32, u32, u32);
void f_DllBattle_0005E9F0(void*, u16);
void f_DllBattle_000A60CC(void*, u8, u16);
void f_DllBattle_000A6A54(void*, u16, const u32*);
void f_DllBattle_000A6084(void*, u16, const u32*);
void f_DllBattle_000A6BD4(void*, u16, const u32*);
void f_DllBattle_000A6B94(void*, u16, const u32*);
}

static inline void Run(void* view, const Unk_CommandHeader* header) {
    switch (header->unk_3 & 0xF) {
    case 1:
        f_DllBattle_000A6A54(view, header->kind, reinterpret_cast<const u32*>(header + 1));
        break;
    case 2:
        f_DllBattle_000A6084(view, header->kind, reinterpret_cast<const u32*>(header + 1));
        break;
    case 3:
        f_DllBattle_0005E9F0(view, header->kind);
        break;
    case 5:
        f_DllBattle_000A6BD4(view, header->kind, reinterpret_cast<const u32*>(header + 1));
        break;
    case 6:
        f_DllBattle_000A6B94(view, header->kind, reinterpret_cast<const u32*>(header + 1));
        break;
    case 4:
        f_DllBattle_000A60CC(view, reinterpret_cast<const u32*>(header + 1)[0], reinterpret_cast<const u32*>(header + 1)[1]);
        break;
    }
}

//! DllBattle:0x000AB7B8 f_DllBattle_000AB7B8 set=fpreg
extern "C" void f_DllBattle_000AB7B8(Unk_CommandScene* scene, const Unk_CommandHeader* event, u32 value) {
    Run(scene->unk_8FC, event);
    if (event->kind == 0x47 || event->kind == 0x48) {
        f_DllBattle_0005D648(&scene->unk_3DC, scene->unk_8FC, 1, value, event->unk_2, 0);
    } else if (event->kind == 0x3C) {
        f_DllBattle_0005D648(&scene->unk_3DC, scene->unk_8FC, 0, value, event->unk_2, 1);
    } else {
        f_DllBattle_0005D648(&scene->unk_3DC, scene->unk_8FC, 0, value, event->unk_2, 0);
    }
}

struct Unk_HitEvent {
    u8 pad_0[0x4];
    u16 unk_4;
    u8 unk_6;
    u8 pad_7[0x5];
    u32 unk_C;
};

extern "C" {
u32 f_DllBattle_0004FEFC(u32);
void f_DllBattle_000511D8(void*, u32);
void f_DllBattle_00051210(void*, u32, u32);
u16 f_DllBattle_00051230(void*, u32);
void* f_DllBattle_00058C4C(void*, u32);
void f_DllBattle_0006D88C(void*, Unk_HitEvent*);
Unk_HitEvent* f_DllBattle_0006FCC0(void*, u32, u32);
u32 f_DllBattle_00071668(u32);
u32 f_DllBattle_00076D1C(u32, u32);
u32 f_DllBattle_00076DB0(void*);
}

//! DllBattle:0x000B5BF0 f_DllBattle_000B5BF0
extern "C" void f_DllBattle_000B5BF0(void* object, void* work, u32 value) {
    u8 target = f_DllBattle_00071668(2);
    if (f_DllBattle_0004FEFC(target) == value) {
        void* fighter = f_DllBattle_00058C4C(work, target);
        u32 divisor;
        switch (f_DllBattle_00076D1C(5, f_DllBattle_00076DB0(fighter))) {
        default:
        case 0:
        case 7:
            divisor = 8;
            break;
        case 6:
            divisor = 0x10;
            break;
        case 5:
            divisor = 0x20;
            break;
        case 4:
            divisor = 0x40;
            break;
        case 3:
            divisor = 0x80;
            break;
        case 1:
        case 2:
            divisor = 0x100;
            break;
        case 8:
            divisor = 4;
            break;
        case 9:
            divisor = 2;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            divisor = 1;
            break;
        }
        Unk_HitEvent* event = f_DllBattle_0006FCC0(work, 6, 0x1F);
        event->unk_6 = target;
        event->unk_4 = f_DllBattle_00051230(fighter, divisor);
        f_DllBattle_00051210(&event->unk_C, 2, 0x359);
        f_DllBattle_000511D8(&event->unk_C, target);
        f_DllBattle_0006D88C(work, event);
    }
}
