// file: src/main/unsorted/_ZN5field9subscreen3pss7subproc24PssSubProcAssistPowerUse3vf3Ev__DllField_0x000BACA4.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"
struct Unk_Key16 {
    u32 unk_0[4];
};
struct Unk_AssistOwner {
    u8 pad_0[0x38];
    void* unk_38;
    u32 unk_3C;
    struct Unk_AssistWork* work;
};
struct Unk_AssistWork {
    u8 pad_0[0x9E];
    bool isAsked;
};
class Unk_Page {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};
struct Unk_AssistParam {
    u8 pad_0[0x10];
    u8 kind;
    u8 pad_11[7];
    Unk_Key16 key;
    u32 text;
    u8 pad_2C[8];
    u8 power;
};
extern "C" {
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000548(u32 a0, u32 a1);
bool f_DllField_00000550();
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
Unk_Key16 f_DllField_000005A0(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00000808(void* a0);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
bool f_DllField_000022A0(u32 a0);
void f_DllField_00002AC8(void* a0, u8 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_Page* f_DllField_00003C78(void* a0, Unk_AssistParam* a1);
void f_DllField_00005420(void* a0, u32 a1, const Unk_Key16& a2);
void f_DllField_00005428(void* a0);
void f_DllField_00005430(void* a0, const Unk_Key16* a1);
u32 f_DllField_00070460(void* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_000BAB9C(void* a0);
}
class t_DllField_00000828 {  // a member's class, from its destructor's address
public:
    ~t_DllField_00000828();
    u8 unk_0[0x10];
};
namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase();
    u32 unk_4;
    t_DllField_00000828 m_8;
    Unk_AssistOwner* m_owner;
    void* m_opener;
    Unk_Page* m_page;
    void* m_view;
};
class PssSubProcAssistPowerUse : public PssSubProcBase {
public:
    virtual ~PssSubProcAssistPowerUse();
    virtual void vf2();
    virtual u32 vf3();
    u8 pad_28[0x18];
    Unk_AssistParam m_param;
    u32 m_step;
    u8 m_result;
    u8 m_power;
    u8 pad_7E[2];
    void* m_person;
};
}  // namespace subproc
}  // namespace pss
}  // namespace subscreen
}  // namespace field
namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
//! DllField:0x000BACA4 _ZN5field9subscreen3pss7subproc24PssSubProcAssistPowerUse3vf3Ev set=fpreg
static void Open(PssSubProcAssistPowerUse* me) {
    me->m_page = f_DllField_00003C78(me->m_opener, &me->m_param);
    me->m_page->vf08(me->m_opener);
    f_DllField_00000808(&me->m_8);
}
static void Use(PssSubProcAssistPowerUse* me) {
    void* powers = me->m_owner->work;
    void* person = f_DllField_000005C8(me->m_owner->unk_38);
    f_DllField_00002AC8(powers, me->m_power, 0, 0, 0);
    if (f_DllField_000022A0(me->m_power)) {
        f_DllField_00005420(person, me->m_power, f_DllField_000005A0(person));
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00003AF0(me->m_view, 1);
}
static void Give(PssSubProcAssistPowerUse* me) {
    void* powers = me->m_owner->work;
    f_DllField_00005428(me->m_person);
    f_DllField_00002AC8(powers, me->m_power, 2, 0, 0);
    f_DllField_00005430(powers, &me->m_param.key);
}
static void SetText(PssSubProcAssistPowerUse* me, u32 text) {
    me->m_param.kind = 8;
    me->m_param.text = text;
}
static void Ask(PssSubProcAssistPowerUse* me, u32 text) {
    SetText(me, text);
    Open(me);
}
static void Fill(PssSubProcAssistPowerUse* me, void* files) {
    me->m_param.power = me->m_power + 1;
    me->m_param.kind = 8;
    me->m_param.text = 0x4A;
    me->m_param.key = f_DllField_000005A0(f_DllField_000005C8(files));
}
u32 PssSubProcAssistPowerUse::vf3() {
    Unk_AssistWork* work = m_owner->work;
    if (!f_DllField_00070880(this) || f_DllField_00070460(this, 3000)) {
        if (m_page != 0) {
            f_DllField_000708C4(this, &m_page);
        }
    }
    switch (m_step) {
    case 0:
        m_step = 1;
    case 1:
        f_DllField_00000568(0, 1, 0x14, 0);
        f_DllField_00000328(0xA00C9, 0, -1, 0);
        m_step++;
        break;
    case 2:
        if (f_DllField_00000550()) {
            f_DllField_00000548(0, 8);
            m_step++;
        }
        break;
    case 3:
        if (m_page == 0 && f_DllField_00000550()) {
            switch (m_result) {
            case 0:
                Use(this);
                break;
            case 1:
                f_DllField_000BAB9C(this);
                break;
            case 2:
                Give(this);
                break;
            }
            f_DllField_00000810(1);
            if (work->isAsked != 1) {
                if (m_person != 0) {
                    f_DllField_00000880(m_person);
                }
                return 0x67;
            }
            work->isAsked = false;
            Ask(this, 0x49);
            m_step++;
        }
        break;
    case 4:
        if (m_page == 0) {
            Fill(this, m_owner->unk_38);
            Open(this);
            f_DllField_00000328(0xA00C8, 0, -1, 0);
            m_step++;
        }
        break;
    case 5:
        if (m_page == 0) {
            if (m_person != 0) {
                f_DllField_00000880(m_person);
            }
            return 0x67;
        }
        break;
    }
    return 0;
}
}  // namespace subproc
}  // namespace pss
}  // namespace subscreen
}  // namespace field
