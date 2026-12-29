#include "types.h"

// The end of the battle menus: each one gives back what it has loaded. The classes have the game's names; every other
// name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

extern "C" {
void* f_DllBattle_00000190();
void f_DllBattle_00000218(void* memory);
void* f_DllBattle_000013C0(void* owned);  // a destructor
void f_DllBattle_00001688(void* list);
void* f_DllBattle_00001698(void* list);  // a destructor
void f_DllBattle_000016C0(void* files, u32 page);
void f_DllBattle_000016C8(void* files, u32 file);
void f_DllBattle_00057BE4(void* menu);
}

namespace btl {
namespace app {

// Deletes an object of a class without a table.
static void DeletePlain(void*& owned) {
    if (owned != 0) {
        operator delete(f_DllBattle_000013C0(owned));
    }
}

// The same for one with a table.
static void DeleteOwned(Unk_Owned*& owned) {
    delete owned;
}

// the base of all menus
class AppBase {
public:
    virtual ~AppBase();
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5();

    // the file that not every menu has
    void CloseThird() {
        if (third != 0xFFFF) {
            f_DllBattle_000016C8(files, third);
            third = 0xFFFF;
        }
    }

    u8 unk_4[0x18];
    void* files;
    u8 unk_20[8];
    u32 first;
    u32 second;
    u32 third;
    u8 unk_34[0x98];
    Unk_Owned* icon;
    Unk_Owned* words;
};

class PokeStatus : public AppBase {
public:
    virtual ~PokeStatus();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
};

class PosSelect2 : public AppBase {
public:
    virtual ~PosSelect2();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x14];
    u32 page;
    u32 file;
    Unk_Owned* unk_F0;
    void* unk_F4;
};

class PosSelect3 : public AppBase {
public:
    virtual ~PosSelect3();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x18];
    u32 page;
    u32 file;
    Unk_Owned* unk_F4;
    void* unk_F8;
};

class ItemCategory : public AppBase {
public:
    virtual ~ItemCategory();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x4];
    u32 page;
    u32 file;
    Unk_Owned* unk_E0;
    void* unk_E4;
};

class RepairCommand : public AppBase {
public:
    virtual ~RepairCommand();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
};

class WazaWasureInfo : public AppBase {
public:
    virtual ~WazaWasureInfo();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
};

class WazaWasureList : public AppBase {
public:
    virtual ~WazaWasureList();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
    u8 unk_F0[0xC];
    void* unk_FC;
};

class WazaWasureContestInfo : public AppBase {
public:
    virtual ~WazaWasureContestInfo();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
};

class YesNo : public AppBase {
public:
    virtual ~YesNo();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x4];
    u32 page;
    u32 file;
    Unk_Owned* unk_E0;
    void* unk_E4;
};

class ItemInfo : public AppBase {
public:
    virtual ~ItemInfo();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x14];
    u32 page;
    u32 file;
    Unk_Owned* unk_F0;
    void* unk_F4;
    Unk_Owned* unk_F8;
};

class ItemList : public AppBase {
public:
    virtual ~ItemList();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x14];
    u32 page;
    u32 file;
    Unk_Owned* unk_F0;
    void* unk_F4;
};

class PPSelect : public AppBase {
public:
    virtual ~PPSelect();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x8];
    u32 page;
    u32 file;
    Unk_Owned* unk_E4;
    void* unk_E8;
};

class PokeList : public AppBase {
public:
    virtual ~PokeList();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0x44];
    u32 page;
    u32 file;
    Unk_Owned* unk_120;
    void* unk_124;
    Unk_Owned* unk_128;
};

class WazaInfo : public AppBase {
public:
    virtual ~WazaInfo();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
};

class WazaList : public AppBase {
public:
    virtual ~WazaList();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();

    u8 unk_D4[0xC];
    u32 page;
    u32 file;
    Unk_Owned* unk_E8;
    void* unk_EC;
};

class IWazaSelect : public AppBase {
public:
    virtual ~IWazaSelect() {}
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
};

// the part that hears of the touched buttons
class Unk_ListenerPart {
public:
    virtual ~Unk_ListenerPart() {}
    u32 unk_4;
};

class Unk_TargetSelect : public IWazaSelect {
public:
    virtual ~Unk_TargetSelect() {}
    u8 unk_D4[8];
};

