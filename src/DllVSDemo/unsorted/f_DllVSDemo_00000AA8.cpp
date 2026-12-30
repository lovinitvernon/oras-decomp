// file: src/main/unsorted/f_DllVSDemo_00000AA8.cpp
#include "types.h"

// Makes what the scene after a battle shows: a picture and a name for each trainer, and the three lights.
// Only the class's name is the game's; its fields, the tables and the helpers' names are guesses.

typedef unsigned int size_t;

struct Unk_Row {
    u16 picturePane;
    u16 namePane;
    u16 panes[6];
};

struct Unk_Teams {
    u8 unk_0;
    u8 kind;
    u8 unk_2[2];
    u32 count;
    void* trainers[4];

    void* Trainer(u32 i) const {
        return trainers[i];
    }
};

struct Unk_Files {
    u32 unk_0;
    void* heap;
    void* deviceHeap;
};

struct Unk_Look {
    u8 unk_0[0x10];
};

struct Unk_Source {
    u8 kind;
    const Unk_Look* look;
};

struct Unk_How {
    Unk_How(u32 a) : value(a) {}

    u32 value;
};

struct Unk_Target {
    Unk_Target() : pane(0), unk_8(0), unk_C(0) {}

    u8 kind;
    void* pane;
    void* unk_8;
    void* unk_C;
};

extern "C" {
extern const Unk_Row data_DllVSDemo_00003060[2];
extern const Unk_Row data_DllVSDemo_00003080[4];
void* f_DllVSDemo_000001A0(u32 size, void* heap);
void f_DllVSDemo_000001D0(u32, u32, u32);
bool f_DllVSDemo_00000208(void* trainer);
u32 f_DllVSDemo_00000210(void* trainer);
void f_DllVSDemo_00000218(void* trainer, Unk_Look* to);
u32 f_DllVSDemo_00000220(void* trainer);
void* f_DllVSDemo_00000230(void* owner);
void* f_DllVSDemo_00000238(void* layout, u32 place);
void* f_DllVSDemo_00000240(void* screen, u32 pane);
void f_DllVSDemo_00000248(void* picture, const Unk_Target* target);
void f_DllVSDemo_00000250(void* layout, u32 a, void* trainer);
void f_DllVSDemo_00000258(void* owner, u32 place, u32 pane, u32 a);
}

class t_DllVSDemo_00000200 {
public:
    static void* operator new(size_t size, void* heap) {
        return f_DllVSDemo_000001A0(size, heap);
    }
    t_DllVSDemo_00000200(u32 a, void* heap, u32 b, u32 c, u32 d);

    u32 unk_0[4];
};

extern "C" void* f_DllVSDemo_00000228(t_DllVSDemo_00000200* maker, void* heap, void* deviceHeap, void* workHeap,
                                      void* workDeviceHeap, const Unk_Source* source, const Unk_How* how, u32 a, u32 b);

class t_DllVSDemo_00000260 {
public:
    static void* operator new(size_t size, void* heap) {
        return f_DllVSDemo_000001A0(size, heap);
    }
    t_DllVSDemo_00000260();

    u8 unk_0[0x1D4];
};

namespace app {
namespace vs_demo {
class BattleAfterView {
public:
    void f_DllVSDemo_00000AA8();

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
    void MakeMaker(Unk_Files* files, u32 a) {
        m_maker = new (files->heap) t_DllVSDemo_00000200(a, files->heap, 4, 4, 0);
    }
    void SetName(void* trainer) {
        f_DllVSDemo_00000250(f_DllVSDemo_00000230(Owner()), 0, trainer);
    }
    void* Owner() const {
        return m_owner;
    }
    void MakePicture(u32 i, Unk_Teams* teams, Unk_Files* files);
    void ShowPicture(u32 i);

    u32 unk_0;
    void* m_owner;
    u8 unk_8[8];
    u32 unk_10;
    Unk_Files* m_files;
    u8 unk_18[0x10];
    Unk_Teams* m_teams;
    t_DllVSDemo_00000260* m_lightA;
    t_DllVSDemo_00000260* m_lightB;
    t_DllVSDemo_00000260* m_lightC;
    t_DllVSDemo_00000200* m_maker;
    void* m_pictures[4];
    Unk_Look m_looks[4];
    u32 m_leftA;
    u32 m_leftB;
};

inline void BattleAfterView::MakePicture(u32 i, Unk_Teams* teams, Unk_Files* files) {
    Unk_Source source;
    source.kind = 2;
    source.look = 0;
    void* trainer = teams->Trainer(i);
    if (f_DllVSDemo_00000208(trainer)) {
        if (f_DllVSDemo_00000210(trainer) == 0) {
            source.kind = 1;
        } else {
            source.kind = 0;
        }
        f_DllVSDemo_00000218(trainer, &m_looks[i]);
        source.look = &m_looks[i];
    } else if (i == 0) {
        if (f_DllVSDemo_00000210(trainer) == 0) {
            source.kind = 0x25;
        } else {
            source.kind = 0x26;
        }
    } else {
        source.kind = f_DllVSDemo_00000220(trainer);
    }
    if (m_pictures[i] == 0) {
        Unk_How how(1);
        m_pictures[i] = f_DllVSDemo_00000228(m_maker, files->heap, files->deviceHeap, files->heap, files->deviceHeap,
                                             &source, &how, 0, 0);
    }
}

inline void BattleAfterView::ShowPicture(u32 i) {
    u32 pane = Rows()[i].picturePane;
    Unk_Target target;
    target.kind = 2;
    target.pane = f_DllVSDemo_00000240(f_DllVSDemo_00000238(f_DllVSDemo_00000230(Owner()), 3), pane);
    f_DllVSDemo_00000248(m_pictures[i], &target);
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllVSDemo:0x00000AA8 f_DllVSDemo_00000AA8 set=fpreg
void BattleAfterView::f_DllVSDemo_00000AA8() {
    const Unk_Row* rows = Rows();
    MakeMaker(m_files, unk_10);
    for (u32 i = 0; i < m_teams->count; i++) {
        MakePicture(i, m_teams, m_files);
        ShowPicture(i);
        const Unk_Row& row = rows[i];
        SetName(m_teams->trainers[i]);
        f_DllVSDemo_00000258(m_owner, 3, row.namePane, 0);
    }
    m_lightA = new (m_files->deviceHeap) t_DllVSDemo_00000260;
    m_lightB = new (m_files->deviceHeap) t_DllVSDemo_00000260;
    m_lightC = new (m_files->deviceHeap) t_DllVSDemo_00000260;
}
}
}
