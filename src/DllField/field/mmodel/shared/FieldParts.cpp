#include "Vec3.h"

// Small functions of the parts that stand between the field and its characters.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

struct Unk_Look {
    u8 pad_0[0x1C0];
    u8 unk_1C0[4];
    u32 unk_1C4[4];
    u8 pad_1D4[0x111];
    s8 unk_2E5;
};

struct Unk_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_Light {
    u8 pad_0[0x2D0];
    Unk_Color unk_2D0;
    f32 unk_2E0;
    bool unk_2E4;
};

struct Unk_Player {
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
    virtual void vf48(u32 value);
};

struct Unk_PlayerPair {
    u8 pad_0[0x204];
    Unk_Player* unk_204;
    Unk_Player* unk_208;
    u8 pad_20C[0xC];
    u32 unk_218;
};

class Unk_Character;

struct Unk_Step {
    Unk_Character* m_character;
    u32 unk_4;
    u16 unk_8;
    u8 m_direction;
    u8 unk_B;
    u32 m_step;
};

// the manager keeps its models in lists and arrays of its own
struct Unk_Model {
    u8 pad_0[0x1CC];
    void* unk_1CC;
    u8 pad_1D0[0xA];
    bool unk_1DA;
    u8 pad_1DB[0x76];
    bool unk_251;
    u8 pad_252[0x2D2];
    bool unk_524;
};

struct Unk_ModelList {
    Unk_Model** m_items;
    u32 m_count;
};

struct Unk_Unit;
struct Unk_Archive;

struct Unk_Slot {
    u32 m_id;
    bool unk_4;
    u8 pad_5[3];
    u8 unk_8[0x4C];
    u8 unk_54[0x4C];
};

struct Unk_Cell {
    u8 unk_0[0xB8];
};

struct Unk_Load {
    u32 unk_0;
    u8 m_state;
};

struct Unk_ModelManager {
    u8 pad_0[0x24];
    u8 m_state;
    u8 pad_25[7];
    void* unk_2C;
    Unk_Unit* m_units[2];
    Unk_Archive* unk_38;
    Unk_Archive* unk_3C;
    Unk_Slot m_slots[0x21];
    Unk_Cell m_cells[0x22];
    u8 pad_2D50[0x140];
    Unk_ModelList unk_2E90;
    Unk_ModelList unk_2E98;
    Unk_Load* m_load;
};

struct Unk_ModelInfo {
    u8 pad_0[5];
    bool unk_5;
};

struct Unk_Object {
    virtual ~Unk_Object();
};

struct Unk_Heap;

struct Unk_Motion {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(u32 a1);

    u8 pad_4[0x124];
    f32 unk_128;
    u8 pad_12C[0x7C];

    void SetSpeed(f32 speed) {
        unk_128 = speed;
    }
};

struct Unk_MotionOwner {
    u8 pad_0[0x1B0];
    Unk_Motion* m_motion;
    bool unk_1B4;
    bool unk_1B5;
    u8 pad_1B6[0x1A];
    u8 unk_1D0[4];
};

struct Unk_ScriptRunner;

struct Unk_ScriptTable {
    u8 pad_0[0x10];
    Unk_ScriptRunner** m_runners;
    u32 unk_14;
    u32 unk_18;
};

struct Unk_EffectPool;

struct Unk_EffectKind {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void* work, u32 a2, u32 a3);
    virtual void vf18();
    virtual s32 vf1C(void* entry, Unk_EffectPool* pool, u32 a3);
    virtual void vf20();
    virtual bool vf24(void* entry, u32 a2);
};

struct Unk_Effect {
    u32 unk_0;
    u32 m_state;
    u32 unk_8;
    Unk_EffectKind* m_kind;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 m_work[0x140];

    void Update() {
        switch (m_state) {
        case 0:
            break;
        case 1:
            m_kind->vf14(m_work, unk_10, unk_14);
            break;
        }
    }
};

struct Unk_EffectPool {
    u8 pad_0[0x34];
    Unk_EffectKind* m_kinds[0x29];
    Unk_Effect* m_effects;
    u32 m_count;
};

extern Unk_Object* data_DllField_00000720[0x3F];
extern Unk_Object* data_DllField_0000081C[0x18];

void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u8 f_DllField_00000C30(Unk_Character* character);
bool f_DllField_00001330(Unk_Unit* unit);
void f_DllField_00001768(void* a0, u32 a1);
bool f_DllField_000017B8(Unk_Unit* unit);
void f_DllField_00001D48(Unk_Character* character, u32 a1);
void f_DllField_00001D68(Unk_Character* character, u32 a1);
void f_DllField_00001EA0(Unk_Motion* motion, void* a1, Unk_Heap* heap, void* a3, u32 a4);
void f_DllField_00002038(Unk_Archive* archive, u32 id);
void f_DllField_00038D5C(Unk_Model* model, void* a1);
void f_DllField_00039258(Unk_Model* model);
void f_DllField_0003B7B4(Unk_Model* model);
s32 f_DllField_0004B630(Unk_ScriptRunner* self, u32 a1, u32 a2, u32 a3, u32 a4);
void* f_DllField_00080314(Unk_EffectPool* self, u32 kind, u32* index, u32 a3);
void f_DllField_000808A4(Unk_ModelManager* self, Unk_Slot* slot);
Unk_ModelInfo* f_DllField_00081040(Unk_ModelManager* self, u32 id);
void f_DllField_00083DFC(Unk_Model* model, void* a1);
Unk_Motion* f_DllField_000842B8(void* memory);
void f_DllField_00087F80(Unk_Look* self, s32 a1);
void f_DllField_0008F0B4(const void* a0, Vec3* out);

