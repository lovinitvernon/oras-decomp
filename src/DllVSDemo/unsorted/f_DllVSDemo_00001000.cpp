// file: src/main/unsorted/f_DllVSDemo_00001000.cpp
#include "types.h"

// Starts the scene after a battle: the animations, a ball for each Pokemon as it ended, the number left on each side,
// the camera and the lights.
// Only the class's name is the game's; its fields, the tables and the helpers' names are guesses.

struct Unk_Row {
    u32 unk_0;
    u16 panes[6];
};

struct Unk_Teams {
    u8 unk_0;
    u8 kind;
    u8 unk_2[2];
    u32 count;
    u8 unk_8[0x10];
    void* parties[4];
    u8 unk_28[4];
    u8 result;
    u8 states[4][6];
};

struct Unk_Files {
    u8 unk_0[0x10];
    void* camera;
};

extern "C" {
extern const Unk_Row data_DllVSDemo_00003060[2];
extern const Unk_Row data_DllVSDemo_00003080[4];
void f_DllVSDemo_000001D0(u32, u32, u32);
void* f_DllVSDemo_00000230(void* owner);
void* f_DllVSDemo_00000268(void* owner);
void f_DllVSDemo_00000290(void* light, f32 x, f32 y, f32 z);
void f_DllVSDemo_000002B8(void* layout, u32 place, u32 animation, u32 a);
void f_DllVSDemo_000002C0(void* layout, u32 place, u32 animation, u32 a, u32 b);
void f_DllVSDemo_000002C8(void* layout, u32 place, u32 pane, u32 on);
u32 f_DllVSDemo_000002D0(void* party);
void f_DllVSDemo_000002D8(void* layout, u32 place, u32 pane, u32 a, u32 picture);
void f_DllVSDemo_000002E0(u32 a);
void f_DllVSDemo_000002E8(void* scene, void* camera);
void f_DllVSDemo_000002F0(void* scene, u32 on);
void* f_DllVSDemo_000002F8(void* owner, u32 place);
}

namespace app {
namespace vs_demo {
class BattleAfterView {
public:
    void f_DllVSDemo_00001000();
    void f_DllVSDemo_00001834(void* model, void* light);

    void ShowParty(void* party, const Unk_Row& row, u32 i);
    void Start(u32 place, u32 animation);
    const Unk_Row* Rows() {
        switch (m_teams->kind) {
        case 4:
        case 6:
            return data_DllVSDemo_00003060;
        case 5:
        case 7:
            return data_DllVSDemo_00003080;
        }
        f_DllVSDemo_000001D0(0, 0, 0);
        return 0;
    }
    void HideAll() {
        void* layout = f_DllVSDemo_00000230(m_owner);
        if (m_teams->kind == 4 || m_teams->kind == 6) {
            for (u32 i = 0; i < 2; i++) {
                for (u32 j = 0; j < 6; j++) {
                    f_DllVSDemo_000002C8(layout, 3, data_DllVSDemo_00003060[i].panes[j], 0);
                }
            }
        } else {
            for (u32 i = 0; i < 4; i++) {
                for (u32 j = 0; j < 6; j++) {
                    f_DllVSDemo_000002C8(layout, 3, data_DllVSDemo_00003080[i].panes[j], 0);
                }
            }
        }
    }

