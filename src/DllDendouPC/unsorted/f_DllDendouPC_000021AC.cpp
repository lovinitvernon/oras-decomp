// file: src/main/unsorted/f_DllDendouPC_000021AC__DllDendouPC_0x000021AC.cpp
#include "types.h"
// All names of this file are guesses.
//! DllDendouPC:0x000021AC f_DllDendouPC_000021AC set=fpreg
struct Unk_DendouModel;
struct Unk_DendouRow {
    u8 pad_0[0xC];
    Unk_DendouModel* model;
    u8 ready;
    u8 shown;
    u8 pad_12[2];
};
class Unk_DendouLoader {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(u32 at, Unk_DendouRow* row, u32 a2);
    virtual bool vf0C(u32 at);
};
struct Unk_DendouFile {
    u8 pad_0[0x344];
    bool loaded;
};
struct Unk_DendouPart {
    u8 pad_0[0xC];
    Unk_DendouFile* file;
    u8 unk_10;
    bool unk_11;
    bool unk_12;
    u8 step;
    u32 unk_14;
};
struct Unk_DendouLoad {
    u8 pad_0[0x10];
    void* unk_10;
    void* unk_14;
    Unk_DendouPart part;
    bool IsReady() const { return part.file != 0 && part.file->loaded && part.unk_11; }
};
struct Unk_DendouGraphics {
    u32 unk_0;
    void* unk_4;
    void* system;
    u8 state;
    u8 pad_D[3];
    Unk_DendouLoader* loader;
    Unk_DendouRow rows[6];
    Unk_DendouLoad* load;
    u8 pad_90[0x24];
    void* unk_B4;
    void* unk_B8;
    u8 unk_BC;
    u8 unk_BD;
};
extern "C" {
void f_DllDendouPC_000003A0(Unk_DendouLoader*, Unk_DendouModel*, u32, u32);
void f_DllDendouPC_000003A8(Unk_DendouLoader*, u32, Unk_DendouModel*, u32, u32);
void f_DllDendouPC_000003B0(void*);
void f_DllDendouPC_000003B8(Unk_DendouLoader*, u32);
bool f_DllDendouPC_00002FD4(Unk_DendouLoad*, Unk_DendouPart*);
bool f_DllDendouPC_000030E0(Unk_DendouLoad*, Unk_DendouPart*);
void f_DllDendouPC_000003C0(Unk_DendouFile*, void*, u32, u32, u32, u32);
void f_DllDendouPC_000003C8(void*, Unk_DendouFile*);
void f_DllDendouPC_000003D0(void*, void*, u32);
void f_DllDendouPC_000003D8(void*);
void f_DllDendouPC_000003E0(void*);
void f_DllDendouPC_000003E8(void*);
void f_DllDendouPC_000003F0(void*);
void* f_DllDendouPC_00000338(void*);
void f_DllDendouPC_000003F8(void*, void*, u32, u32, u32);
void f_DllDendouPC_00000400(void*, void*, u32, u32);
void f_DllDendouPC_00000408(void*, u32, u32, u32);
}
static void UpdateRow(Unk_DendouGraphics* me, s32 i) {
    Unk_DendouRow* row = &me->rows[i];
    if (row->ready == 1) {
        if (!me->loader->vf0C(i)) {
            f_DllDendouPC_000003B8(me->loader, i);
            return;
        }
        f_DllDendouPC_000003A0(me->loader, row->model, 0, 0);
        me->loader->vf08(i, row, 0);
        row->ready = 0;
        row->shown = 1;
    }
    if (row->shown == 1) {
        if (me->loader->vf0C(i)) {
            f_DllDendouPC_000003A8(me->loader, i, row->model, 0, 0);
            row->shown = 0;
        }
    }
}
static void UpdateRows(Unk_DendouGraphics* me) {
    for (s32 i = 0; i < 6; i++) {
        UpdateRow(me, i);
    }
}
static void UpdateLoad(Unk_DendouLoad* load) {
    Unk_DendouPart* part = &load->part;
    switch (load->part.step) {
    case 0:
        break;
    case 1:
        if (f_DllDendouPC_00002FD4(load, part)) {
            part->step = 2;
        }
        break;
    case 2:
        if (f_DllDendouPC_000030E0(load, part)) {
            f_DllDendouPC_000003C0(part->file, load->unk_10, 0, part->unk_14 + 3, 0, 0);
            part->unk_12 = true;
            part->unk_11 = true;
            part->step = 0;
        }
        break;
    }
}
static void DrawLoad(Unk_DendouLoad* load) {
    f_DllDendouPC_000003D8(load->unk_14);
    f_DllDendouPC_000003E0(load->unk_14);
}
static bool HasFile(const Unk_DendouPart* part) {
    return part->file != 0 && part->file->loaded;
}
extern "C" void f_DllDendouPC_000021AC(Unk_DendouGraphics* me) {
    if (me->state == 1) {
        return;
    }
    UpdateRows(me);
    f_DllDendouPC_000003B0(me->unk_4);
    UpdateLoad(me->load);
    Unk_DendouLoad* load = me->load;
    if (load->part.unk_11 && !me->unk_BD && load->part.file->loaded == true) {
        me->unk_BC = 1;
    }
    if (!load->IsReady()) {
        f_DllDendouPC_000003C8(me->unk_B4, 0);
    } else if (me->unk_BC == 1) {
        f_DllDendouPC_000003C8(me->unk_B4, load->part.file);
        me->unk_BC = 0;
        me->unk_BD = 1;
    }
    f_DllDendouPC_000003D0(me->unk_B4, me->unk_B8, 0);
    DrawLoad(me->load);
    f_DllDendouPC_000003E8(me->system);
    f_DllDendouPC_000003F0(me->load->unk_14);
    if (HasFile(&me->load->part) && me->load->part.unk_11) {
        void* screen = f_DllDendouPC_00000338(me->system);
        f_DllDendouPC_000003F8(screen, me->unk_B8, 0, 0, 3);
        f_DllDendouPC_00000400(screen, me->unk_B8, 0, 3);
    }
    f_DllDendouPC_00000408(me->system, 0, 1, 1);
}
