// file: src/DllField/field/subscreen/report/FieldReport/f_DllField_000C5E3C.cpp
#include "types.h"
//! DllField:0x000C5E3C f_DllField_000C5E3C set=fpreg
struct Unk_ReportSaveHigh {
    u8 pad_100[0xae8];
    u32 unk_AE8;
};
struct Unk_ReportSave {
    u8 pad_0[0xc];
    u32 unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
    u8 pad_18[0x100 - 0x18];
    Unk_ReportSaveHigh* unk_100;
    u8 pad_104[0x17c - 0x104];
    u32 unk_17C;
};
struct Unk_ReportParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x11 - 0xc];
    u8 unk_11;
    u8 pad_12[0x16 - 0x12];
    u8 unk_16;
};
class Unk_ReportProc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* heap);
};
struct Unk_FieldReport {
    void* vtbl;
    u8 pad_4[0x24 - 0x4];
    Unk_ReportSave* unk_24;
    Unk_ReportParam* unk_28;
    Unk_ReportProc* unk_2C;
};
extern "C" Unk_ReportSaveHigh* f_DllField_000E5D98(Unk_ReportSave* a0);
extern "C" Unk_ReportProc* f_DllField_00003CC0(void* heap, Unk_ReportParam* param);
extern "C" bool f_DllField_000C5E3C(Unk_FieldReport* self, void* heap) {
    bool on = true;
    self->unk_24->unk_17C = on;
    self->unk_28->unk_0 = f_DllField_000E5D98(self->unk_24)->unk_AE8;
    self->unk_28->unk_11 = on;
    self->unk_28->unk_4 = self->unk_24->unk_C;
    self->unk_28->unk_8 = self->unk_24->unk_14;
    self->unk_28->unk_16 = on;
    Unk_ReportProc* proc = f_DllField_00003CC0(heap, self->unk_28);
    self->unk_2C = proc;
    proc->vf2(heap);
    return true;
}
