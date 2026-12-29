#include "types.h"

// Timers, marks and flags of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Quad {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_TimerPart {
    void* unk_0;
    u8 pad_4[0x2C];
    s32 unk_30;
    bool unk_34;

    inline void Stop();
};

struct Unk_TimerOwner {
    u8 pad_0[0x5C];
    Unk_TimerPart unk_5C;
};

struct Unk_EffectPage {
    u8 pad_0[0xE8];
    u32 unk_E8;
};

struct Unk_ShowTarget {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x480];
    bool unk_490;
    u8 pad_491[0x29F];
    s32 unk_730;
};

struct Unk_SixRow {
    bool unk_0;
    void* unk_4;
    u32 unk_8;
};

struct Unk_SixRows {
    u8 pad_0[8];
    Unk_SixRow unk_8[6];
};

struct Unk_Flag {
    u8 unk_0 : 1;
    u8 unk_1 : 1;
    u8 unk_2 : 1;
    u8 unk_3 : 5;
};

struct Unk_FlagTable {

    Unk_Flag* unk_0;
};

class Unk_Finder {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool Find(const Unk_Quad* a1, Unk_Quad* a2, u32 a3, u32 a4, u32 a5, u32 a6, f32 a7, f32 a8);
};

struct Unk_FindOwner {
    u32 unk_0;
    Unk_Finder* unk_4;
    u8 pad_8[8];
    Unk_Quad unk_10;
};

class Unk_Turner {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void Move(f32 a1, f32 a2);

    u8 pad_4[0x14];
    f32 unk_18;
    f32 unk_1C;
};

struct Unk_ClearOwner {
    u8 pad_0[4];
    u8 unk_4;
    u8 pad_5[0x34F];
    u8 unk_354[0x74];
    u32 unk_3C8;
    u32 unk_3CC;
    u32 unk_3D0;
    u32 unk_3D4;
    u8 unk_3D8;
    u32 unk_3DC;
    u8 unk_3E0;
};

struct Unk_MarkWork {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x18];
    s32 unk_20;

    inline void Set(void* target, s32 mark);
    inline void Clear(void* target);
};

struct Unk_MarkOwner {
    u32 unk_0;
    Unk_MarkWork* unk_4;
};

