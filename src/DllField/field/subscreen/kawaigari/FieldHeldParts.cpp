#include "types.h"

// A step of a held part. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 unk_B7;

    void SetVisible(bool visible) { unk_B7 = (unk_B7 & 0xFE) | visible; }
};

class Unk_BoardPart {
public:
    virtual ~Unk_BoardPart();
};

struct Unk_Board {
    Unk_Pane* GetPane(u32 id);

    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x10];
    Unk_BoardPart* unk_3C;
};

extern "C" {
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
}

inline Unk_Pane* Unk_Board::GetPane(u32 id) { return f_DllField_00001300(unk_28, id); }

static void HidePane(Unk_Board* board, u32 id) {
    f_DllField_00001300(board->unk_28, id)->SetVisible(false);
}

//! DllField:0x000D8604 f_DllField_000D8604
extern "C" s32 f_DllField_000D8604(Unk_Board* board) {
    HidePane(board, 0x11A);
    HidePane(board, 0x107);
    if (board->unk_3C != 0) {
        delete board->unk_3C;
    }
    return 6;
}
