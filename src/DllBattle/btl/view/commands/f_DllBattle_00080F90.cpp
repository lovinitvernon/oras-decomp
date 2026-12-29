// file: src/DllBattle/btl/view/commands/f_DllBattle_00080F90.cpp
#include "types.h"

// The texts of a battle (guesses).

struct Unk_Str;
struct Unk_Msg;
struct Unk_Set;

struct Unk_Entry {
    void* poke;
    u8 pad_4[4];
    u32 unk_8;
    u8 pad_C[0xA];
    u16 unk_16;
    u8 pad_18[0x18];
    u8 unk_30;
    u8 pad_31[7];
};

struct Unk_Duel {
    u8 pad_0[0x815];
    u8 mine;
    u8 pad_816[0x22];
    Unk_Entry entries[4];
};

struct Unk_Text {
    Unk_Duel* game;
    u8 pad_4[4];
    Unk_Set* set;
    Unk_Str* from;
    Unk_Str* to;
    Unk_Msg* msgs[8];
    u32 ids[8];
    u8 pad_54[0x2A];
    u16 on;
};

struct Unk_Row {
    u32 id;
    void (*show)(void*, u16, const u32*);
};

struct Unk_Reader;

// what is read first: nine words, of which eight come from the data
struct Unk_Head {
    u32 words[8];
    u32 more;
};

struct Unk_Body {
    u8 data[0x40];
    u32 more;
};

extern "C" {
void f_DllBattle_00000880(void* to, u32 size);
void f_DllBattle_00001C90(Unk_Reader* in, void* to, u32 size, u32 count);
}

//! DllBattle:0x00080F90 f_DllBattle_00080F90 set=fpreg
extern "C" void f_DllBattle_00080F90(Unk_Reader* in) {
    Unk_Head head = {0};
    Unk_Body body;
    f_DllBattle_00000880(&body, sizeof(body));
    f_DllBattle_00001C90(in, &head, 0x20, 1);
    f_DllBattle_00001C90(in, &body, 0x40, 1);
}