class TargetSelect1vs5 : public Unk_TargetSelect, public Unk_ListenerPart {
public:
    virtual ~TargetSelect1vs5();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();

    u32 page;
    u32 file;
    Unk_Owned* touch;
    void* buttons;
    u8 unk_F4[4];
    void* buffer;
};

class TargetSelect2vs2 : public Unk_TargetSelect, public Unk_ListenerPart {
public:
    virtual ~TargetSelect2vs2();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();

    u32 page;
    u32 file;
    Unk_Owned* touch;
    void* buttons;
    u8 unk_F4[4];
    void* buffer;
};

class TargetSelect3vs3 : public Unk_TargetSelect, public Unk_ListenerPart {
public:
    virtual ~TargetSelect3vs3();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();

    u32 page;
    u32 file;
    Unk_Owned* touch;
    void* buttons;
    u8 unk_F4[4];
    void* buffer;
};

//! DllBattle:0x00093550 _ZN3btl3app10PokeStatusD2Ev
//! DllBattle:0x0009346C _ZN3btl3app10PokeStatusD0Ev set=fpreg
PokeStatus::~PokeStatus() {
    DeletePlain(unk_EC);
    delete unk_E8;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, first);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_00057BE4(this);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x00093EC0 _ZN3btl3app10PosSelect2D2Ev
