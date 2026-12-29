// file: src/main/unsorted/_ZN3btl3app10PosSelect33vf6EPK13Unk_PosParams__DllBattle_0x00093F8C.cpp
//! DllBattle:0x00093F8C _ZN3btl3app10PosSelect33vf6EPK13Unk_PosParams set=fpreg
#include "DllBattle/BattlePanels.h"
// The panel that picks a place in a triple battle. Class names are the game's, all others are guesses.
struct Unk_PosFiles {
    u32 unk_0;
    void* strings;
    void* messages;
};
struct Unk_PosParams {
    u8 enabled[3];
    u8 unk_3;
    Unk_BattlePokemon* user;
    Unk_BattlePokemon* first;
    Unk_BattlePokemon* second;
    Unk_BattlePokemon* third;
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
class PosSelect3;
}
}
extern "C" void f_DllBattle_00057768(btl::app::PosSelect3* panel, u32 place, Unk_BattlePokemon* pokemon);
namespace btl {
namespace app {
class PosSelect3 {
public:
    void vf6(const Unk_PosParams* params);
    void SetParams(const Unk_PosParams& params) {
        m_params = params;
    }
    u8 pad_0[4];
    u8 m_texts[0xD0];
    Unk_PosParams m_params;
    u8 pad_E8[4];
    void* m_layout;
    u8 pad_F0[4];
    void* m_buttons;
};
static void ShowQuestion(PosSelect3* me) {
    void* text;
    void* data = me->m_params.user->Get0();
    void* strings = data_DllBattle_00104BC8.strings;
    void* out;
    text = f_DllBattle_00001618(me->m_texts, 0);
    out = f_DllBattle_00001618(me->m_texts, 1);
    void* messages = data_DllBattle_00104BC8.messages;
    f_DllBattle_00000188(strings, 0x3F, text);
    f_DllBattle_000001A0(messages, 0, data);
    f_DllBattle_000001A8(messages, out, text);
    f_DllBattle_00001658(me->m_texts, me->m_layout, 0x65, out);
}
static void SetText(PosSelect3* me, u32 pane, void* strings, u32 id) {
    f_DllBattle_000016B8(me->m_texts, me->m_layout, pane, strings, id);
}
static void ShowGender(PosSelect3* me, void* strings, u32 gender) {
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
static void ShowUser(PosSelect3* me, Unk_BattlePokemon* user) {
    void* data = user->Get0();
    void* text = f_DllBattle_00001618(me->m_texts, 0);
    f_DllBattle_00000A00(data, text);
    f_DllBattle_00001658(me->m_texts, me->m_layout, 4, text);
    ShowGender(me, data_DllBattle_00104BC8.strings, f_DllBattle_00001780(data));
    f_DllBattle_00057768(me, 0, user);
}
void PosSelect3::vf6(const Unk_PosParams* params) {
    SetParams(*params);
    ShowQuestion(this);
    ShowUser(this, m_params.user);
    Unk_BattlePokemon* first = m_params.first;
    SetText(this, 0x63, data_DllBattle_00104BC8.strings, 0x4E);
    if (first != 0) {
        f_DllBattle_00057768(this, 1, first);
    }
    if (m_params.enabled[0]) {
        f_DllBattle_000015F0(m_buttons, 0, true);
    } else {
        f_DllBattle_00001600(m_buttons, 0, true);
    }
    Unk_BattlePokemon* second = m_params.second;
    SetText(this, 0x6C, data_DllBattle_00104BC8.strings, 0x4D);
    if (second != 0) {
        f_DllBattle_00057768(this, 2, second);
    }
    if (m_params.enabled[1]) {
        f_DllBattle_000015F0(m_buttons, 2, true);
    } else {
        f_DllBattle_00001600(m_buttons, 2, true);
    }
    Unk_BattlePokemon* third = m_params.third;
    SetText(this, 0x6A, data_DllBattle_00104BC8.strings, 0x4F);
    if (third != 0) {
        f_DllBattle_00057768(this, 3, third);
    }
    if (m_params.enabled[2]) {
        f_DllBattle_000015F0(m_buttons, 1, true);
    } else {
        f_DllBattle_00001600(m_buttons, 1, true);
    }
}
}
}
