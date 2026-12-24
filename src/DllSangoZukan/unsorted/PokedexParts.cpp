#include "types.h"

// Touch bars, panes, lists and models of the Pokedex. All names are guesses.

struct Unk_PartPane {
    u8 pad_0[0x28];
    f32 m_x;
    f32 m_y;
    f32 m_z;
    u8 pad_34[0x83];
    u8 m_flags;

    void SetVisible(bool visible) { m_flags = (m_flags & 0xFE) | visible; }
    void Hide() { m_flags &= 0xFE; }
    void Move(f32 x, f32 y, f32 z) { m_x = x; m_y = y; m_z = z; m_flags &= 0xCF; }
};

struct Unk_PartProc {
    u8 pad_0[0x18];
    u8 unk_18;
    u8 pad_19[0x17];
    u32 unk_30;
    u32 unk_34;
};

struct Unk_PartDeletable {
    virtual ~Unk_PartDeletable();
};

struct Unk_PartUpdatable {
    virtual void vf0();
    virtual void vf1();
    virtual void Update();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
};

struct Unk_PartSearch {
    void* unk_0;
    u8 m_step;
    u8 pad_5[0xDEF];
    Unk_PartUpdatable* unk_DF4;
};

struct Unk_PartGroup {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_PartGroupFunc {
    void* unk_0;
    u8 m_done;
    u8 pad_5[3];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    Unk_PartGroup* unk_14;
};

struct Unk_PartState {
    u8 pad_0[0xBFC];
    u32 unk_BFC;
};

struct Unk_PartListener {
    void* unk_0;
    Unk_PartState* m_state;
    u32* unk_8;
    u32* unk_C;
    u32* unk_10;
};

struct Unk_PartViewListener {
    u8 pad_0[8];
    u8* unk_8;
    u32* unk_C;
};

struct Unk_PartBg {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0xC];
    void* unk_18;
    u8 pad_1C[0x24];
    void* unk_40;
    u8 pad_44[0x18];
    u8 unk_5C;
};

struct Unk_PartMap {
    u8 pad_0[0x18];
    Unk_PartBg* unk_18;
    u8 pad_1C[0x10];
    void* unk_2C;
};

struct Unk_PartChoice {
    u8 pad_0[0x28];
    void* unk_28;
    void* unk_2C;
};

struct Unk_PartView {
    u8 pad_0[0x18];
    struct Unk_PartScene* unk_18;
};

struct Unk_PartScene {
    u8 pad_0[0x44];
    struct Unk_PartModel* unk_44;
};

struct Unk_PartModel {
    u8 pad_0[0x24];
    void* unk_24;
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u8 unk_34;
    u8 pad_35[3];
    void* unk_38;
    u8 pad_3C[4];
    f32 m_scale;
    u8 pad_44;
    u8 unk_45;
};

struct Unk_PartCell {
    u8 pad_0[0x10];
    u8 unk_10;
    u8 unk_11;
    u8 pad_12[0xE];
};

struct Unk_PartCells {
    u8 pad_0[0x10];
    s32 m_count;
    u8 pad_14[8];
    Unk_PartCell* m_cells;
};

struct Unk_PartWindow {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0x634];
    u8 unk_66C;
    u8 pad_66D[0x23];
    void* unk_690;
    u8 pad_694[0x15];
    s8 unk_6A9;
};

struct Unk_PartSystem {
    void* unk_0;
    Unk_PartDeletable* unk_4;
    Unk_PartDeletable* unk_8;
    Unk_PartUpdatable* unk_C;
    u32 unk_10;
};

struct Unk_PartButtons {
    u8 pad_0[0x30];
    void* unk_30;
    u8 pad_34[0x1E4];
    void* unk_218;
};

struct Unk_PartVertex {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u32 unk_10_0 : 8;
    u32 unk_10_8 : 4;
    u32 unk_10_C : 20;
    u8 pad_14[0xC];
};

struct Unk_PartVertexSource {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u8 unk_10;
};

struct Unk_PartBuffer {
    u8 pad_0[0x4D];
    u8 m_flags;
};

struct Unk_PartPanes {
    u8 pad_0[0x4C];
    Unk_PartPane* unk_4C;
    Unk_PartPane* unk_50;
};

struct Unk_PartModels {
    void* unk_0;
    void* m_heap;
    u8 pad_8[0x38];
    struct Unk_PartPlace* unk_40;
    u8 pad_44[0x18];
    void* unk_5C[5];
};

struct Unk_PartPlace {
    u8 pad_0[0xA4];
    f32 unk_A4;
    f32 unk_A8;
};

struct Unk_PartVec {
    f32 x, y, z;
};

struct Unk_PartMove {
    void* unk_0;
    Unk_PartVec m_start;
    Unk_PartVec m_end;
    Unk_PartVec m_value;
    s32 m_step;
    s32 m_steps;
    u8 m_finished;
};

