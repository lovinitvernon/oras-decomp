#include "DllUSSecretBase/GoodsModel.h"

// What the goods of a secret base do when someone steps on them or uses them.

struct Unk_GoodsSwitch : Unk_GoodsModel {
    u16 unk_54;
    u8 unk_56;
    u8 unk_57;
    u16 unk_58;
    u8 unk_5A;
    u8 unk_5B;
};

struct Unk_GoodsFlag : Unk_GoodsModel {
    u8 unk_54;
    u8 unk_55;
    u16 unk_56;
};

struct Unk_GoodsHolder : Unk_GoodsModel {
    void* unk_54;
};

struct Unk_GoodsMessage {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_FieldActor {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_FieldWork {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_DollPair {
    u16 m_id;
    u16 m_step;
};

extern const Unk_DollPair data_DllUSSecretBase_0001113C[36];
extern const u8 data_DllUSSecretBase_00011016[];

void f_DllUSSecretBase_00000290(u32 sound, u32 b, s32 c, u32 d);
Unk_FieldActor* f_DllUSSecretBase_000002A8(void* a);
u8 f_DllUSSecretBase_000002B0(void* a);
void f_DllUSSecretBase_000002B8(void* a, Unk_GoodsMessage* message, u32 count);
Unk_FieldWork* f_DllUSSecretBase_000002C0(void* a);
bool f_DllUSSecretBase_000002C8(void* a, u32 b, Vec3* position, u32 d);
u32 f_DllUSSecretBase_00000340(void* a);
void f_DllUSSecretBase_00007420(Unk_GoodsModel* self, u32 step, u32 b, Unk_GoodsEvent* event);
void f_DllUSSecretBase_000075EC(Unk_GoodsModel* self, u32 on, void* b);
void f_DllUSSecretBase_0000769C(Unk_GoodsModel* self, u32 step, void* b);
void f_DllUSSecretBase_00008290(Unk_GoodsModel* self, u32 a, u32 b, u32 c, u32 d);
void f_DllUSSecretBase_00008B88(Unk_GoodsModel* self, u32 on);
Vec3& f_DllUSSecretBase_00008FEC(Unk_GoodsModel* self, Vec3& out);

static inline void StopAnime(Unk_GoodsMesh* mesh, u32 number) {
    mesh->StopAnime(number);
    mesh->RemoveAnime(number);
}

static void StopAnimes(Unk_GoodsModel* self) {
    for (u32 i = 0; i < 3; i++) {
        StopAnime(self->m_mesh, i);
    }
}

//! DllUSSecretBase:0x00003764 f_DllUSSecretBase_00003764
void f_DllUSSecretBase_00003764(Unk_GoodsSwitch* self, Unk_GoodsEvent* event) {
    self->unk_54 = event->m_state->m_step;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    event->m_state->m_step = 0;
}

//! DllUSSecretBase:0x00003E38 f_DllUSSecretBase_00003E38
void f_DllUSSecretBase_00003E38(Unk_GoodsSwitch* self, Unk_GoodsEvent* event) {
    self->unk_54 = event->m_state->m_step;
    event->m_state->m_step = 0;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
}

//! DllUSSecretBase:0x00002FA4 f_DllUSSecretBase_00002FA4
void f_DllUSSecretBase_00002FA4(Unk_GoodsModel* self, Unk_GoodsEvent* event) {
    u16 step = 0;
    for (s32 i = 0; i < 36; i++) {
        if (data_DllUSSecretBase_0001113C[i].m_id == self->m_id) {
            step = data_DllUSSecretBase_0001113C[i].m_step;
            break;
        }
    }
    event->m_state->m_step = step;
}

//! DllUSSecretBase:0x000056AC f_DllUSSecretBase_000056AC
void f_DllUSSecretBase_000056AC(Unk_GoodsModel* self, Unk_GoodsEvent* event) {
    u32 step = f_DllUSSecretBase_00000340(event->unk_8);
    event->m_state->m_step = step;
    f_DllUSSecretBase_0000769C(self, step, 0);
}

//! DllUSSecretBase:0x000056DC f_DllUSSecretBase_000056DC
void f_DllUSSecretBase_000056DC(Unk_GoodsFlag* self, Unk_GoodsEvent* event) {
    u32 step = self->unk_54;
    event->m_state->m_step = step;
    f_DllUSSecretBase_0000769C(self, step, event->unk_8);
}

//! DllUSSecretBase:0x0000582C f_DllUSSecretBase_0000582C
void f_DllUSSecretBase_0000582C(Unk_GoodsModel* self) {
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllUSSecretBase:0x00003A10 f_DllUSSecretBase_00003A10 set=fpreg
void f_DllUSSecretBase_00003A10(Unk_GoodsSwitch* self, u32 used, Unk_GoodsEvent* event) {
    void* actor = f_DllUSSecretBase_000002A8(event->unk_0)->unk_C;
    if (used) {
        self->unk_58 = 0x21;
        self->unk_5A = f_DllUSSecretBase_000002B0(actor);
        self->unk_5B = 1;
        f_DllUSSecretBase_000002B8(actor, reinterpret_cast<Unk_GoodsMessage*>(&self->unk_58), 1);
    } else {
        self->unk_54 = 1;
        self->unk_56 = 1;
        self->unk_57 = 1;
        f_DllUSSecretBase_000002B8(actor, reinterpret_cast<Unk_GoodsMessage*>(&self->unk_54), 1);
    }
}

//! DllUSSecretBase:0x00003BF0 f_DllUSSecretBase_00003BF0
void f_DllUSSecretBase_00003BF0(Unk_GoodsHolder* self, Unk_GoodsEvent* event) {
    f_DllUSSecretBase_00008B88(self, 1);
    self->unk_54 = f_DllUSSecretBase_000002C0(event->unk_0)->unk_36C0;
}

//! DllUSSecretBase:0x00003C1C f_DllUSSecretBase_00003C1C
void f_DllUSSecretBase_00003C1C(Unk_GoodsHolder* self) {
    Vec3 position;
    f_DllUSSecretBase_00008FEC(self, position);
    f_DllUSSecretBase_00008B88(self, !f_DllUSSecretBase_000002C8(self->unk_54, 0, &position, 1));
}

//! DllUSSecretBase:0x00003CA8 f_DllUSSecretBase_00003CA8
void f_DllUSSecretBase_00003CA8(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    if (used) {
        event->m_state->m_step = 0;
        return;
    }
    event->m_state->m_step ^= 1;
    switch (event->m_state->m_step) {
    case 0:
        f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
        break;
    case 1:
        f_DllUSSecretBase_00008290(self, 1, 0, 0, 0);
        break;
    }
}

//! DllUSSecretBase:0x00003EBC f_DllUSSecretBase_00003EBC
void f_DllUSSecretBase_00003EBC(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 0);
    event->m_state->m_step = 1;
}

//! DllUSSecretBase:0x0000441C f_DllUSSecretBase_0000441C
void f_DllUSSecretBase_0000441C(Unk_GoodsModel* self, Unk_GoodsEvent* event) {
    event->m_state->m_step = 0;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
}

//! DllUSSecretBase:0x0000568C f_DllUSSecretBase_0000568C
void f_DllUSSecretBase_0000568C(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    event->m_state->m_step = data_DllUSSecretBase_00011016[event->m_state->m_step];
    f_DllUSSecretBase_0000769C(self, event->m_state->m_step, event->unk_8);
}

//! DllUSSecretBase:0x00005898 f_DllUSSecretBase_00005898
void f_DllUSSecretBase_00005898(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    event->m_state->m_step = 1;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 0);
}

//! DllUSSecretBase:0x00005B30 f_DllUSSecretBase_00005B30
void f_DllUSSecretBase_00005B30(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    event->m_state->m_step ^= 1;
    if (event->m_state->m_step != 0) {
        StopAnimes(self);
    }
}

//! DllUSSecretBase:0x00005F90 f_DllUSSecretBase_00005F90
void f_DllUSSecretBase_00005F90(Unk_GoodsHolder* self, Unk_GoodsEvent* event) {
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    event->m_state->m_step = 0;
    self->unk_54 = event->unk_0;
}

//! DllUSSecretBase:0x00006020 f_DllUSSecretBase_00006020
void f_DllUSSecretBase_00006020(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    if (event->m_state->m_step == 0) {
        f_DllUSSecretBase_00007420(self, 1, 1, event);
        f_DllUSSecretBase_00000290(0xA00DC, 0, -1, 0);
    } else {
        f_DllUSSecretBase_00007420(self, 0, 1, event);
        f_DllUSSecretBase_00000290(0xA0008, 0, -1, 0);
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllUSSecretBase:0x00006084 f_DllUSSecretBase_00006084 set=fpreg
void f_DllUSSecretBase_00006084(Unk_GoodsModel* self) {
    f_DllUSSecretBase_00008B88(self, 1);
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
}

//! DllUSSecretBase:0x00006444 f_DllUSSecretBase_00006444
void f_DllUSSecretBase_00006444(Unk_GoodsFlag* self, Unk_GoodsEvent* event) {
    self->unk_54 = 0;
    event->m_state->m_step = 0;
    event->m_state->unk_A = 0;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllUSSecretBase:0x000065B8 f_DllUSSecretBase_000065B8 set=fpreg
void f_DllUSSecretBase_000065B8(Unk_GoodsFlag* self, u32 used, Unk_GoodsEvent* event) {
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 0);
    event->m_state->m_step = 1;
    self->unk_54 = 0;
}

//! DllUSSecretBase:0x00006730 f_DllUSSecretBase_00006730
void f_DllUSSecretBase_00006730(Unk_GoodsFlag* self, Unk_GoodsEvent* event) {
    self->unk_56 = event->m_state->m_step;
    self->unk_54 = 1;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    event->m_state->m_step = 0;
}

//! DllUSSecretBase:0x00006BA8 f_DllUSSecretBase_00006BA8
void f_DllUSSecretBase_00006BA8(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    event->m_state->m_step ^= 1;
}

//! DllUSSecretBase:0x00006BC0 f_DllUSSecretBase_00006BC0
void f_DllUSSecretBase_00006BC0(Unk_GoodsModel* self, Unk_GoodsEvent* event) {
    if (event->m_state->m_step == 0) {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
        StopAnimes(self);
    }
}

//! DllUSSecretBase:0x000075C8 f_DllUSSecretBase_000075C8
void f_DllUSSecretBase_000075C8(Unk_GoodsModel* self, u32 used, Unk_GoodsEvent* event) {
    u16& step = event->m_state->m_step;
    step = step == 0;
    f_DllUSSecretBase_000075EC(self, static_cast<u8>(step), event->unk_8);
}

//! DllUSSecretBase:0x00007678 f_DllUSSecretBase_00007678
void f_DllUSSecretBase_00007678(Unk_GoodsModel* self) {
    f_DllUSSecretBase_00008B88(self, 1);
    f_DllUSSecretBase_0000769C(self, 0, 0);
}
