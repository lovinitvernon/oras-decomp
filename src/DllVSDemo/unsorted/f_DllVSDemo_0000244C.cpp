// file: src/main/unsorted/f_DllVSDemo_0000244C.cpp
#include "types.h"

// Starts the scene before a battle: the animations, a ball for each Pokemon, the camera and the lights.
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
};

struct Unk_Files {
    u8 unk_0[0x10];
    void* camera;
};

extern "C" {
extern const Unk_Row data_DllVSDemo_00003000[2];
extern const Unk_Row data_DllVSDemo_00003020[4];
void f_DllVSDemo_000001D0(u32, u32, u32);
void* f_DllVSDemo_00000230(void* owner);
void* f_DllVSDemo_00000268(void* owner);
void f_DllVSDemo_00000290(void* light, f32 x, f32 y, f32 z);
void f_DllVSDemo_000002B8(void* layout, u32 place, u32 animation, u32 a);
void f_DllVSDemo_000002C0(void* layout, u32 place, u32 animation, u32 a, u32 b);
void f_DllVSDemo_000002C8(void* layout, u32 place, u32 pane, u32 on);
u32 f_DllVSDemo_000002D0(void* party);
void f_DllVSDemo_000002E0(u32 a);
void f_DllVSDemo_000002E8(void* scene, void* camera);
void f_DllVSDemo_000002F0(void* scene, u32 on);
void* f_DllVSDemo_000002F8(void* owner, u32 place);
}

namespace app {
namespace vs_demo {
class BattleBeforeView {
public:
    void f_DllVSDemo_0000244C();
    void f_DllVSDemo_00001654(void* model, void* light);

    void Start(u32 place, u32 animation);
    const Unk_Row* Rows() {
        switch (m_teams->kind) {
        case 0:
        case 2:
            return data_DllVSDemo_00003000;
        case 1:
        case 3:
            return data_DllVSDemo_00003020;
        }
        f_DllVSDemo_000001D0(0, 0, 0);
        return 0;
    }
    void HideAll() {
        void* layout = f_DllVSDemo_00000230(m_owner);
        if (m_teams->kind == 0 || m_teams->kind == 2) {
            for (u32 i = 0; i < 2; i++) {
                for (u32 j = 0; j < 6; j++) {
                    f_DllVSDemo_000002C8(layout, 3, data_DllVSDemo_00003000[i].panes[j], 0);
                }
            }
        } else {
            for (u32 i = 0; i < 4; i++) {
                for (u32 j = 0; j < 6; j++) {
                    f_DllVSDemo_000002C8(layout, 3, data_DllVSDemo_00003020[i].panes[j], 0);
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
};

void BattleBeforeView::Start(u32 place, u32 animation) {
    f_DllVSDemo_000002B8(f_DllVSDemo_00000230(m_owner), place, animation, 0);
    f_DllVSDemo_000002C0(f_DllVSDemo_00000230(m_owner), place, animation, 1, 1);
}

// set=fpreg: the same source differs in 86 words with the default flags and matches whole with this set
//! DllVSDemo:0x0000244C f_DllVSDemo_0000244C set=fpreg
void BattleBeforeView::f_DllVSDemo_0000244C() {
    f_DllVSDemo_00000230(m_owner);
    switch (m_teams->kind) {
    case 0:
        m_first = 0;
        m_second = 0;
        break;
    case 1:
        m_first = 0;
        m_second = 1;
        break;
    case 2:
        m_first = 1;
        m_second = 0;
        break;
    case 3:
        m_first = 1;
        m_second = 1;
        break;
    default:
        f_DllVSDemo_000001D0(0, 0, 0);
        return;
    }
    Start(2, m_first);
    Start(3, m_second);
    Start(4, m_third);

    const Unk_Row* rows = Rows();
    HideAll();
    for (u32 i = 0; i < m_teams->count; i++) {
        const Unk_Row& row = rows[i];
        void* party = m_teams->parties[i];
        void* layout = f_DllVSDemo_00000230(m_owner);
        u32 count = f_DllVSDemo_000002D0(party);
        for (u32 j = 0; j < 6; j++) {
            if (j < count) {
                f_DllVSDemo_000002C8(layout, 3, row.panes[j], 1);
            }
        }
    }

    f_DllVSDemo_000002E0(2);
    void* camera = m_files->camera;
    void* scene = f_DllVSDemo_00000268(m_owner);
    f_DllVSDemo_000002E8(scene, camera);
    f_DllVSDemo_000002F0(scene, 1);
    f_DllVSDemo_00001654(f_DllVSDemo_000002F8(m_owner, 2), m_lightA);
    f_DllVSDemo_00001654(f_DllVSDemo_000002F8(m_owner, 3), m_lightB);
    f_DllVSDemo_00001654(f_DllVSDemo_000002F8(m_owner, 4), m_lightC);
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
