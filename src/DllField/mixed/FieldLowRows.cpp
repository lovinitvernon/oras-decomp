#include "types.h"

// Tasks, rows and clocks of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_Loader {
    u8 pad_0[0x24];
    void* unk_24;
    u8 unk_28;
    u8 pad_29[0x1B];
    u16 unk_44;
    bool unk_46;
};

struct Unk_TwoSources {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x10];
    void* unk_20;
    void* unk_24;
};

struct Unk_Order {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[4];
    bool unk_C;
    u8 pad_D[0xB];
    Unk_Vec unk_18;
    u8 unk_24;
    long long unk_28;
};

struct Unk_Task {
    u8 unk_0;
    u8 pad_1[0xB];
    s32 unk_C;
    u8 pad_10[0xAC];
    void* unk_BC;
};

struct Unk_Row {
    u8 unk_0[0x20];
    u8 unk_20[0x58];
    u32 unk_78;
    u8 pad_7C[0x78];
};

struct Unk_Rows {
    u8 pad_0[0x13C];
    Unk_Row unk_13C[6];
};

struct Unk_KeyRow {
    s32 unk_0;
    s32 unk_4;
};

class Unk_Actor {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf44();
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
    virtual s32 vfA0();
    virtual void vfA4();
    virtual s32 vfA8(s32 a1);
    virtual void vfAC();
    virtual u32 vfB0(s32 a1);
    virtual void vfB4(s32 a1, u32 a2);
};

class Unk_Speaker {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf38(u8 a1);
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(u8 a1);
};

struct Unk_ActorLink {
    void Tell(u8 value) {
        switch (unk_4) {
        case 1:
            unk_8->vf48(value);
            break;
        case 2:
            unk_C->vf38(value);
            break;
        }
    }

    u8 pad_0[4];
    u8 unk_4;
    u8 pad_5[3];
    Unk_Speaker* unk_8;
    Unk_Speaker* unk_C;
};

struct Unk_ActorOwner {
    u8 pad_0[0x1F4];
    Unk_ActorLink unk_1F4;
    u8 pad_204[0x10];
    u8 unk_214;
};

struct Unk_ActorHolder {
    u8 pad_0[0x1FC];
    Unk_Actor* unk_1FC;
};

struct Unk_CopySource {
    u8 pad_0[0x30];
    u8 unk_30[4];
};

struct Unk_PadOwner {
    u8 pad_0[0xC];
    void* unk_C;
};

extern const Unk_KeyRow data_DllField_000F5CFC[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u16 f_DllField_00001328(void* a0, u16 a1);
f32 f_DllField_00088D6C(void* a0);
f32 f_DllField_00088D54(void* a0);
f32 f_DllField_00088D3C(void* a0);
f32 f_DllField_00088D24(void* a0);
bool f_DllField_00001330(void* a0);
bool f_DllField_0002D7B4(Unk_Task* a0);
bool f_DllField_00000AE8(void* a0);
void f_DllField_00000AC0(void* a0);
void f_DllField_0008461C(Unk_Vec4* a0, const void* a1);
void* f_DllField_000004A8(void* a0);
void* f_DllField_00000B20(void* a0, u32 a1);
void* f_DllField_00002268(void* a0, u32 a1);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
bool f_DllField_00000740(void* a0);
}

static inline bool HasId(const Unk_Row* row, u32 id) { return id != 0 && row->unk_78 == id; }

static inline void Restart(Unk_Rows* rows, u8 index) {
    Unk_Row* row = &rows->unk_13C[index];
    row->unk_78 = 0;
    f_DllField_00000AC0(row);
}

//! DllField:0x00020B30 f_DllField_00020B30
extern "C" void f_DllField_00020B30(Unk_Loader* loader, u32 kind) {
    if (kind >= 4) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    if (!loader->unk_46) {
        loader->unk_44 = f_DllField_00001328(loader->unk_24, kind);
        if (loader->unk_44 == 0) {
            loader->unk_44 = 0xFFFF;
        }
        loader->unk_28 = 5;
    }
}

//! DllField:0x0002B1D4 f_DllField_0002B1D4
extern "C" bool f_DllField_0002B1D4(Unk_TwoSources* sources) {
    f32 now;
    f32 end;
    if (sources->unk_20 != 0) {
        now = f_DllField_00088D6C(sources->unk_20);
        end = f_DllField_00088D54(sources->unk_20);
    } else {
        now = f_DllField_00088D3C(sources->unk_24);
        end = f_DllField_00088D24(sources->unk_24);
    }
    return now >= end;
}

