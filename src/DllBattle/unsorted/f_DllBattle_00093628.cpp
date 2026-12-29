// file: src/main/unsorted/_ZN3btl3app10PosSelect23vf6EPK13Unk_PosParams__DllBattle_0x00093628.cpp
//! DllBattle:0x00093628 _ZN3btl3app10PosSelect23vf6EPK13Unk_PosParams set=fpreg
#include "DllBattle/BattlePanels.h"
// The panel that picks a place in a double battle. Class names are the game's, all others are guesses.
struct Unk_PosFiles {
    u32 unk_0;
    void* strings;
    void* messages;
};
struct Unk_PosParams {
    u8 enabled[2];
    u16 unk_2;
    Unk_BattlePokemon* user;
    Unk_BattlePokemon* first;
    Unk_BattlePokemon* second;
};
extern "C" {
extern Unk_PosFiles data_DllBattle_00104BC8;
void f_DllBattle_00000188(void* strings, u32 id, void* out);
void f_DllBattle_000001A0(void* messages, u32 index, void* data);
void f_DllBattle_000001A8(void* messages, void* out, void* text);
u32 f_DllBattle_00001780(void* data);
void f_DllBattle_000015F0(void* buttons, u32 button, bool);
void f_DllBattle_00001600(void* buttons, u32 button, bool);
}
namespace btl {
namespace app {
class PosSelect2;
}
}
extern "C" void f_DllBattle_0005795C(btl::app::PosSelect2* panel, u32 place, Unk_BattlePokemon* pokemon);
namespace btl {
namespace app {
class PosSelect2 {
public:
    void vf6(const Unk_PosParams* params);
    void SetParams(const Unk_PosParams& params) {
        m_params = params;
    }
    u8 pad_0[4];
    u8 m_texts[0xD0];
    Unk_PosParams m_params;
    u8 pad_E4[4];
    void* m_layout;
    u8 pad_EC[4];
    void* m_buttons;
};
static void ShowQuestion(PosSelect2* me) {
    void* data = me->m_params.user->Get0();
    void* strings = data_DllBattle_00104BC8.strings;
    void* text = f_DllBattle_00001618(me->m_texts, 0);
    void* out = f_DllBattle_00001618(me->m_texts, 1);
    void* messages = data_DllBattle_00104BC8.messages;
    f_DllBattle_00000188(strings, 0x3F, text);
    f_DllBattle_000001A0(messages, 0, data);
    f_DllBattle_000001A8(messages, out, text);
    f_DllBattle_00001658(me->m_texts, me->m_layout, 0x2F, out);
}
static void SetText(PosSelect2* me, u32 pane, void* strings, u32 id) {
    f_DllBattle_000016B8(me->m_texts, me->m_layout, pane, strings, id);
}
static void ShowGender(PosSelect2* me, void* strings, u32 gender) {
    switch (gender) {
    case 0:
        f_DllBattle_000016B8(me->m_texts, me->m_layout, 6, strings, 9);
        f_DllBattle_000015F8(me->m_texts, me->m_layout, 6);
        break;
    case 1:
        f_DllBattle_000016B8(me->m_texts, me->m_layout, 6, strings, 10);
        f_DllBattle_000015F8(me->m_texts, me->m_layout, 6);
        break;
    default:
        f_DllBattle_000015E8(me->m_texts, me->m_layout, 6);
        break;
    }
}
static void ShowUser(PosSelect2* me, Unk_BattlePokemon* user) {
    void* data = user->Get0();
    void* text = f_DllBattle_00001618(me->m_texts, 0);
    f_DllBattle_00000A00(data, text);
    f_DllBattle_00001658(me->m_texts, me->m_layout, 4, text);
    ShowGender(me, data_DllBattle_00104BC8.strings, f_DllBattle_00001780(data));
    f_DllBattle_0005795C(me, 0, user);
}
void PosSelect2::vf6(const Unk_PosParams* params) {
    SetParams(*params);
    ShowQuestion(this);
    ShowUser(this, m_params.user);
    Unk_BattlePokemon* first = m_params.first;
    SetText(this, 0x3F, data_DllBattle_00104BC8.strings, 0x4E);
    if (first != 0) {
        f_DllBattle_0005795C(this, 1, first);
    }
    if (m_params.enabled[0]) {
        f_DllBattle_000015F0(m_buttons, 0, true);
    } else {
        f_DllBattle_00001600(m_buttons, 0, true);
    }
    Unk_BattlePokemon* second = m_params.second;
    SetText(this, 0x3D, data_DllBattle_00104BC8.strings, 0x4D);
    if (second != 0) {
        f_DllBattle_0005795C(this, 2, second);
    }
    if (m_params.enabled[1]) {
        f_DllBattle_000015F0(m_buttons, 1, true);
    } else {
        f_DllBattle_00001600(m_buttons, 1, true);
    }
}
}
}