struct Unk_PartFade {
    void* unk_0;
    f32 m_start;
    f32 m_end;
    f32 m_value;
    s32 m_step;
    s32 m_steps;
    u8 m_finished;
};

extern const u8 data_DllSangoZukan_0002C000;
extern const f32 data_DllSangoZukan_000383C0[];

void* f_DllSangoZukan_00000210(u32 size, void* heap);
Unk_PartPane* f_DllSangoZukan_000002E0(void* a, u32 b);
void f_DllSangoZukan_00000400(void* a, u32 b, bool c);
void* f_DllSangoZukan_000004E0(void* a);
void* f_DllSangoZukan_000004E8(void* a, u32 b);
u32 f_DllSangoZukan_000004F0(void* a, void* b);
void f_DllSangoZukan_00000500(void* a, void* b, u32 c, u32 d, u32 e);
void f_DllSangoZukan_000006C0(void* a, u32 b, u32 c, void* d);
void f_DllSangoZukan_000006D0(void* a);
void f_DllSangoZukan_000006D8(void* a);
void* f_DllSangoZukan_00000960(void* self);
void f_DllSangoZukan_000009F0(void* a);
void f_DllSangoZukan_000009F8(void* a, u32 b);
void f_DllSangoZukan_00000A58(void* a);
Unk_PartVertex* f_DllSangoZukan_00000A60(void* a);
void f_DllSangoZukan_00000AB8(void* a, u32 b, u32 c);
void f_DllSangoZukan_00000AC0(void* a, u32 b, u32 c);
void f_DllSangoZukan_00000B70(void* a, s32 b, s32 c, s32 d, s32 e);
void f_DllSangoZukan_00000BD0(void* a);
void f_DllSangoZukan_00000F68(void* a, f32 x, f32 y, f32 z);
void f_DllSangoZukan_000027F4(Unk_PartProc* self);
void f_DllSangoZukan_00002AB8(Unk_PartProc* self);
void f_DllSangoZukan_00002EB4(Unk_PartProc* self);
void f_DllSangoZukan_0000490C(Unk_PartSearch* self);
void f_DllSangoZukan_000094FC(Unk_PartProc* self);
void f_DllSangoZukan_000097CC(Unk_PartProc* self);
Unk_PartModel* f_DllSangoZukan_00016268(Unk_PartModel* self);
void f_DllSangoZukan_00017864(Unk_PartProc* self);

static void StepDefault(Unk_PartProc* self) {
    if (self->unk_30 == 0) {
        f_DllSangoZukan_00017864(self);
        self->unk_30 = 1;
    }
}

//! DllSangoZukan:0x00001908 f_DllSangoZukan_00001908
bool f_DllSangoZukan_00001908(u32 a, u32 b) {
    return a == 0x2CC && b == 0;
}

//! DllSangoZukan:0x00002E64 f_DllSangoZukan_00002E64
u32 f_DllSangoZukan_00002E64(Unk_PartProc* self) {
    switch (self->unk_34) {
    case 1:
        break;
    case 2:
        f_DllSangoZukan_000027F4(self);
        break;
    case 3:
        f_DllSangoZukan_00002AB8(self);
        break;
    case 4:
        f_DllSangoZukan_00002EB4(self);
        break;
    }
    return 1;
}

//! DllSangoZukan:0x00006A90 f_DllSangoZukan_00006A90
void f_DllSangoZukan_00006A90(Unk_PartSearch* self) {
    if (self->unk_DF4 != 0) {
        self->unk_DF4->Update();
    }
    if (self->m_step == 5) {
        f_DllSangoZukan_0000490C(self);
    }
}

//! DllSangoZukan:0x00009B1C f_DllSangoZukan_00009B1C
u32 f_DllSangoZukan_00009B1C(Unk_PartProc* self) {
    switch (self->unk_18) {
    case 1:
        f_DllSangoZukan_000094FC(self);
        break;
    case 2:
        f_DllSangoZukan_000097CC(self);
        break;
    default:
        StepDefault(self);
        break;
    }
    return 1;
}

//! DllSangoZukan:0x0000B0A4 f_DllSangoZukan_0000B0A4
void f_DllSangoZukan_0000B0A4(Unk_PartGroupFunc* self) {
    if (self->m_done != 0) {
        f_DllSangoZukan_000006C0(self->unk_14->unk_28, self->unk_8, self->unk_10, self->unk_14->unk_28);
    }
}

//! DllSangoZukan:0x0000B0E8 f_DllSangoZukan_0000B0E8
void f_DllSangoZukan_0000B0E8(Unk_PartGroupFunc* self) {
    if (self->m_done != 0) {
        f_DllSangoZukan_000006D0(self->unk_14->unk_28);
        f_DllSangoZukan_000006D8(self->unk_14->unk_28);
    }
}

