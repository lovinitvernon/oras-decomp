#include "types.h"

// Steps of the pages at the start of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Runner {
public:
    virtual void vf0();
    virtual void Leave();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void Close();
};

struct Unk_WaitOwner {
    u8 pad_0[0x80];
    Unk_Runner* unk_80;
    u8 pad_84[4];
    s32 unk_88;
    u8 pad_8C[0x135];
    bool unk_1C1;
};

struct Unk_Flagged {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0x38C6];
    s8 unk_38EA;
};

struct Unk_Three {
    Unk_Flagged* Get(u32 index) {
        if (index < 3 && (!unk_78 || unk_79 == index)) {
            return unk_84[index];
        }
        return 0;
    }

    u8 pad_0[0x78];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Flagged* unk_84[3];
};

struct Unk_ThreeHolder {
    inline void Set(u32 index, u32 value);

    u32 unk_0;
    Unk_Three* unk_4;
};

struct Unk_ThreeOwner {
    u8 pad_0[0x24];
    Unk_ThreeHolder* unk_24;
};

struct Unk_PageLink {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_PageWork {
    u8 pad_0[4];
    Unk_Runner* unk_4;
    Unk_Runner* unk_8;
    u8 pad_C[4];
    Unk_Runner* unk_10;
    u8 pad_14[4];
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A;
    u8 pad_1B[0x29];
    Unk_PageLink* unk_44;
};

struct Unk_PageOwner {
    u8 pad_0[0x24];
    Unk_PageWork* unk_24;
    bool unk_28;
};

struct Unk_ReadyInner {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_ReadyWork {
    u8 pad_0[0x20];
    Unk_ReadyInner* unk_20;
    u8 pad_24;
    bool unk_25;
};

struct Unk_ReadyOwner {
    u8 pad_0[0x24];
    Unk_ReadyWork* unk_24;
};

struct Unk_ItemSlot {
    u8 pad_0[0x10];
};

struct Unk_ItemWork {
    void* unk_0;
    u8 pad_4[0x18];
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    Unk_ItemSlot unk_28[1];
};

struct Unk_ItemOwner {
    u8 pad_0[0x24];
    Unk_ItemWork* unk_24;
    u8 pad_28;
    bool unk_29;
};

struct Unk_Button {
    u8 pad_0[0x92];
    bool unk_92;

