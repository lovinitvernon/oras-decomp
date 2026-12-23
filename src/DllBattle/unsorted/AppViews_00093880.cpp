#include "types.h"

// The same method of 19 views of the battle screens: when an object is there, a call for it and one for
// the argument. The classes have the game's names. Every other name is a guess.

namespace btl {
namespace app {

struct PosSelect2 {
    u8 pad_0[0xe8];
    void* unk_E8;
};

struct PosSelect3 {
    u8 pad_0[0xec];
    void* unk_EC;
};

struct ItemCategory {
    u8 pad_0[0xd8];
    void* unk_D8;
};

struct CommandSelect {
    u8 pad_0[0xe8];
    void* unk_E8;
};

struct RepairCommand {
    u8 pad_0[0xe0];
    void* unk_E0;
};

struct WazaWasureInfo {
    u8 pad_0[0xe0];
    void* unk_E0;
};

struct WazaWasureList {
    u8 pad_0[0xe0];
    void* unk_E0;
};

struct SingleWazaSelect {
    u8 pad_0[0xf4];
    void* unk_F4;
};

struct TargetSelect1vs5 {
    u8 pad_0[0xe4];
    void* unk_E4;
};

struct TargetSelect2vs2 {
    u8 pad_0[0xe4];
    void* unk_E4;
};

struct TargetSelect3vs3 {
    u8 pad_0[0xe4];
    void* unk_E4;
};

struct TripleWazaSelect {
    u8 pad_0[0xf4];
    void* unk_F4;
};

struct RotationWazaSelect {
    u8 pad_0[0xf4];
    void* unk_F4;
};

struct WazaWasureContestInfo {
    u8 pad_0[0xe0];
    void* unk_E0;
};

struct YesNo {
    u8 pad_0[0xd8];
    void* unk_D8;
};

struct ItemList {
    u8 pad_0[0xe8];
    void* unk_E8;
};

struct PPSelect {
    u8 pad_0[0xdc];
    void* unk_DC;
};

struct PokeList {
    u8 pad_0[0x118];
    void* unk_118;
};

struct WazaList {
    u8 pad_0[0xe0];
    void* unk_E0;
};

}  // namespace app
}  // namespace btl

void f_DllBattle_00000550(void*);
void f_DllBattle_0005BB9C(void*);

//! DllBattle:0x00093880 f_DllBattle_00093880
void f_DllBattle_00093880(const btl::app::PosSelect2* self, void* target) {
    if (self->unk_E8 != 0) {
        f_DllBattle_00000550(self->unk_E8);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x00094250 f_DllBattle_00094250
void f_DllBattle_00094250(const btl::app::PosSelect3* self, void* target) {
    if (self->unk_EC != 0) {
        f_DllBattle_00000550(self->unk_EC);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000960B8 f_DllBattle_000960B8
void f_DllBattle_000960B8(const btl::app::ItemCategory* self, void* target) {
    if (self->unk_D8 != 0) {
        f_DllBattle_00000550(self->unk_D8);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x00096DD4 f_DllBattle_00096DD4
void f_DllBattle_00096DD4(const btl::app::CommandSelect* self, void* target) {
    if (self->unk_E8 != 0) {
        f_DllBattle_00000550(self->unk_E8);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009778C f_DllBattle_0009778C
void f_DllBattle_0009778C(const btl::app::RepairCommand* self, void* target) {
    if (self->unk_E0 != 0) {
        f_DllBattle_00000550(self->unk_E0);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x00097FC0 f_DllBattle_00097FC0
void f_DllBattle_00097FC0(const btl::app::WazaWasureInfo* self, void* target) {
    if (self->unk_E0 != 0) {
        f_DllBattle_00000550(self->unk_E0);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x00098938 f_DllBattle_00098938
void f_DllBattle_00098938(const btl::app::WazaWasureList* self, void* target) {
    if (self->unk_E0 != 0) {
        f_DllBattle_00000550(self->unk_E0);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000992D4 f_DllBattle_000992D4
void f_DllBattle_000992D4(const btl::app::SingleWazaSelect* self, void* target) {
    if (self->unk_F4 != 0) {
        f_DllBattle_00000550(self->unk_F4);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009A888 f_DllBattle_0009A888
void f_DllBattle_0009A888(const btl::app::TargetSelect1vs5* self, void* target) {
    if (self->unk_E4 != 0) {
        f_DllBattle_00000550(self->unk_E4);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009B5E0 f_DllBattle_0009B5E0
void f_DllBattle_0009B5E0(const btl::app::TargetSelect2vs2* self, void* target) {
    if (self->unk_E4 != 0) {
        f_DllBattle_00000550(self->unk_E4);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009CA04 f_DllBattle_0009CA04
void f_DllBattle_0009CA04(const btl::app::TargetSelect3vs3* self, void* target) {
    if (self->unk_E4 != 0) {
        f_DllBattle_00000550(self->unk_E4);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009D4B4 f_DllBattle_0009D4B4
void f_DllBattle_0009D4B4(const btl::app::TripleWazaSelect* self, void* target) {
    if (self->unk_F4 != 0) {
        f_DllBattle_00000550(self->unk_F4);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009E758 f_DllBattle_0009E758
void f_DllBattle_0009E758(const btl::app::RotationWazaSelect* self, void* target) {
    if (self->unk_F4 != 0) {
        f_DllBattle_00000550(self->unk_F4);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x0009FA04 f_DllBattle_0009FA04
void f_DllBattle_0009FA04(const btl::app::WazaWasureContestInfo* self, void* target) {
    if (self->unk_E0 != 0) {
        f_DllBattle_00000550(self->unk_E0);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000A017C f_DllBattle_000A017C
void f_DllBattle_000A017C(const btl::app::YesNo* self, void* target) {
    if (self->unk_D8 != 0) {
        f_DllBattle_00000550(self->unk_D8);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000A19FC f_DllBattle_000A19FC
void f_DllBattle_000A19FC(const btl::app::ItemList* self, void* target) {
    if (self->unk_E8 != 0) {
        f_DllBattle_00000550(self->unk_E8);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000A2638 f_DllBattle_000A2638
void f_DllBattle_000A2638(const btl::app::PPSelect* self, void* target) {
    if (self->unk_DC != 0) {
        f_DllBattle_00000550(self->unk_DC);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000A2FF0 f_DllBattle_000A2FF0
void f_DllBattle_000A2FF0(const btl::app::PokeList* self, void* target) {
    if (self->unk_118 != 0) {
        f_DllBattle_00000550(self->unk_118);
        f_DllBattle_0005BB9C(target);
    }
}

//! DllBattle:0x000A4C38 f_DllBattle_000A4C38
void f_DllBattle_000A4C38(const btl::app::WazaList* self, void* target) {
    if (self->unk_E0 != 0) {
        f_DllBattle_00000550(self->unk_E0);
        f_DllBattle_0005BB9C(target);
    }
}
