// file: src/main/unsorted/_ZN5field9subscreen3pss7subproc22PssBattleReceiveIrMenu3vf3Ev__DllField_0x000B8610.cpp
#include "types.h"
// A step of the player search screen's infrared battle job. Class names are the game's; every field, small struct and
// method name is a guess: only the offsets, the values and the calls are the game's.
//! DllField:0x000B8610 _ZN5field9subscreen3pss7subproc22PssBattleReceiveIrMenu3vf3Ev set=fpreg
typedef unsigned long long u64;
struct Unk_Heap;
class t_DllField_00000828 {
public:
    ~t_DllField_00000828();
    u32 unk_0[4];
};
struct Unk_Flags { u8 pad_0[0x54]; u8 unk_54; };
struct Unk_Work { u8 pad_0[0x38]; void* friends; };
struct Unk_Key {
    Unk_Key(u32 newId, u64 newCode) : id(newId), code(newCode) {}
    u32 id;
    u64 code;
};
struct Unk_Key16 { u32 unk_0[4]; };
struct Unk_Partner { u32 kind; u32 id; u64 code; };
class t_DllField_00005308 {
public:
    t_DllField_00005308(Unk_Heap* heap, Unk_Heap* work, u32 priority);
    virtual ~t_DllField_00005308();
    u32 unk_4[11];
};
typedef t_DllField_00005308 Unk_Runner;
class Unk_IrPage {
public:
    virtual ~Unk_IrPage();
    virtual void vf2();
    virtual bool vf3(void* a1);
    virtual void vf4();
    virtual void vf5(void* a1);
    u8 pad_4[0xC];
    void* unk_10;
};
extern "C" {
void* f_DllField_000005F8();
void f_DllField_00003D38(void*);
void* f_DllField_00003D40();
void f_DllField_00003D48(void*, void*);
bool f_DllField_00005348(void*, u32);
void f_DllField_000052F8(Unk_Runner*);
u32 f_DllField_00070880(void*);
u8 f_DllField_000B8498(void*);
void* f_DllField_000005C8(void*);
u32 f_DllField_00005328(void*);
void* f_DllField_00005330(void*);
bool f_DllField_00005350(Unk_Runner*, void*, u32, u32, u32);
bool f_DllField_00070460(void*, u32);
void f_DllField_00005358(void*);
void f_DllField_00000328(u32, u32, s32, u32);
Unk_Heap* f_DllField_00000278(u32);
void* f_DllField_000001F8(u32, Unk_Heap*);
void f_DllField_00005310(Unk_Runner*, void*);
void f_DllField_00005318(void*, Unk_Runner*);
void f_DllField_00005338(Unk_Runner*, u32, void*, u32, u32);
void f_DllField_00000808(void*);
const Unk_Partner* f_DllField_000050A8(void*);
void f_DllField_00003D80(void*, const Unk_Key&, u32, u32, u32);
void* f_DllField_000005E8(void*, const Unk_Key&);
u8 f_DllField_000005D8(void*);
Unk_Key16 f_DllField_000005A0(void*);
void f_DllField_00005360(void*, u32, const Unk_Key16&, const u8&, u32, u32);
void f_DllField_00003AE8(void*);
void f_DllField_00003DA8(void*, u32, u32);
void f_DllField_00003AF0(void*, u32);
void f_DllField_00005148(u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
namespace netapp {
namespace ir {
class IrConnectListener {
public:
    virtual void Ir0();
    virtual void Ir1();
    virtual void Ir2();
    virtual void Ir3();
    virtual void Ir4();
};
}
}
namespace app {
namespace pss {
namespace pss_ir_menu {
class PssIrMenuUIListener {
public:
    virtual void Ui0();
};
}
}
}
namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    u32 unk_4;
    t_DllField_00000828 unk_8;
    Unk_Work* unk_18;
    void* unk_1C;
    void* unk_20;
    void* unk_24;
    Unk_Flags* unk_28;
    u8 pad_2C[0xC];
};
class PssBattleReceiveIrMenu : public PssSubProcBase, public netapp::ir::IrConnectListener, public app::pss::pss_ir_menu::PssIrMenuUIListener {
public:
    virtual ~PssBattleReceiveIrMenu();
    virtual u32 vf3();
    virtual void Ir0();
    virtual void Ir1();
    virtual void Ir2();
    virtual void Ir3();
    virtual void Ir4();
    virtual void Ui0();

    void Close() {
        if (runner != 0) {
            f_DllField_000052F8(runner);
        }
        isDone = 0;
    }
    bool IsLeft() {
        return step != 5 && menu != 0 && f_DllField_00005348(menu, 1);
    }
    u32 End() {
        if (isDone && step == 6) {
            f_DllField_00003DA8(unk_24, 1, 0);
            return 0x52;
        }
        return 0;
    }
    u32 Begin() {
        if (IsLeft()) {
            Close();
            step = 5;
        }
        return f_DllField_00070880(this);
    }
    void HideMenu() {
        if (menu != 0) {
            unk_28->unk_54 = 0;
        }
    }
    bool IsBusy() {
        return page != 0 && !page->vf3(unk_1C) && !f_DllField_00070460(this, 0x1388);
    }
    u32 Leave() {
        f_DllField_00003AE8(unk_24);
        f_DllField_00003DA8(unk_24, 1, 4);
        f_DllField_00003AF0(unk_24, 1);
        f_DllField_00005148(1);
        return 0x50;
    }
    void DropRunner() {
        if (runner != 0) {
            f_DllField_00003D38(f_DllField_000005F8());
            if (runner != 0) {
                delete runner;
                runner = 0;
            }
        }
    }
    static Unk_Runner* Make(Unk_Heap* heap, Unk_Heap* work, const u32& priority) {
        return new (heap) Unk_Runner(heap, work, priority);
    }
    void MakeRunner() {
        DropRunner();
        Unk_Heap* heap = f_DllField_00000278(0xd);
        Unk_Heap* work = f_DllField_00000278(0xee);
        runner = Make(heap, work, 0x98);
        f_DllField_00005310(runner, static_cast<netapp::ir::IrConnectListener*>(this));
        f_DllField_00005318(f_DllField_000005F8(), runner);
    }
    void Listen() {
        void* me = f_DllField_000005C8(unk_18->friends);
        f_DllField_00005338(runner, 0xB901, f_DllField_00005330(me), f_DllField_00005328(me), 0);
        f_DllField_00000808(&unk_8);
    }
    void DropPage() {
        if (page != 0) {
            page->vf5(unk_1C);
            void* memory = page->unk_10;
            if (page != 0) {
                delete page;
                page = 0;
            }
            if (memory != 0) {
                f_DllField_00003D48(f_DllField_00003D40(), memory);
            }
        }
    }
    u8 Wait();
    u8 Answer();
    u8 Restart();
    u8 Meet();

    u8 step;
    u8 pad_41[0x13];
    Unk_Runner* runner;
    void* menu;
    Unk_IrPage* page;
    u8 pad_60[0x3c];
    u32 left;
    bool isDone;
    u8 unk_A1;
    u8 isFound;
    u8 isAccepted;
    u8 isSent;
};
inline u8 PssBattleReceiveIrMenu::Wait() {
    if (isFound) {
        void* me = f_DllField_000005C8(unk_18->friends);
        if (f_DllField_00005350(runner, f_DllField_00005330(me), f_DllField_00005328(me), 1, 0xB903)) {
            return 3;
        }
    }
    void* me = f_DllField_000005C8(unk_18->friends);
    if (f_DllField_00070460(this, 0x15F90)) {
        Close();
        return 2;
    }
    if (left != 0) {
        left--;
        if (left == 0) {
            f_DllField_00005350(runner, f_DllField_00005330(me), f_DllField_00005328(me), 0, 0);
            left = 300;
        }
    }
    return 1;
}
inline u8 PssBattleReceiveIrMenu::Answer() {
    if (!isSent) {
        return 3;
    }
    f_DllField_00005358(menu);
    isAccepted = 0;
    f_DllField_00000328(0x1000A0, 0, -1, 0);
    return 4;
}
inline u8 PssBattleReceiveIrMenu::Restart() {
    if (!isDone) {
        return 2;
    }
    MakeRunner();
    Listen();
    isDone = 0;
    return 1;
}
inline u8 PssBattleReceiveIrMenu::Meet() {
    if (!isAccepted) {
        return 4;
    }
    void* friends = unk_18->friends;
    void* me = f_DllField_000005C8(friends);
    Close();
    const Unk_Partner* partner = f_DllField_000050A8(me);
    Unk_Key key(partner->id, partner->code);
    f_DllField_00003D80(me, key, partner->kind, 1, 1);
    void* person = f_DllField_000005E8(friends, key);
    if (person != 0) {
        u8 kind = f_DllField_000005D8(person);
        Unk_Key16 mine = f_DllField_000005A0(me);
        f_DllField_00005360(person, 0, mine, kind, 1, 1);
    }
    return 6;
}
u32 PssBattleReceiveIrMenu::vf3() {
    u32 isOpen = Begin();
    switch (step) {
    case 0:
        step = f_DllField_000B8498(this);
        break;
    case 1:
        step = Wait();
        break;
    case 3:
        step = Answer();
        break;
    case 2:
        step = Restart();
        break;
    case 4:
        step = Meet();
        break;
    case 5:
        if (!isDone) {
            break;
        }
        if (IsBusy()) {
            break;
        }
        DropPage();
        HideMenu();
        if (!isOpen) {
            return Leave();
        }
        break;
    }
    return End();
}
}
}
}
}
