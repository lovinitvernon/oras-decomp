// file: src/main/unsorted/sub_DllTownmap_0000414C.cpp
#include "types.h"

//! DllTownmap:0x0000414C _ZN3app7townmap13TB_CursorView7Handle6Ej set=fpreg
// app::townmap::TB_CursorView vf12.  Types from the packet's closest try; logic from the bytes.

extern "C" {
s32 f_DllTownmap_000005B0(u32);
void f_DllTownmap_00006DC4(void*);
u32 f_DllTownmap_000001A0(u32);
void f_DllTownmap_000001C8(u32, u32, u32, u32);
u32 f_DllTownmap_00000568(u32, u32, u32);
u32 f_DllTownmap_00000410(void*, u32);
extern const u32 data_DllTownmap_0000EC20[];
}

class Unk_Lock {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual u32 Vf7();
};

class Unk_Listener {
public:
    virtual void Vf0(u32);
    virtual void Vf1(u32);
};

namespace app {
namespace townmap {
class Unk_TB_CursorViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_TB_CursorViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};
class TB_CursorView : public Unk_TB_CursorViewBase, public Unk_TB_CursorViewListener {
public:
    virtual bool Handle6(u32 a1);
    u8 pad_78[0x5];
    u8 unk_7D;
    u8 pad_7E[0x6];
    u32 unk_84;
    Unk_Lock* unk_88;
    Unk_Listener* unk_8C;
};

bool TB_CursorView::Handle6(u32 a1) {
    if (unk_7D == 0) {
        return true;
    }
    u32 v7 = unk_88->Vf7();
    if (v7 != 0) {
        return true;
    }
    if (f_DllTownmap_000005B0(unk_84) == -3) {
        f_DllTownmap_00006DC4(this);
        Unk_Listener* l = unk_8C;
        u32 id = f_DllTownmap_000001A0(unk_84);
        l->Vf1(id);
        f_DllTownmap_000001C8(0x60004, 0, 0xFFFFFFFF, 0);
        return false;
    }
    if (f_DllTownmap_00000568(a1, 0x10, 0) == 0) {
        return true;
    }
    u32 entry = data_DllTownmap_0000EC20[f_DllTownmap_000001A0(unk_84)];
    if (f_DllTownmap_00000410(unk_88, entry) != 0) {
        unk_8C->Vf0(entry);
        unk_7D = 0;
    }
    return false;
}

}  // namespace townmap
}  // namespace app