//! DllField:0x0002B264 f_DllField_0002B264 set=fpreg
extern "C" f32 f_DllField_0002B264(Unk_TwoSources* sources) {
    f32 now;
    f32 end;
    if (sources->unk_20 != 0) {
        now = f_DllField_00088D6C(sources->unk_20);
        end = f_DllField_00088D54(sources->unk_20);
    } else {
        now = f_DllField_00088D3C(sources->unk_24);
        end = f_DllField_00088D24(sources->unk_24);
    }
    return now / end;
}

//! DllField:0x0002C2B8 f_DllField_0002C2B8 set=fpreg
extern "C" void f_DllField_0002C2B8(Unk_Order* order, const Unk_Vec* place, u8 kind, const long long* a3) {
    order->unk_18 = *place;
    order->unk_24 = kind;
    order->unk_28 = *a3;
    if (order->unk_C) {
        f_DllField_00000330(0, 0, 0);
    }
    order->unk_4 |= 2;
}

//! DllField:0x0002D5D8 f_DllField_0002D5D8
extern "C" bool f_DllField_0002D5D8(Unk_Task* task) {
    bool done = f_DllField_00001330(task->unk_BC);
    if (done) {
        done = f_DllField_0002D7B4(task);
        if (done) {
            if (task->unk_0 == 1) {
                task->unk_C = -1;
                task->unk_0 = 0;
            }
            done = true;
        }
    }
    return done;
}

//! DllField:0x00037DEC f_DllField_00037DEC set=fpreg
extern "C" void f_DllField_00037DEC(Unk_Rows* rows, u32 id) {
    for (s32 i = 0; i < 6; i++) {
        if (f_DllField_00000AE8(rows->unk_13C[i].unk_20)) {
            if (HasId(&rows->unk_13C[i], id)) {
                Restart(rows, i);
            }
        }
    }
}

//! DllField:0x000382D0 f_DllField_000382D0
extern "C" void f_DllField_000382D0(Unk_Rows* rows) {
    for (s32 i = 0; i < 6; i++) {
        if (f_DllField_00000AE8(rows->unk_13C[i].unk_20)) {
            Restart(rows, i);
        }
    }
}

//! DllField:0x000386A4 f_DllField_000386A4
extern "C" s32 f_DllField_000386A4(s32 key) {
    s32 value = -1;
    for (s32 i = 0; i < 510; i++) {
        if (data_DllField_000F5CFC[i].unk_0 == key) {
            value = data_DllField_000F5CFC[i].unk_4;
            break;
        }
    }
    return value;
}

//! DllField:0x000386FC f_DllField_000386FC
extern "C" void f_DllField_000386FC(Unk_ActorOwner* owner, u8 value) {
    if (owner->unk_214 != value) {
        owner->unk_1F4.Tell(value);
        owner->unk_214 = value;
    }
}

//! DllField:0x00038B64 f_DllField_00038B64 set=fpreg
extern "C" void f_DllField_00038B64(Unk_ActorHolder* holder, s32 id, u32 value) {
    Unk_Actor* actor = holder->unk_1FC;
    s32 count = actor->vfA0();
    s32 index = actor->vfA8(id);
    if (index >= 0 && index < count) {
        actor->vfB4(index, value);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00038EE8 f_DllField_00038EE8 set=fpreg
extern "C" bool f_DllField_00038EE8(void* a0, const Unk_CopySource* source, Unk_Vec* out) {
    if (source != 0) {
        Unk_Vec4 place;
        f_DllField_0008461C(&place, source->unk_30);
        out->x = place.x;
        out->y = place.y;
        out->z = place.z;
        return true;
    }
    return false;
}

//! DllField:0x0004B86C f_DllField_0004B86C set=fpreg
extern "C" bool f_DllField_0004B86C(Unk_PadOwner* owner) {
    void* pads = owner->unk_C;
    void* buttons = f_DllField_00000B20(f_DllField_000004A8(pads), 0);
    void* touch = f_DllField_00002268(f_DllField_000004A8(pads), 0);
    return f_DllField_00000310(buttons, 0x10, 0) || f_DllField_00000310(buttons, 0x20, 0) || f_DllField_00000740(touch);
}