//! DllBattle:0x00093DE8 _ZN3btl3app10PosSelect2D0Ev set=fpreg
PosSelect2::~PosSelect2() {
    DeletePlain(unk_F4);
    delete unk_F0;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_00057BE4(this);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000948E8 _ZN3btl3app10PosSelect3D2Ev
//! DllBattle:0x00094810 _ZN3btl3app10PosSelect3D0Ev set=fpreg
PosSelect3::~PosSelect3() {
    DeletePlain(unk_F8);
    delete unk_F4;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_00057BE4(this);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x00096788 _ZN3btl3app12ItemCategoryD2Ev
//! DllBattle:0x000966CC _ZN3btl3app12ItemCategoryD0Ev set=fpreg
ItemCategory::~ItemCategory() {
    DeletePlain(unk_E4);
    delete unk_E0;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    delete icon;
    icon = 0;
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x00097B40 _ZN3btl3app13RepairCommandD2Ev
//! DllBattle:0x00097A68 _ZN3btl3app13RepairCommandD0Ev set=fpreg
RepairCommand::~RepairCommand() {
    DeletePlain(unk_EC);
    delete unk_E8;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_00057BE4(this);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000983B4 _ZN3btl3app14WazaWasureInfoD2Ev
//! DllBattle:0x000982D0 _ZN3btl3app14WazaWasureInfoD0Ev set=fpreg
WazaWasureInfo::~WazaWasureInfo() {
    DeletePlain(unk_EC);
    delete unk_E8;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x00098EA8 _ZN3btl3app14WazaWasureListD2Ev
WazaWasureList::~WazaWasureList() {
    f_DllBattle_00001688(unk_FC);
    if (unk_FC != 0) {
        operator delete(f_DllBattle_00001698(unk_FC));
    }
    DeletePlain(unk_EC);
    delete unk_E8;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x0009FD80 _ZN3btl3app21WazaWasureContestInfoD2Ev
//! DllBattle:0x0009FC9C _ZN3btl3app21WazaWasureContestInfoD0Ev set=fpreg
WazaWasureContestInfo::~WazaWasureContestInfo() {
    DeletePlain(unk_EC);
    delete unk_E8;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A06EC _ZN3btl3app5YesNoD2Ev
//! DllBattle:0x000A0648 _ZN3btl3app5YesNoD0Ev set=fpreg
YesNo::~YesNo() {
    DeletePlain(unk_E4);
    delete unk_E0;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A15D4 _ZN3btl3app8ItemInfoD2Ev
//! DllBattle:0x000A14F8 _ZN3btl3app8ItemInfoD0Ev
ItemInfo::~ItemInfo() {
    DeleteOwned(unk_F8);
    DeletePlain(unk_F4);
    delete unk_F0;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    delete icon;
    icon = 0;
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A20B4 _ZN3btl3app8ItemListD2Ev
//! DllBattle:0x000A2010 _ZN3btl3app8ItemListD0Ev set=fpreg
ItemList::~ItemList() {
    DeletePlain(unk_F4);
    delete unk_F0;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A299C _ZN3btl3app8PPSelectD2Ev
//! DllBattle:0x000A28B8 _ZN3btl3app8PPSelectD0Ev set=fpreg
PPSelect::~PPSelect() {
    DeletePlain(unk_E8);
    delete unk_E4;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, first);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_00057BE4(this);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A3A90 _ZN3btl3app8PokeListD2Ev
PokeList::~PokeList() {
    DeleteOwned(unk_128);
    DeletePlain(unk_124);
    delete unk_120;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    CloseThird();
    f_DllBattle_000016C8(files, second);
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A4618 _ZN3btl3app8WazaInfoD2Ev
//! DllBattle:0x000A452C _ZN3btl3app8WazaInfoD0Ev set=fpreg
WazaInfo::~WazaInfo() {
    DeleteOwned(unk_E8);
    DeletePlain(unk_EC);
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x000A50D8 _ZN3btl3app8WazaListD2Ev
//! DllBattle:0x000A4FF4 _ZN3btl3app8WazaListD0Ev set=fpreg
WazaList::~WazaList() {
    DeletePlain(unk_EC);
    delete unk_E8;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_000016C8(files, second);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
}

//! DllBattle:0x00055C04 _ZN3btl3app16TargetSelect1vs5D2Ev
TargetSelect1vs5::~TargetSelect1vs5() {
    DeletePlain(buttons);
    delete touch;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_00000218(f_DllBattle_00000190());
    operator delete(buffer);
}

//! DllBattle:0x00055740 _ZN3btl3app16TargetSelect2vs2D2Ev
TargetSelect2vs2::~TargetSelect2vs2() {
    DeletePlain(buttons);
    delete touch;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_00000218(f_DllBattle_00000190());
    operator delete(buffer);
}

//! DllBattle:0x0005526C _ZN3btl3app16TargetSelect3vs3D2Ev
TargetSelect3vs3::~TargetSelect3vs3() {
    DeletePlain(buttons);
    delete touch;
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_00057BE4(this);
    f_DllBattle_00000218(f_DllBattle_00000190());
    operator delete(buffer);
}

// what the touch screen and the buttons call back
class Unk_TouchListener {
public:
    virtual void w0();
    virtual void w1();
    u32 unk_4;
};

class Unk_ButtonListener {
public:
    virtual void x0();
};

class WazaPage : public AppBase {
public:
    u8 unk_D4[0x14];
};

class RotationWazaSelect : public WazaPage, public Unk_TouchListener, public Unk_ButtonListener {
public:
    virtual ~RotationWazaSelect();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();

    u32 page;
    u32 file;
    Unk_Owned* touch;
    void* buttons;
    u8 unk_104[4];
    void* buffer;
};

//! DllBattle:0x00053D38 _ZN3btl3app18RotationWazaSelectD2Ev set=fpreg
RotationWazaSelect::~RotationWazaSelect() {
    DeleteOwned(touch);
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
    DeletePlain(buttons);
    operator delete(buffer);
}

class TripleWazaSelect : public WazaPage, public Unk_TouchListener, public Unk_ButtonListener {
public:
    virtual ~TripleWazaSelect();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();

    u32 page;
    u32 file;
    Unk_Owned* touch;
    void* buttons;
    u8 unk_104[4];
    void* buffer;
};

//! DllBattle:0x000548C4 _ZN3btl3app16TripleWazaSelectD2Ev set=fpreg
TripleWazaSelect::~TripleWazaSelect() {
    DeleteOwned(touch);
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
    DeletePlain(buttons);
    operator delete(buffer);
}

class SingleWazaSelect : public WazaPage, public Unk_TouchListener, public Unk_ButtonListener {
public:
    virtual ~SingleWazaSelect();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();

    u32 page;
    u32 file;
    Unk_Owned* touch;
    void* buttons;
    u8 unk_104[4];
    void* buffer;
};

//! DllBattle:0x00056068 _ZN3btl3app16SingleWazaSelectD2Ev set=fpreg
SingleWazaSelect::~SingleWazaSelect() {
    DeleteOwned(touch);
    delete words;
    void* from = files;
    f_DllBattle_000016C0(from, page);
    f_DllBattle_000016C8(from, file);
    f_DllBattle_000016C8(files, first);
    CloseThird();
    f_DllBattle_00000218(f_DllBattle_00000190());
    DeletePlain(buttons);
    operator delete(buffer);
}

}
}
