#include "DllBattle/SelectViews.h"

// goes back, or opens the text of one of four choices, by what the player chose. All names are guesses.

struct Unk_35BFC_Args {
    u32 text;
    u8 index;
};

struct Unk_35BFC {
    u8 pad_0[0x48];
    u8 unk_48;
    u8 pad_49[0x3];
    void* unk_4C;
    u8 pad_50[0x10];
    void* unk_60;
    Unk_SelectViewDC* unk_64;
    u8 pad_68[0xe];
    u8 unk_76;
    u8 pad_77[0x1];
    u8 unk_78;
    u8 pad_79[0x1];
    u8 unk_7A;
};

extern "C" {
u32 f_DllBattle_0005F938(Unk_35BFC*, u8);
void f_DllBattle_00060BE8(Unk_35BFC*);
}

static inline void Open(Unk_35BFC* object, u8 index) {
    object->unk_48 = 6;
    object->unk_4C = object->unk_64;
    object->unk_7A = index;
    Unk_35BFC_Args args;
    args.text = f_DllBattle_0005F938(object, object->unk_78);
    args.index = object->unk_7A;
    object->unk_64->Open(&args);
}

static inline u8 GetKind(u8 index) {
    switch (index) {
    case 0:
    case 1:
    case 2:
    case 3:
        return index;
    }
    return 7;
}

//! DllBattle:0x00035BFC f_DllBattle_00035BFC
extern "C" void f_DllBattle_00035BFC(Unk_35BFC* object) {
    switch (object->unk_64->GetResult()) {
    case 0:
        object->unk_48 = 5;
        object->unk_4C = object->unk_60;
        object->unk_76 = GetKind(object->unk_7A);
        f_DllBattle_00060BE8(object);
        break;
    case 1:
        Open(object, 0);
        break;
    case 2:
        Open(object, 1);
        break;
    case 3:
        Open(object, 2);
        break;
    case 4:
        Open(object, 3);
        break;
    }
}
