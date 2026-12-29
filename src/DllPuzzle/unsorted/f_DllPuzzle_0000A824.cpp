// file: src/main/unsorted/_ZN3app6puzzle7Process3vf5Ev__DllPuzzle_0x0000A824.cpp
#include "types.h"
// The end of the puzzle (class names are the game's or t_ with the destructor's address, the rest is guesses).
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct t_DllPuzzle_00009870 {
    ~t_DllPuzzle_00009870();
};
struct Unk_PuzzleStage {
    u8 unk_0[0x14];
    void* heaps;
    u8 unk_18[4];
    void* system;
};
struct Unk_PuzzleSave {
    u8 unk_0[8];
    void* unk_8;
};
extern "C" {
void f_DllPuzzle_00000470(void* system, void* layout);
void f_DllPuzzle_00000478(void* system, void* resource);
void f_DllPuzzle_00006668(void*);
void f_DllPuzzle_00000A28(void*, void*);
void* f_DllPuzzle_000001C8(void* manager);
void f_DllPuzzle_00000260(void* heap, u32 id);
void f_DllPuzzle_00000A30(void*);
void f_DllPuzzle_00000A38(void*);
void f_DllPuzzle_00000330(void*, u32, u32);
void f_DllPuzzle_00000338(void*, u32);
void* f_DllPuzzle_00000340(void*);
void f_DllPuzzle_00000348(void*, u32, void*);
void f_DllPuzzle_00000350(void*);
void f_DllPuzzle_00000A40(void*);
}
//! DllPuzzle:0x0000A824 _ZN3app6puzzle7Process3vf5Ev
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
struct Unk_PuzzleView : Unk_Owned {
    u8 unk_4[0x30];
    Unk_PuzzleStage* stage;
    u8 unk_38[4];
    void* unk_3C;
    Unk_Owned* unk_40;
    u8 unk_44[0x30];
    Unk_Owned* unk_74;
    u8 unk_78[0x15C0];
    void* unk_1638;
    void* unk_163C;
    void* unk_1640;
    void Close() {
        void* system = stage->system;
        f_DllPuzzle_00000470(system, unk_1638);
        f_DllPuzzle_00000470(system, unk_163C);
        f_DllPuzzle_00000478(system, unk_1640);
        f_DllPuzzle_00006668(this);
        delete unk_74;
        unk_74 = 0;
        f_DllPuzzle_00000A28(unk_3C, unk_40);
        SafeDelete(unk_40);
        f_DllPuzzle_00000260(f_DllPuzzle_000001C8(stage->heaps), 0x12);
    }
};
struct Unk_PuzzleModel : Unk_Owned {
    u8 unk_4[0xE4];
    void* unk_E8;
};
struct Unk_PuzzleFiles {
    u8 unk_0[0x2C];
    void* saves;
};
struct Unk_PuzzleGame {
    u8 unk_0[0x14];
    Unk_PuzzleFiles* files;
};
struct Unk_PokemonBox {
    u8 unk_0[0xE000];
};
struct Unk_PuzzleField : Unk_Owned {
    u8 unk_4[4];
    Unk_PuzzleGame* game;
    u8 unk_C[4];
    Unk_PuzzleModel* model;
    u8 unk_14[0x16];
    u16 number;
    void Close() {
        f_DllPuzzle_00000A30(model->unk_E8);
        f_DllPuzzle_00000A38(model);
        delete model;
        Unk_PokemonBox box;
        f_DllPuzzle_00000330(&box, 0, 1);
        f_DllPuzzle_00000338(&box, number);
        void* saves = game->files->saves;
        f_DllPuzzle_00000348(saves, number, f_DllPuzzle_00000340(&box));
        f_DllPuzzle_00000350(&box);
    }
};
struct Unk_PuzzleSetup : Unk_Owned {
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};
struct Unk_PuzzleShown {
    u8 unk_0[0x1FC];
    u8 unk_1FC;
    u8 unk_1FD;
    u8 unk_1FE;
    void Clear() {
        unk_1FC = 0;
        unk_1FE = 0;
    }
};
namespace app {
namespace puzzle {
class Process {
public:
    virtual ~Process();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    u32 m_step;
    u8 unk_8[0x1C];
    void* unk_24;
    void* unk_28;
    Unk_Owned* unk_2C;
    Unk_Owned* unk_30;
    Unk_PuzzleSetup* unk_34;
    Unk_Owned* unk_38;
    u8 unk_3C[4];
    Unk_PuzzleShown* unk_40;
    u8 unk_44[0x7C];
    t_DllPuzzle_00009870* unk_C0;
    Unk_Owned* unk_C4;
    Unk_PuzzleField* unk_C8;
    Unk_Owned* unk_CC;
    Unk_PuzzleView* unk_D0;
    Unk_Owned* unk_D4;
    Unk_Owned* unk_D8;
    Unk_Owned* unk_DC;
};
u32 Process::vf5() {
    switch (m_step) {
    case 0:
        m_step = 1;
        break;
    case 1:
        delete unk_CC;
        delete unk_C4;
        unk_D0->Close();
        delete unk_D0;
        delete unk_D4;
        delete unk_D8;
        delete unk_DC;
        unk_C8->Close();
        delete unk_C8;
        delete unk_C0;
        delete unk_38;
        unk_34->unk_4 = 0;
        unk_34->unk_C = 0;
        unk_34->unk_8 = 0;
        unk_34->unk_10 = 0;
        delete unk_34;
        unk_34 = 0;
        SafeDelete(unk_2C);
        SafeDelete(unk_30);
        f_DllPuzzle_00000A40(unk_24);
        f_DllPuzzle_00000A40(unk_28);
        unk_40->Clear();
        return 1;
    }
    return 0;
}
}
}