static inline void PrepareModel(Unk_Model* model, void* a1) {
    if (model->unk_1CC == 0 && !model->unk_1DA) {
        f_DllField_00083DFC(model, a1);
    }
}

static inline bool Overlaps(const Vec3& a, f32 sizeA, const Vec3& b, f32 sizeB) {
    return !(a.x + sizeA < b.x - sizeB || a.z + sizeA < b.z - sizeB || a.x - sizeA >= b.x + sizeB || a.z - sizeA >= b.z + sizeB);
}

//! DllField:0x000390CC f_DllField_000390CC
extern "C" void f_DllField_000390CC(Unk_Look* self, u32 value, u32 index) {
    self->unk_1C4[index] = value;
    if (value != 0) {
        self->unk_1C0[index] = 2;
    } else {
        self->unk_1C0[index] = 0;
    }
    f_DllField_00087F80(self, self->unk_2E5);
}

//! DllField:0x000397C8 f_DllField_000397C8 set=fpreg
extern "C" void f_DllField_000397C8(Unk_Light* self, const Unk_Color& color, f32 a2) {
    self->unk_2D0 = color;
    self->unk_2E0 = a2;
    self->unk_2E4 = true;
}

//! DllField:0x00039820 f_DllField_00039820
extern "C" void f_DllField_00039820(Unk_PlayerPair* self, u32 value) {
    if (self->unk_218 != value) {
        self->unk_218 = value;
        self->unk_204->vf48(value);
        self->unk_208->vf48(value);
    }
}

//! DllField:0x0003A128 f_DllField_0003A128 set=fpreg
extern "C" void f_DllField_0003A128(Unk_Step* step, u32 kind, u32 direction) {
    if (kind >= 0x104) {
        f_DllField_00000330(0, 0, 0);
    }
    step->unk_8 = kind;
    // 9: keep the direction of the character
    if (direction != 9) {
        step->m_direction = direction;
    } else {
        step->m_direction = f_DllField_00000C30(step->m_character);
    }
    step->m_step = 0;
    f_DllField_00001D68(step->m_character, 0x200);
    f_DllField_00001D48(step->m_character, 0x400);
}

//! DllField:0x0003B6A8 f_DllField_0003B6A8
extern "C" void f_DllField_0003B6A8(Unk_MotionOwner* self, Unk_Heap* heap, void* a2, u32 a3, f32 speed) {
    if (self->unk_1B4) {
        f_DllField_00000330(0, 0, 0);
    }
    void* memory = f_DllField_000001F8(sizeof(Unk_Motion), heap);
    Unk_Motion* motion = memory != 0 ? f_DllField_000842B8(memory) : 0;
    self->m_motion = motion;
    f_DllField_00001EA0(self->m_motion, a2, heap, self->unk_1D0, 0);
    self->m_motion->vf18(a3);
    self->m_motion->SetSpeed(speed);
    self->unk_1B4 = true;
    self->unk_1B5 = true;
}

//! DllField:0x000418AC f_DllField_000418AC
extern "C" Unk_Unit* f_DllField_000418AC(Unk_ModelManager* self) {
    for (u32 i = 0; i < 2; i++) {
        if (!f_DllField_000017B8(self->m_units[i])) {
            return self->m_units[i];
        }
    }
    return 0;
}

//! DllField:0x00041BE0 f_DllField_00041BE0
extern "C" bool f_DllField_00041BE0(const Unk_ModelManager* self) {
    return self->m_state == 0;
}