//! DllSangoZukan:0x0000C434 f_DllSangoZukan_0000C434
void f_DllSangoZukan_0000C434(Unk_PartViewListener* self, u8 a, u32 b) {
    *self->unk_8 = a;
    *self->unk_C = b;
}

//! DllSangoZukan:0x0000CD14 f_DllSangoZukan_0000CD14
u32 f_DllSangoZukan_0000CD14(Unk_PartListener* self, u32 button) {
    self->m_state->unk_BFC = 0;
    if (button == 0) {
        *self->unk_8 = 5;
        *self->unk_C = 1;
    } else if (button == 1) {
        *self->unk_8 = 5;
        *self->unk_C = 2;
    } else {
        self->m_state->unk_BFC = 1;
    }
    return 0;
}

//! DllSangoZukan:0x0000CD94 f_DllSangoZukan_0000CD94
u32 f_DllSangoZukan_0000CD94(Unk_PartListener* self, u32 button) {
    self->m_state->unk_BFC = 0;
    *self->unk_10 = 0;
    if (button == 1) {
        *self->unk_10 = 3;
    } else if (button == 0x25) {
        *self->unk_10 = 1;
    } else if (button == 0x2D) {
        *self->unk_10 = 2;
    } else {
        self->m_state->unk_BFC = 1;
    }
    return 0;
}

//! DllSangoZukan:0x0000CE0C f_DllSangoZukan_0000CE0C
u32 f_DllSangoZukan_0000CE0C(Unk_PartListener* self, u32 button) {
    self->m_state->unk_BFC = 0;
    *self->unk_8 = 0;
    if (button == 1) {
        *self->unk_8 = 4;
    } else if (button == 0xE) {
        *self->unk_8 = 5;
    } else if (button == 0xF) {
        *self->unk_8 = 6;
    } else {
        self->m_state->unk_BFC = 1;
    }
    return 0;
}

//! DllSangoZukan:0x0000D188 f_DllSangoZukan_0000D188
void f_DllSangoZukan_0000D188(Unk_PartBg* self) {
    if (self->unk_5C != 0) {
        void* a = f_DllSangoZukan_000004E0(self->unk_18);
        u32 b = f_DllSangoZukan_000004F0(a, f_DllSangoZukan_000004E8(self->unk_18, 1));
        if (self->unk_40 != 0) {
            f_DllSangoZukan_00000500(self->unk_40, self->unk_18, 1, b, 0);
        }
    }
}

//! DllSangoZukan:0x0000E61C f_DllSangoZukan_0000E61C
void f_DllSangoZukan_0000E61C(Unk_PartMap* self) {
    void* a = f_DllSangoZukan_000004E0(self->unk_18->unk_8);
    u32 b = f_DllSangoZukan_000004F0(a, f_DllSangoZukan_000004E8(self->unk_18->unk_8, 0));
    u32 c = f_DllSangoZukan_000004F0(a, f_DllSangoZukan_000004E8(self->unk_18->unk_8, 2));
    if (self->unk_2C != 0) {
        f_DllSangoZukan_00000500(self->unk_2C, self->unk_18->unk_8, 0, b, c);
    }
}

//! DllSangoZukan:0x00011C60 f_DllSangoZukan_00011C60
void f_DllSangoZukan_00011C60(Unk_PartChoice* self, void* choice) {
    if (choice == 0) {
        choice = self->unk_2C;
    }
    self->unk_28 = choice;
}

//! DllSangoZukan:0x00011F4C f_DllSangoZukan_00011F4C
u32 f_DllSangoZukan_00011F4C(Unk_PartCells* self) {
    u32 count = 0;
    for (s32 i = 0; i < self->m_count; i++) {
        Unk_PartCell* cell = &self->m_cells[i];
        if (cell->unk_10 != 0 || cell->unk_11 != 0) {
            count++;
        }
    }
    return count;
}