    u32 unk_0;
    void* m_owner;
    u8 unk_8[0xC];
    Unk_Files* m_files;
    bool m_running;
    u8 unk_19[3];
    u32 m_first;
    u32 m_second;
    u32 m_third;
    Unk_Teams* m_teams;
    void* m_lightA;
    void* m_lightB;
    void* m_lightC;
    u8 unk_38[0x54];
    u32 m_leftA;
    u32 m_leftB;
};

void BattleAfterView::Start(u32 place, u32 animation) {
    // the copy decides which registers the two numbers get; that the original had one is a guess
    u32 where = place;
    f_DllVSDemo_000002B8(f_DllVSDemo_00000230(m_owner), where, animation, 0);
    f_DllVSDemo_000002C0(f_DllVSDemo_00000230(m_owner), where, animation, 1, 1);
}

void BattleAfterView::ShowParty(void* party, const Unk_Row& row, u32 i) {
    void* layout = f_DllVSDemo_00000230(m_owner);
    u32 count = f_DllVSDemo_000002D0(party);
    for (u32 j = 0; j < 6; j++) {
        if (j < count) {
            f_DllVSDemo_000002C8(layout, 3, row.panes[j], 1);
            switch (m_teams->states[i][j]) {
            case 0:
                if (i == 0 || i == 2) {
                    m_leftA++;
                } else {
                    m_leftB++;
                }
                break;
            case 1:
                if (i == 0 || i == 2) {
                    m_leftA++;
                } else {
                    m_leftB++;
                }
                f_DllVSDemo_000002D8(layout, 3, row.panes[j], 0, 0x15);
                break;
            case 2:
                f_DllVSDemo_000002D8(layout, 3, row.panes[j], 0, 0x13);
                break;
            default:
                f_DllVSDemo_000001D0(0, 0, 0);
                break;
            }
        }
    }
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllVSDemo:0x00001000 f_DllVSDemo_00001000 set=fpreg
void BattleAfterView::f_DllVSDemo_00001000() {
    void* numbers = f_DllVSDemo_00000230(m_owner);
    m_first = 0;
    switch (m_teams->kind) {
    case 6:
        m_first = 1;
    case 4:
        if (m_teams->result == 0) {
            m_second = 3;
        } else {
            m_second = m_teams->result == 1 ? 4 : 2;
        }
        break;
    case 7:
        m_first = 1;
    case 5:
        if (m_teams->result == 0) {
            m_second = 6;
        } else {
            m_second = m_teams->result == 1 ? 7 : 5;
        }
        break;
    default:
        f_DllVSDemo_000001D0(0, 0, 0);
        return;
    }
    Start(2, m_first);
    Start(4, m_third);
    Start(3, m_second);

    const Unk_Row* rows = Rows();
    HideAll();
    for (u32 i = 0; i < m_teams->count; i++) {
        ShowParty(m_teams->parties[i], rows[i], i);
    }

    switch (m_teams->kind) {
    case 4:
    case 6:
        f_DllVSDemo_000002D8(numbers, 3, 0x252, 0, m_leftA + 0x1E);
        f_DllVSDemo_000002D8(numbers, 3, 0x254, 0, m_leftB + 0x1E);
        break;
    case 5:
    case 7:
        f_DllVSDemo_000002D8(numbers, 3, 0x257, 0, m_leftA + 0x1E);
        f_DllVSDemo_000002D8(numbers, 3, 0x259, 0, m_leftB + 0x1E);
        break;
    default:
        f_DllVSDemo_000001D0(0, 0, 0);
        return;
    }

    f_DllVSDemo_000002E0(2);
    void* camera = m_files->camera;
    void* scene = f_DllVSDemo_00000268(m_owner);
    f_DllVSDemo_000002E8(scene, camera);
    f_DllVSDemo_000002F0(scene, 1);
    f_DllVSDemo_00001834(f_DllVSDemo_000002F8(m_owner, 2), m_lightA);
    f_DllVSDemo_00001834(f_DllVSDemo_000002F8(m_owner, 3), m_lightB);
    f_DllVSDemo_00001834(f_DllVSDemo_000002F8(m_owner, 4), m_lightC);
    f32 x = 1.0f;
    f32 y = 500.0f;
    f32 z = 30.0f;
    f_DllVSDemo_00000290(m_lightA, x, y, 90.0f);
    f_DllVSDemo_00000290(m_lightB, x, y, z);
    f_DllVSDemo_00000290(m_lightC, x, y, 0.0f);
    m_running = true;
}
}
}
