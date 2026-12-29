// file: src/DllBattle/btl/view/lower/f_DllBattle_000ACF84.cpp
#include "types.h"

// Closes the battle's view: every part gives its files back (all names are guesses).

struct Unk_Owned {
    virtual ~Unk_Owned();
};

struct Unk_ViewOwnerBase {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00C();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C();
    virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC();
    virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC();
    virtual void v0C0(); virtual void v0C4(); virtual void v0C8(); virtual void v0CC();
    virtual void v0D0(); virtual void v0D4(); virtual void v0D8(); virtual void v0DC();
    virtual void v0E0(); virtual void v0E4(); virtual void v0E8(); virtual void v0EC();
    virtual void v0F0(); virtual void v0F4(); virtual void v0F8(); virtual void v0FC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15C();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16C();
    virtual bool IsShared();
};

struct Unk_ViewOwner : public Unk_ViewOwnerBase {
    u8 unk_4[0x7C];
    void* files;
};

extern "C" {
void f_DllBattle_000001B8(void*);
void f_DllBattle_000003A8(u32, u32, u32);
bool f_DllBattle_00000960(void*);
void f_DllBattle_000016C0(void*, void*);
void f_DllBattle_000016C8(void*, void*);
void f_DllBattle_00029154(void*);
void f_DllBattle_0005BC68(void*);
void f_DllBattle_000648E8(void*, void*);
void f_DllBattle_000A0CBC();
void f_DllBattle_000A0CD4();
}

//! DllBattle:0x000ACF84 f_DllBattle_000ACF84 set=fpreg
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

struct Unk_PartAt288 {
    u32 unk_0;
    void* place;
    u32 unk_8;
    u8 textures[0x144];
    Unk_Owned* unk_150;
};

static void Close288(Unk_PartAt288* part) {
    if (part->unk_150 != 0) {
        delete part->unk_150;
        part->unk_150 = 0;
    }
    f_DllBattle_000648E8(part->textures, part->place);
}

struct Unk_PartAt3DC {
    u32 unk_0;
    void* place;
    u8 unk_8[8];
    Unk_Owned* unk_10;
    Unk_Owned* loader;
    u8 textures[0xCC];
    void Close() {
        if (loader != 0) {
            if (f_DllBattle_00000960(loader)) {
                f_DllBattle_000003A8(0, 0, 0);
            } else {
                delete loader;
                loader = 0;
            }
        }
        delete unk_10;
        f_DllBattle_000648E8(textures, place);
    }
};

struct Unk_PartAt4C0 {
    u32 unk_0;
    void* place;
    u32 unk_8;
    u8 textures[0x184];
    void Close() {
        f_DllBattle_000648E8(textures, place);
    }
};

struct Unk_PartAt780 {
    u32 unk_0;
    void* place;
    u8 unk_8[8];
    u8 textures[0xB0];
    bool open;
    u8 unk_C1[0x1F];
    void Close() {
        if (open) {
            f_DllBattle_000648E8(textures, place);
        }
    }
};

struct Unk_BattleView {
    Unk_ViewOwner* owner;
    u8 unk_4[8];
    Unk_Owned* unk_C;
    void* unk_10;
    u8 unk_14[0xC];
    void* unk_20;
    void* unk_24;
    void* unk_28;
    u8 unk_2C[0x25C];
    Unk_PartAt288 unk_288;
    Unk_PartAt3DC unk_3DC;
    Unk_PartAt4C0 unk_4C0;
    u8 unk_650[0x124];
    void* page;
    void* file;
    Unk_Owned* unk_77C;
    Unk_PartAt780 unk_780;
    u8 unk_860[0x80];
    Unk_Owned* unk_8E0;
    Unk_Owned* unk_8E4[6];
    u8 unk_8FC[0xB8];
    void* unk_9B4;
    void* unk_9B8;
    void* unk_9BC;
    void* unk_9C0;
};

static void ClosePage(Unk_BattleView* me) {
    void* files = me->owner->files;
    SafeDelete(me->unk_77C);
    f_DllBattle_000016C0(files, me->page);
    f_DllBattle_000016C8(files, me->file);
}

static void GiveBackFiles(Unk_BattleView* me) {
    void* files = me->owner->files;
    f_DllBattle_000016C8(files, me->unk_9C0);
    f_DllBattle_000016C8(files, me->unk_9BC);
    f_DllBattle_000016C8(files, me->unk_9B8);
    f_DllBattle_000016C8(files, me->unk_9B4);
}

extern "C" void f_DllBattle_000ACF84(Unk_BattleView* me) {
    if (!me->owner->IsShared()) {
        ClosePage(me);
    }
    me->unk_780.Close();
    f_DllBattle_00029154(me->unk_650);
    me->unk_4C0.Close();
    me->unk_3DC.Close();
    Close288(&me->unk_288);
    f_DllBattle_0005BC68(me);
    f_DllBattle_000001B8(me->unk_28);
    f_DllBattle_000001B8(me->unk_24);
    f_DllBattle_000001B8(me->unk_20);
    f_DllBattle_000001B8(me->unk_10);
    delete me->unk_C;
    for (s32 i = 0; i < 6; i++) {
        delete me->unk_8E4[i];
    }
    f_DllBattle_000A0CD4();
    f_DllBattle_000A0CBC();
    GiveBackFiles(me);
    delete me->unk_8E0;
}