//! DllField:0x00041F38 f_DllField_00041F38
extern "C" void f_DllField_00041F38(Unk_ModelManager* self) {
    if (self->m_state == 2) {
        self->m_state = 3;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00041F60 f_DllField_00041F60
extern "C" void f_DllField_00041F60(Unk_ModelManager* self, Unk_Model* model) {
    if (model == 0) {
        return;
    }
    PrepareModel(model, self->unk_2C);
    f_DllField_00038D5C(model, self->unk_2C);
    model->unk_1DA = true;
}

//! DllField:0x0004223C f_DllField_0004223C
extern "C" void f_DllField_0004223C(Unk_ModelManager* self, u32 id) {
    if (id < 0xFFFF) {
        Unk_ModelInfo* info = f_DllField_00081040(self, id);
        if (info != 0) {
            if (info->unk_5) {
                f_DllField_00002038(self->unk_3C, id);
            } else {
                f_DllField_00002038(self->unk_38, id);
            }
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00042A1C f_DllField_00042A1C set=fpreg
extern "C" void f_DllField_00042A1C(Unk_ModelManager* self) {
    if (self->m_state == 1) {
        bool ready = true;
        for (u32 i = 0; i < 2; i++) {
            if (!f_DllField_00001330(self->m_units[i])) {
                ready = false;
            }
        }
        if (ready && self->m_load != 0) {
            switch (self->m_load->m_state) {
            case 2:
                self->m_load->m_state = 3;
                // falls through
            case 3:
                self->m_state = 2;
                break;
            }
        }
    }
}

//! DllField:0x00042B30 f_DllField_00042B30
extern "C" void f_DllField_00042B30(Unk_ModelManager* self, u32 id) {
    for (u32 i = 0; i < 0x21; i++) {
        if (self->m_slots[i].m_id == id) {
            Unk_Slot* slot = &self->m_slots[i];
            if (slot != 0) {
                f_DllField_00001768(slot->unk_8, 1);
                if (slot->unk_4) {
                    f_DllField_00001768(slot->unk_54, 1);
                }
                slot->m_id = 0;
            }
            return;
        }
    }
}

//! DllField:0x00042BD4 f_DllField_00042BD4
extern "C" void f_DllField_00042BD4(Unk_ModelManager* self, u32 id) {
    for (u32 i = 0; i < 0x21; i++) {
        if (self->m_slots[i].m_id == id) {
            f_DllField_000808A4(self, &self->m_slots[i]);
            return;
        }
    }
}

//! DllField:0x00042C68 f_DllField_00042C68 set=fpreg
extern "C" void f_DllField_00042C68(Unk_ModelManager* self) {
    for (u32 i = 0; i < self->unk_2E90.m_count; i++) {
        Unk_Model* model = self->unk_2E90.m_items[i];
        if (model != 0 && !model->unk_251) {
            f_DllField_00039258(model);
        }
    }
    for (u32 i = 0; i < self->unk_2E98.m_count; i++) {
        Unk_Model* model = self->unk_2E98.m_items[i];
        if (model != 0 && !model->unk_524) {
            f_DllField_0003B7B4(model);
        }
    }
}

//! DllField:0x00044F7C f_DllField_00044F7C
extern "C" void f_DllField_00044F7C() {
    for (u32 i = 0; i < 0x3F; i++) {
        if (data_DllField_00000720[i] != 0) {
            delete data_DllField_00000720[i];
            data_DllField_00000720[i] = 0;
        }
    }
    for (u32 i = 0; i < 0x18; i++) {
        if (data_DllField_0000081C[i] != 0) {
            delete data_DllField_0000081C[i];
            data_DllField_0000081C[i] = 0;
        }
    }
}

//! DllField:0x000476D8 f_DllField_000476D8 set=fpreg
extern "C" bool f_DllField_000476D8(Unk_EffectPool* self, u32 kind, u32 a2, u32 a3) {
    bool found = false;
    if (kind < 0x29) {
        for (u32 i = 0; i < self->m_count; i++) {
            u32 index = i;
            void* entry = f_DllField_00080314(self, kind, &index, a3);
            if (entry != 0) {
                if (self->m_kinds[kind]->vf1C(entry, self, a2) != -1) {
                    found = true;
                }
            }
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return found;
}

//! DllField:0x0004777C f_DllField_0004777C set=fpreg
extern "C" void* f_DllField_0004777C(Unk_EffectPool* self, u32 kind, u32 a2, u32* index) {
    if (kind < 0x29) {
        void* entry = f_DllField_00080314(self, kind, index, 0);
        if (entry != 0) {
            if (self->m_kinds[kind]->vf24(entry, a2)) {
                return entry;
            }
            f_DllField_00000330(0, 0, 0);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x000477E8 f_DllField_000477E8 set=fpreg
extern "C" void f_DllField_000477E8(Unk_EffectPool* self) {
    for (u32 i = 0; i < self->m_count; i++) {
        if (self->m_effects[i].unk_0 != 0) {
            self->m_effects[i].Update();
        }
    }
}

//! DllField:0x0004B1C8 f_DllField_0004B1C8
extern "C" bool f_DllField_0004B1C8(const void* a0, const void* a1) {
    f32 size = 2.0f;
    Vec3 one;
    f_DllField_0008F0B4(a0, &one);
    Vec3 two;
    f_DllField_0008F0B4(a1, &two);
    f32 reach = 9.0f;
    return Overlaps(one, size, two, reach);
}

//! DllField:0x0004B7E4 f_DllField_0004B7E4
extern "C" s32 f_DllField_0004B7E4(Unk_ScriptTable* self, u32 index, u32 a2, u32 a3, u32 a4) {
    return f_DllField_0004B630(self->m_runners[index], a2, a3, self->unk_18, a4);
}