    void Skip() { unk_92 = true; }
};

struct Unk_ButtonState {
    u8 pad_0[0x1C];
    bool unk_1C;
};

struct Unk_ButtonOwner {
    u8 pad_0[4];
    Unk_Button* unk_4;
    u8 pad_8[0x18];
    Unk_ButtonState* unk_20;
    u8 pad_24;
    bool unk_25;
};

extern "C" {
bool f_DllField_00000218(void* a0);
void* f_DllField_00000220(void* a0);
void* f_DllField_00000228(void* a0);
void f_DllField_00000230(void* a0, void* a1, u32 a2);
bool f_DllField_00000308(void* a0, u32 a1, s32 a2);
void f_DllField_00093204(Unk_Flagged* a0, u32 a1);
void f_DllField_000930BC(Unk_Flagged* a0, u32 a1);
void f_DllField_00000370(void* a0, u32 a1);
u32 f_DllField_0000FEB0(Unk_PageWork* a0);
u32 f_DllField_00011118(Unk_PageWork* a0);
u32 f_DllField_00012D50(Unk_PageWork* a0);
void f_DllField_00000858(void* a0);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_00000820(void* a0);
void f_DllField_00092434(void* a0);
void f_DllField_00092418(void* a0, u32 a1);
void f_DllField_0000D7DC(void* a0, void* a1, u32 a2);
void f_DllField_000003F8(Unk_Button* a0, u32 a1);
}

inline void Unk_ThreeHolder::Set(u32 index, u32 value) {
    Unk_Flagged* found = unk_4->Get(index);
    if (found != 0) {
        f_DllField_00093204(found, value);
        f_DllField_000930BC(found, value);
    }
}

static inline void Refresh(Unk_ItemOwner* owner, u32 value) {
    if (owner->unk_24->unk_0 != 0) {
        f_DllField_00092434(owner->unk_24->unk_0);
        f_DllField_00092418(owner->unk_24->unk_0, value);
    }
}

static inline void Press(Unk_ButtonOwner* owner, bool on) {
    owner->unk_25 = true;
    owner->unk_20->unk_1C = on;
    f_DllField_000003F8(owner->unk_4, 0);
}

//! DllField:0x00006784 f_DllField_00006784
extern "C" void f_DllField_00006784(void* owner) {
    if (f_DllField_00000218(owner)) {
        void* value = f_DllField_00000220(owner);
        f_DllField_00000230(f_DllField_00000228(owner), value, 0);
    }
}

//! DllField:0x00007564 f_DllField_00007564
extern "C" bool f_DllField_00007564(Unk_WaitOwner* owner, u32 state) {
    if (owner->unk_88 != -1) {
        if (!f_DllField_00000308(f_DllField_00000228(owner), 0, owner->unk_88)) {
            return true;
        }
    }
    if (state != 1) {
        return true;
    }
    if (!owner->unk_1C1) {
        owner->unk_80->Leave();
    }
    return false;
}

//! DllField:0x0000D7F8 f_DllField_0000D7F8 set=fpreg
extern "C" void f_DllField_0000D7F8(Unk_ThreeOwner* owner, u32 index, u32 value) {
    if (owner->unk_24 != 0) {
        owner->unk_24->Set(index, value);
    }
}

//! DllField:0x0000D920 f_DllField_0000D920
extern "C" void f_DllField_0000D920(Unk_ThreeOwner* owner, u32 mask) {
    if (owner->unk_24 != 0) {
        Unk_Three* three = owner->unk_24->unk_4;
        if (three != 0) {
            for (u32 i = 0; i < 3; i++) {
                Unk_Flagged* found = three->Get(static_cast<u8>(i));
                if (found != 0 && found->unk_20 != 0) {
                    if ((found->unk_38EA & (mask - 1)) == 0) {
                        f_DllField_00000370(found->unk_20, 1);
                    }
                }
            }
        }
    }
}

//! DllField:0x00010DBC f_DllField_00010DBC
extern "C" bool f_DllField_00010DBC(Unk_PageOwner* owner) {
    Unk_PageWork* work = owner->unk_24;
    u32 busy = f_DllField_0000FEB0(work);
    if (work->unk_10 != 0) {
        work->unk_10->Close();
    }
    f_DllField_00000858(work->unk_44->unk_14);
    if (busy != 0) {
        return false;
    }
    return true;
}

//! DllField:0x00011094 f_DllField_00011094
extern "C" void f_DllField_00011094(Unk_PageOwner* owner) {
    if (owner->unk_24->unk_18 != 2 && owner->unk_24->unk_18 != 3) {
        f_DllField_00000328(0x60003, 0, -1, 0);
        owner->unk_28 = true;
        owner->unk_24->unk_19 = 0;
        owner->unk_24->unk_1A = 0;
    }
}

//! DllField:0x00011F74 f_DllField_00011F74 set=fpreg
extern "C" bool f_DllField_00011F74(Unk_PageOwner* owner) {
    Unk_PageWork* work = owner->unk_24;
    u32 busy = f_DllField_00011118(work);
    if (work->unk_4 != 0) {
        work->unk_4->Close();
    }
    if (busy != 0) {
        return false;
    }
    return true;
}

//! DllField:0x000129D4 f_DllField_000129D4
extern "C" bool f_DllField_000129D4(Unk_ReadyOwner* owner, bool check) {
    Unk_ReadyWork* work = owner->unk_24;
    if (work != 0) {
        if (check && !work->unk_25) {
            return false;
        }
        void* loader = work->unk_20->unk_C;
        if (loader != 0 && !f_DllField_00000820(loader)) {
            return false;
        }
    }
    return true;
}

//! DllField:0x00012D04 f_DllField_00012D04
extern "C" void f_DllField_00012D04(Unk_ItemOwner* owner) {
    owner->unk_29 = true;
    owner->unk_24->unk_1C = 4;
    Refresh(owner, 0);
}

//! DllField:0x00012EC8 f_DllField_00012EC8
extern "C" void f_DllField_00012EC8(Unk_ItemOwner* owner) {
    if (owner->unk_24->unk_0 != 0) {
        for (u32 i = 0; i < owner->unk_24->unk_20; i++) {
            f_DllField_0000D7DC(owner->unk_24->unk_0, &owner->unk_24->unk_28[i], 1);
        }
    }
}

//! DllField:0x00013804 f_DllField_00013804 set=fpreg
extern "C" bool f_DllField_00013804(Unk_PageOwner* owner) {
    Unk_PageWork* work = owner->unk_24;
    u32 busy = f_DllField_00012D50(work);
    if (work->unk_8 != 0) {
        work->unk_8->Close();
    }
    if (busy != 0) {
        return false;
    }
    return true;
}

//! DllField:0x00013D38 f_DllField_00013D38
extern "C" void f_DllField_00013D38(Unk_ButtonOwner* owner) {
    f_DllField_00000328(0x60003, 0, -1, 0);
    Press(owner, false);
}