struct Unk_LinkOwner {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_Mover {
    u8 pad_0[0x10];
    Unk_Vec unk_10;
};

extern "C" {
void f_DllField_00000488(Unk_TimerOwner* a0);
bool f_DllField_00000308(void* a0, u32 a1, s32 a2);
void f_DllField_00000508(void* a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_00091DB0(void* a0, u32 a1, u32* a2, u32 a3);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00092130(void* a0, u32 a1, f32 a2);
void f_DllField_00091C08(void* a0, u32 a1, f32 a2);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_00000AD8(u32 a0, s32 a1);
void* f_DllField_00000BD0(void* a0);
void f_DllField_0009018C(void* a0, u32 a1);
void f_DllField_0001B670(void* a0, u32 a1);
s32 f_DllField_0008D428(void* a0, u32 a1);
f32 f_DllField_00000B08(f32 a0, f32 a1);
void f_DllField_00000F88(void* a0);
void f_DllField_00001158(void* a0, void* a1);
void f_DllField_00001160(void* a0, void* a1, s32 a2);
void f_DllField_00001168(void* a0, void* a1);
bool f_DllField_000011B0(void* a0);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
}

inline void Unk_TimerPart::Stop() {
    unk_34 = false;
    f_DllField_00000508(unk_0, 1, unk_30, 0);
}

static inline bool Find(Unk_Finder* finder, const Unk_Quad* from, Unk_Quad* found, f32 x, f32 z) {
    return finder->Find(from, found, 0, 0, 0, 0, z, x);
}

inline void Unk_MarkWork::Set(void* target, s32 mark) {
    if (unk_4 != 0) {
        unk_20 = mark;
        f_DllField_00001158(target, unk_4);
        f_DllField_00001160(target, unk_4, unk_20);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

inline void Unk_MarkWork::Clear(void* target) {
    if (unk_4 != 0) {
        f_DllField_00001168(target, unk_4);
        unk_20 = -1;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

static inline void Show(Unk_ShowTarget* target, u32 value) {
    if (!target->unk_490 && f_DllField_00000BD0(target->unk_C) != 0) {
        f_DllField_0009018C(f_DllField_00000BD0(target->unk_C), value);
    }
}

//! DllField:0x00014154 f_DllField_00014154
extern "C" void f_DllField_00014154(Unk_TimerOwner* owner) {
    f_DllField_00000488(owner);
    if (owner->unk_5C.unk_34 && f_DllField_00000308(owner->unk_5C.unk_0, 1, owner->unk_5C.unk_30)) {
        owner->unk_5C.Stop();
    }
}

//! DllField:0x00015E84 f_DllField_00015E84
extern "C" void f_DllField_00015E84(void* model, u32 index, f32 value) {
    if (index < 4) {
        u32 sound;
        if (f_DllField_00091DB0(model, index, &sound, 0)) {
            f_DllField_00000328(sound, 0, -1, 0);
        }
        f_DllField_00092130(model, index + 3, value);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00015F50 f_DllField_00015F50
extern "C" void f_DllField_00015F50(void* model) {
    u32 sound;
    if (f_DllField_00091DB0(model, 0, &sound, 0)) {
        f_DllField_00000328(sound, 0, -1, 0);
    }
    f_DllField_00092130(model, 3, 1.0f);
    f_DllField_00092130(model, 4, 1.0f);
}

//! DllField:0x000161E0 f_DllField_000161E0
extern "C" void f_DllField_000161E0(void* model, u32 index, f32 value) {
    if (index < 4) {
        u32 sound;
        if (f_DllField_00091DB0(model, index, &sound, 1)) {
            f_DllField_00000328(sound, 0, -1, 0);
        }
        f_DllField_00091C08(model, index + 3, value);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0001735C f_DllField_0001735C
extern "C" bool f_DllField_0001735C(Unk_EffectPage* page, u32 state) {
    switch (state) {
    case 3:
        page->unk_E8 = 0x60026;
        f_DllField_00000328(0x60026, 0, -1, 0);
        return false;
    case 5:
    case 6:
        if (!f_DllField_00000AD8(page->unk_E8, -1)) {
            return true;
        }
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return false;
}

//! DllField:0x0001898C f_DllField_0001898C
extern "C" void f_DllField_0001898C(Unk_ShowTarget* target) {
    if (target->unk_730 != -1) {
        target->unk_730 = -1;
        Show(target, 0);
    }
}

//! DllField:0x0001B834 f_DllField_0001B834
extern "C" bool f_DllField_0001B834(Unk_SixRows* rows, u32 index, u32 value) {
    if (index < 6) {
        Unk_SixRow* row = &rows->unk_8[index];
        if (!row->unk_0) {
            f_DllField_0001B670(row->unk_4, value);
            return true;
        }
    }
    return false;
}

//! DllField:0x0001BA84 f_DllField_0001BA84
extern "C" void f_DllField_0001BA84(Unk_FlagTable* table, u32 id, bool on) {
    s32 index = f_DllField_0008D428(table, id);
    if (index != -1 && static_cast<u32>(index) < 90) {
        Unk_Flag* flag = &table->unk_0[index];
        if (flag != 0) {
            flag->unk_2 = on;
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0001BB78 f_DllField_0001BB78
extern "C" void f_DllField_0001BB78(Unk_FlagTable* table, u32 id, bool on) {
    s32 index = f_DllField_0008D428(table, id);
    if (index != -1 && static_cast<u32>(index) < 90) {
        Unk_Flag* flag = &table->unk_0[index];
        if (flag != 0) {
            flag->unk_1 = on;
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0001CA9C f_DllField_0001CA9C
extern "C" bool f_DllField_0001CA9C(Unk_FindOwner* owner, f32 x, f32 z) {
    Unk_Quad found;
    bool hit = Find(owner->unk_4, &owner->unk_10, &found, x, z);
    if (hit) {
        owner->unk_10 = found;
    }
    return hit;
}

//! DllField:0x0001CB00 f_DllField_0001CB00
extern "C" bool f_DllField_0001CB00(Unk_FindOwner* owner, f32 x, f32 z) {
    Unk_Quad found;
    bool hit = Find(owner->unk_4, &owner->unk_10, &found, x, z);
    owner->unk_10 = found;
    return hit;
}

//! DllField:0x0001CE2C f_DllField_0001CE2C
extern "C" void f_DllField_0001CE2C(Unk_Turner* turner, f32 angle) {
    turner->unk_18 = f_DllField_00000B08(turner->unk_18, angle);
    turner->unk_1C = f_DllField_00000B08(turner->unk_1C, angle);
    turner->Move(0.0f, 0.0f);
}

//! DllField:0x0001D648 f_DllField_0001D648
extern "C" void f_DllField_0001D648(Unk_ClearOwner* owner) {
    owner->unk_4 = 0xFF;
    f_DllField_00000F88(owner->unk_354);
    owner->unk_3C8 = 0;
    owner->unk_3D0 = 0;
    owner->unk_3CC = 0;
    owner->unk_3D4 = 0;
    owner->unk_3D8 = 0;
    owner->unk_3DC = 0;
    owner->unk_3E0 = 0;
}

//! DllField:0x0001EE30 f_DllField_0001EE30
extern "C" void f_DllField_0001EE30(Unk_MarkOwner* owner, void* target, u32 a2, s32 mark) {
    Unk_MarkWork* work = owner->unk_4;
    if (work != 0) {
        work->Set(target, mark);
    }
}

//! DllField:0x0001EE8C f_DllField_0001EE8C
extern "C" void f_DllField_0001EE8C(Unk_MarkOwner* owner, void* target) {
    Unk_MarkWork* work = owner->unk_4;
    if (work != 0) {
        work->Clear(target);
    }
}

//! DllField:0x0001F670 f_DllField_0001F670
extern "C" void f_DllField_0001F670(Unk_LinkOwner* owner) {
    if (f_DllField_000011B0(owner->unk_18)) {
        f_DllField_000011B8(owner->unk_18, 1, 1);
        f_DllField_000011C0(owner->unk_18, 1, 1);
    }
}

//! DllField:0x00020040 f_DllField_00020040 set=fpreg
extern "C" bool f_DllField_00020040(Unk_Mover* mover, Unk_Vec* out, f32 x, f32 z) {
    mover->unk_10.x += x;
    mover->unk_10.z += z;
    if (out != 0) {
        out->x = mover->unk_10.x;
        out->y = mover->unk_10.y;
        out->z = mover->unk_10.z;
    }
    return true;
}
