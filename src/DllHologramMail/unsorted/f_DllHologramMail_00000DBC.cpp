// file: src/main/unsorted/f_DllHologramMail_00000DBC__DllHologramMail_0x00000DBC.cpp
#include "types.h"
// Names of types and fields are guesses.
typedef unsigned long long u64;
//! DllHologramMail:0x00000DBC f_DllHologramMail_00000DBC set=fpreg
class Unk_Heap;
struct Unk_Manager;
struct Unk_System { u8 pad_0[0x18]; Unk_Manager* m_manager; };
extern "C" {
Unk_System* f_DllHologramMail_00000198();
Unk_Heap* f_DllHologramMail_000001A0(Unk_Manager* manager);
void* f_DllHologramMail_000001A8(u32 size, Unk_Heap* heap);
void f_DllHologramMail_000001C0(void* view, void* handle);
void f_DllHologramMail_000001C8(u32 kind);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllHologramMail_000001A8(size, heap); }
class t_DllHologramMail_000001B0 {
public:
    t_DllHologramMail_000001B0(Unk_Heap* heap);
    virtual ~t_DllHologramMail_000001B0();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x18];
};
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_DllHologramMail_000001B0 {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_DllHologramMail_000001B0(heap) {}
    virtual ~FatalErrorEvent();
};
}
}
extern "C" void f_DllHologramMail_000001B8(Unk_Manager* manager, t_DllHologramMail_000001B0* event);
struct Unk_Shown { u8 pad_0[0x90]; u32 m_shown; void Show(bool on) { m_shown = on ? 1 : 0; } };
class Unk_Part {
public:
    virtual void v0();
    virtual void Delete();
};
class Unk_Updated {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Delete();
};
class Unk_ParentUpdater : public Unk_Updated {
public:
    u8 pad_4[8];
    Unk_Shown* m_shown;
    void End() { m_shown->Show(false); }
};
class Unk_MailUpdater : public Unk_Updated {};
class Unk_BossUpdater : public Unk_Updated {
public:
    u8 unk_4[0xC];
    void* m_view;
    u8 pad_14[0xC];
    Unk_Shown* m_shown;
    u8 pad_24[0x11C];
    Unk_Part* m_part;
    void End() {
        f_DllHologramMail_000001C0(m_view, unk_4);
        if (m_part != 0) {
            m_part->Delete();
            m_part = 0;
        }
        f_DllHologramMail_000001C8(0x10);
        m_shown->Show(false);
    }
};
struct Unk_NetworkProc {
    u8 pad_0[0x20];
    void* m_system;
    u8 pad_24[6];
    u8 m_step;
    u8 pad_2B[0x29];
    Unk_ParentUpdater* m_parent;
    Unk_BossUpdater* m_boss;
    Unk_MailUpdater* m_mail;
};
extern "C" {
u32 f_DllHologramMail_00000180();
void f_DllHologramMail_00000188(void* system);
void f_DllHologramMail_00000190(u32 a0, u32 a1, u32 a2, u32 a3);
void f_DllHologramMail_00001BBC(Unk_NetworkProc* me);
void f_DllHologramMail_00001450(Unk_NetworkProc* me);
void f_DllHologramMail_00001650(Unk_NetworkProc* me);
void f_DllHologramMail_00001058(Unk_NetworkProc* me);
u32 f_DllHologramMail_0000AF88(Unk_MailUpdater* mail);
void f_DllHologramMail_00008A58(Unk_MailUpdater* mail);
u32 f_DllHologramMail_00009440(Unk_ParentUpdater* parent);
u32 f_DllHologramMail_0000859C(Unk_BossUpdater* boss);
void f_DllHologramMail_000089EC(Unk_NetworkProc* me, u32 kind);
}
static void ShowError() {
    Unk_Manager* manager = f_DllHologramMail_00000198()->m_manager;
    f_DllHologramMail_000001B8(manager, new (f_DllHologramMail_000001A0(manager)) app::errorevent::FatalErrorEvent(f_DllHologramMail_000001A0(manager)));
}
static void DropMail(Unk_NetworkProc* me) {
    if (me->m_mail != 0) {
        f_DllHologramMail_00008A58(me->m_mail);
        if (me->m_mail != 0) {
            me->m_mail->Delete();
            me->m_mail = 0;
        }
    }
}
static void UpdateMail(Unk_NetworkProc* me) {
    if (me->m_mail != 0) {
        u32 result = f_DllHologramMail_0000AF88(me->m_mail);
        if (result == 1) {
            DropMail(me);
            f_DllHologramMail_000089EC(me, 0);
        } else if (result == 2) {
            f_DllHologramMail_00000190(2, 0, 8, 0);
            me->m_step = 6;
        } else if (result == 3) {
            ShowError();
            me->m_step = 6;
        }
    }
}
static void UpdateParent(Unk_NetworkProc* me) {
    if (me->m_parent != 0) {
        if (f_DllHologramMail_00009440(me->m_parent) == 0) {
            return;
        }
        if (me->m_parent != 0) {
            me->m_parent->End();
            if (me->m_parent != 0) {
                me->m_parent->Delete();
                me->m_parent = 0;
            }
        }
    }
    f_DllHologramMail_000089EC(me, 3);
}
static void UpdateBoss(Unk_NetworkProc* me) {
    if (me->m_boss != 0 && f_DllHologramMail_0000859C(me->m_boss) != 0) {
        if (me->m_boss != 0) {
            me->m_boss->End();
            if (me->m_boss != 0) {
                me->m_boss->Delete();
                me->m_boss = 0;
            }
        }
        f_DllHologramMail_000089EC(me, 2);
    }
}
extern "C" u32 f_DllHologramMail_00000DBC(Unk_NetworkProc* me) {
    if (f_DllHologramMail_00000180() == 0) {
        return 0;
    }
    if (me->m_system != 0) {
        f_DllHologramMail_00000188(me->m_system);
    }
    switch (me->m_step) {
    case 0:
        f_DllHologramMail_00001BBC(me);
        break;
    case 1:
        f_DllHologramMail_00001450(me);
        break;
    case 5:
        UpdateMail(me);
        break;
    case 2:
        UpdateParent(me);
        break;
    case 3:
        f_DllHologramMail_00001650(me);
        break;
    case 4:
        f_DllHologramMail_00001058(me);
        break;
    case 6:
        return 1;
    case 7:
        UpdateBoss(me);
        break;
    }
    return 0;
}
