// file: src/main/unsorted/_ZN5field9subscreen9FieldMenuC1EP14Unk_FieldOwnerhjhh__DllField_0x00089958.cpp
#include "types.h"

// The classes are the game's; the members, the methods and every other name are guesses.
struct Unk_FieldData {
    u8 pad_0[0x16AB8];
    u32 unk_16AB8;
    u8 pad_16ABC[0x17788 - 0x16ABC];
    u32 unk_17788;
};
struct Unk_FieldGame {
    Unk_FieldData* unk_0;
    u8 pad_4[0x1A8];
    void* unk_1AC;
    u8 pad_1B0[0x34];
    void* unk_1E4;
};
struct Unk_FieldSystem {
    u8 pad_0[0x1C];
    Unk_FieldGame* unk_1C;
    u32 unk_20;
    void* unk_24;
};
struct Unk_FieldOwner {
    u8 pad_0[0x60];
    Unk_FieldSystem* unk_60;
    u32 unk_64;
    void* unk_68;
    u8 pad_6C[0x84];
    u16 unk_F0;
};

extern "C" {
void f_DllField_00003DB8(void* a0);
u8 f_DllField_00004590(void* a0, u32 a1);
u32 f_DllField_00004598(void* a0, u32 a1);
void* f_DllField_00000360(void* a0);
}

class t_DllField_000EB914 {
public:
    t_DllField_000EB914();

    u32 unk_0;
    u32 unk_4;
};

namespace field {
namespace subscreen {
namespace pss {
namespace interfare_guide {
class InterfareGuideListener {
public:
    virtual void InterfareGuideListener_vf0();
    virtual void InterfareGuideListener_vf1();
};
}
}
namespace pmn {
class PMN_PageChangeListener {
public:
    virtual void PMN_PageChangeListener_vf0();
};
}
}
}

namespace netapp {
namespace pss {
class PssTrainingItemListener {
public:
    virtual void PssTrainingItemListener_vf0();
};
}
}

namespace xy_system {
namespace event {
class SystemEventListener {
public:
    virtual void SystemEventListener_vf0();
    virtual void SystemEventListener_vf1();
    virtual void SystemEventListener_vf2();
    virtual void SystemEventListener_vf3();
    virtual void SystemEventListener_vf4();
    virtual void SystemEventListener_vf5();
    virtual void SystemEventListener_vf6();
    virtual void SystemEventListener_vf7();
};
}
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    BaseProcess() : unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0) {}
    virtual ~BaseProcess();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();

    u32 unk_4;
    u8 unk_8;
    u32 unk_C;
    u32 unk_10;
    void* unk_14;
};
}
}

namespace field {
class SubWindowProc : public gfl::proc::BaseProcess {
public:
    SubWindowProc(Unk_FieldOwner* owner) : unk_18(0), unk_1C(owner), unk_20(0) {}
    virtual ~SubWindowProc();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    u32 unk_18;
    Unk_FieldOwner* unk_1C;
    u8 unk_20;
};
}

namespace field {
namespace subscreen {
class FieldMenu : public SubWindowProc,
                  public pss::interfare_guide::InterfareGuideListener,
                  public netapp::pss::PssTrainingItemListener,
                  public xy_system::event::SystemEventListener,
                  public pmn::PMN_PageChangeListener {
public:
    FieldMenu(Unk_FieldOwner* owner, u8 page, u32 sound, u8 first, u8 mode);
    virtual ~FieldMenu();

    u8 pad_34[0x14];
    u32 unk_48;
    u32 unk_4C;
    u32 unk_50;
    u32 unk_54;
    u8 pad_58[0x20];
    u32 unk_78;
    u32 unk_7C;
    u8 unk_80;
    u8 unk_81;
    u8 unk_82;
    u8 unk_83;
    u32 unk_84;
    t_DllField_000EB914 unk_88[2];
    u32 unk_98;
    u8 unk_9C;
    u8 unk_9D;
    u32 unk_A0;
    u8 unk_A4;
    u8 unk_A5;
    u8 unk_A6;
    u8 pad_A7[9];
    u32 unk_B0[3];
    u8 pad_BC[7];
    u8 unk_C3;
    u32 unk_C4;
    u8 pad_C8[0xC];
    void* unk_D4;
    u32 unk_D8;
    void* unk_DC;
    void* unk_E0;
    u8 pad_E4[0x14];
    u8 unk_F8;
    u8 unk_F9;
    u8 pad_FA[6];
    void* unk_100;
    u32 unk_104;
    void* unk_108;
    u32 unk_10C;
    u32 unk_110;
    void* unk_114;
    u8 unk_118;
    u8 unk_119;
    u8 pad_11A[5];
    u8 unk_11F;
    u16 unk_120;
};
}
}

//! DllField:0x00089958 _ZN5field9subscreen9FieldMenuC1EP14Unk_FieldOwnerhjhh set=fpreg
namespace field {
namespace subscreen {
FieldMenu::FieldMenu(Unk_FieldOwner* owner, u8 page, u32 sound, u8 first, u8 mode)
    : SubWindowProc(owner),
      unk_48(0),
      unk_4C(0),
      unk_50(0),
      unk_54(0),
      unk_78(0),
      unk_7C(0),
      unk_80(page),
      unk_81(0),
      unk_83(0),
      unk_9C(first),
      unk_9D(1),
      unk_A0(0) {
    unk_A5 = 1;
    unk_A6 = 1;
    unk_C3 = 9;
    unk_C4 = 13;
    unk_D8 = 0;
    unk_F8 = 0;
    unk_F9 = 0;
    unk_10C = 0;
    unk_118 = 0;
    unk_119 = mode;
    unk_11F = 0;
    unk_120 = owner->unk_F0;
    if (unk_120 == 0x79) {
        unk_80 = 8;
    } else if (unk_80 == 8) {
        unk_80 = 5;
    }
    Unk_FieldSystem* system = owner->unk_60;
    unk_100 = system->unk_1C->unk_1E4;
    unk_D4 = &system->unk_1C->unk_0->unk_17788;
    unk_E0 = system->unk_24;
    unk_DC = system->unk_1C->unk_1AC;
    f_DllField_00003DB8(unk_DC);
    unk_114 = owner->unk_68;
    void* data = &unk_1C->unk_60->unk_1C->unk_0->unk_16AB8;
    unk_82 = f_DllField_00004590(data, sound);
    if (first != 0) {
        unk_A4 = 0;
    } else {
        unk_A4 = 1;
    }
    if (f_DllField_00004598(data, 2) != 0) {
        unk_81 |= 2;
    }
    if (f_DllField_00004598(data, 3) != 0) {
        unk_81 |= 4;
    }
    if (f_DllField_00004598(data, 1) != 0) {
        unk_81 |= 1;
    }
    unk_81 |= 0x38;
    unk_108 = f_DllField_00000360(system);
    unk_B0[0] = 0;
    unk_B0[1] = 0;
    unk_B0[2] = 0;
}
}
}