//! DllSangoZukan:0x00013D7C f_DllSangoZukan_00013D7C
void f_DllSangoZukan_00013D7C(Unk_PartWindow* self, u32 button, bool enabled) {
    if (enabled) {
        f_DllSangoZukan_00000AB8(self->unk_690, button, 1);
    } else {
        f_DllSangoZukan_00000AC0(self->unk_690, button, 1);
    }
    f_DllSangoZukan_00000400(self->unk_690, button, enabled);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x000161F8 f_DllSangoZukan_000161F8 set=fpreg
void f_DllSangoZukan_000161F8(Unk_PartModel* self) {
    if (self->unk_38 != 0) {
        s32 left = 200.0f - self->m_scale * 100.0f;
        s32 top = 120.0f - self->m_scale * 100.0f;
        s32 right = 200.0f + self->m_scale * 100.0f;
        s32 bottom = 120.0f + self->m_scale * 100.0f;
        f_DllSangoZukan_00000B70(self->unk_38, left, top, right, bottom);
    }
}

//! DllSangoZukan:0x000175F8 f_DllSangoZukan_000175F8
void f_DllSangoZukan_000175F8(Unk_PartSystem* self) {
    self->unk_10 = 0;
    if (self->unk_C != 0) {
        self->unk_C->Release();
        self->unk_C = 0;
    }
    if (self->unk_8 != 0) {
        delete self->unk_8;
        self->unk_8 = 0;
    }
    if (self->unk_4 != 0) {
        f_DllSangoZukan_00000BD0(self->unk_4);
        if (self->unk_4 != 0) {
            delete self->unk_4;
            self->unk_4 = 0;
        }
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x00018464 f_DllSangoZukan_00018464 set=fpreg
void f_DllSangoZukan_00018464(Unk_PartButtons* self, u32 pane, u32 button, bool enabled) {
    if (enabled) {
        f_DllSangoZukan_00000AB8(self->unk_218, button, 1);
    } else {
        f_DllSangoZukan_00000AC0(self->unk_218, button, 1);
    }
    f_DllSangoZukan_00000400(self->unk_218, button, enabled);
    f_DllSangoZukan_000002E0(self->unk_30, pane)->SetVisible(enabled);
}

//! DllSangoZukan:0x00018F08 f_DllSangoZukan_00018F08
void f_DllSangoZukan_00018F08(Unk_PartBuffer* self, u32 number, const Unk_PartVertexSource* from) {
    Unk_PartVertex* vertex = &f_DllSangoZukan_00000A60(self)[number];
    vertex->unk_0 = from->unk_0;
    vertex->unk_4 = from->unk_4;
    vertex->unk_8 = from->unk_8;
    vertex->unk_A = from->unk_A;
    vertex->unk_C = from->unk_C;
    vertex->unk_E = from->unk_E;
    vertex->unk_10_8 = from->unk_10;
    f_DllSangoZukan_00000A58(vertex);
    self->m_flags &= 0xFB;
}

//! DllSangoZukan:0x000197A0 f_DllSangoZukan_000197A0
void f_DllSangoZukan_000197A0(Unk_PartPanes* self, bool visible) {
    self->unk_50->SetVisible(visible);
    self->unk_4C->SetVisible(visible);
}

//! DllSangoZukan:0x000296B4 f_DllSangoZukan_000296B4
void f_DllSangoZukan_000296B4(Unk_PartModels* self) {
    for (s32 i = 0; i < 5; i++) {
        void* model = f_DllSangoZukan_00000210(0x1D4, self->m_heap);
        if (model != 0) {
            model = f_DllSangoZukan_00000960(model);
        }
        self->unk_5C[i] = model;
        f_DllSangoZukan_00000F68(model, self->unk_40->unk_A8, self->unk_40->unk_A4, data_DllSangoZukan_000383C0[i]);
    }
}

//! DllSangoZukan:0x0002A7C0 f_DllSangoZukan_0002A7C0
bool f_DllSangoZukan_0002A7C0(Unk_PartCells* self) {
    for (s32 i = 0; i < self->m_count; i++) {
        const Unk_PartCell* cell = &self->m_cells[i];
        if (cell->unk_10 != 0 && cell->unk_10 == 1) {
            return true;
        }
    }
    return false;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x0002B260 f_DllSangoZukan_0002B260 set=fpreg
f32* f_DllSangoZukan_0002B260(Unk_PartFade* self) {
    if (self->m_finished != 1) {
        self->m_step++;
        if (self->m_steps > self->m_step) {
            self->m_value = (self->m_end - self->m_start) * self->m_step / self->m_steps + self->m_start;
        } else {
            self->m_value = self->m_end;
            self->m_finished = 1;
        }
    }
    return &self->m_value;
}

//! DllSangoZukan:0x00011F0C f_DllSangoZukan_00011F0C
void f_DllSangoZukan_00011F0C(Unk_PartView* self) {
    if (self->unk_18->unk_44 != 0) {
        Unk_PartModel* model = f_DllSangoZukan_00016268(self->unk_18->unk_44);
        if (model != 0) {
            f_DllSangoZukan_000009F0(model);
            f_DllSangoZukan_000009F8(model, data_DllSangoZukan_0002C000);
        }
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x0002B670 f_DllSangoZukan_0002B670 set=fpreg
void f_DllSangoZukan_0002B670(Unk_PartMove* self, const Unk_PartVec* start, const Unk_PartVec* end, s32 steps) {
    self->m_start = *start;
    self->m_value = *start;
    self->m_end = *end;
    self->m_step = 0;
    self->m_steps = steps;
    self->m_finished = 0;
}
