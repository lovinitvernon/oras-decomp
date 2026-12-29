#include "types.h"

// The ends of the two demos' main objects, the particles, the menus' base and other parts of the battle's picture. The
// classes have the game's names; every other name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

// something that is stopped before it is deleted
struct Unk_Stopped {
    virtual ~Unk_Stopped();
    virtual void v8();
    virtual void vC();
    virtual void v10();
};

// Stops a part, deletes it and forgets it.
static void Close(Unk_Stopped*& owned) {
    if (owned != 0) {
        owned->v10();
        delete owned;
        owned = 0;
    }
}

// Deletes a part and forgets it.
static void Clear(Unk_Owned*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

// member types known by their destructors
struct t_DllBattle_000002A8 {
    ~t_DllBattle_000002A8();
    u32 words[1];
};
struct t_DllBattle_00000938 {
    ~t_DllBattle_00000938();
    u8 unk_0[0x90];
};
struct t_DllBattle_00001758 {
    ~t_DllBattle_00001758();
    u32 words[2];
};

extern "C" {
void f_DllBattle_000001D0(void* memory);
void f_DllBattle_00000298(void* files);
void f_DllBattle_000002A0(void* list);
void f_DllBattle_00000920(void* scene, void* model);
void f_DllBattle_00000928(void* scene, void* model);
void f_DllBattle_00000930(void* scene, u32 kind);
void f_DllBattle_00000B58(void* text);
void f_DllBattle_000012D8(void* data);
void f_DllBattle_00001750(void* list);
}

namespace app {
namespace capture {
class Main {
public:
    virtual ~Main();
    virtual void v2();
    virtual void v3();

    u8 unk_4[8];
    Unk_Stopped* view;
    u8 unk_10[8];
    t_DllBattle_000002A8 system;
    u8 unk_1C[0x1C];
    void* files;
};

//! DllBattle:0x000032F8 _ZN3app7capture4MainD2Ev
//! DllBattle:0x0000328C _ZN3app7capture4MainD0Ev
Main::~Main() {
    Close(view);
    f_DllBattle_00000298(files);
}
}

namespace travelPokeDemo {
struct Unk_Loader {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool v2C();
};

class trpk_Main {
public:
    virtual ~trpk_Main();
    virtual void v2();
    virtual void v3();

    u8 unk_4[4];
    Unk_Loader* loader;
    u8 unk_C[4];
    Unk_Stopped* view;
    Unk_Owned* model;
    u8 unk_18;
    u8 ending;
    u8 unk_1A[2];
    t_DllBattle_000002A8 system;
    u8 unk_20[0x20];
    void* files;
};

//! DllBattle:0x00002DAC _ZN3app14travelPokeDemo9trpk_MainD2Ev
//! DllBattle:0x00002CD0 _ZN3app14travelPokeDemo9trpk_MainD0Ev
trpk_Main::~trpk_Main() {
    Close(view);
    Clear(model);
    if (loader != 0) {
        ending = 1;
        if (loader->v2C()) {
            if (loader != 0) {
                loader->v24();
            }
            loader = 0;
        }
    }
    f_DllBattle_00000298(files);
    f_DllBattle_000002A0(&system);
}
}
}

namespace btl {
struct Unk_Room {
    u8 unk_0[0x1EC];
    void* scene;
};

class BtlvParticle {
public:
    virtual ~BtlvParticle();
    virtual void v2();
    virtual void v3();

    u8 unk_4[0xB4];
    Unk_Room* room;
    u8 unk_BC[4];
    u8 shown;
    u8 unk_C1[3];
    t_DllBattle_00000938 model;
    Unk_Owned* effect;
    void** place;  // where the list it is in points to it
};

//! DllBattle:0x00029B3C _ZN3btl12BtlvParticleD2Ev
BtlvParticle::~BtlvParticle() {
    void* scene = room->scene;
    if (place != 0) {
        *place = 0;
        place = 0;
    }
    if (shown) {
        f_DllBattle_00000920(scene, &model);
        f_DllBattle_00000928(scene, &model);
        f_DllBattle_00000930(scene, 0xF1);
    }
    delete effect;
}

class BtlvSeqSys {
public:
    virtual ~BtlvSeqSys();

    u8 unk_4[4];
    Unk_Owned* reader;
    void* data;
};

//! DllBattle:0x00013B80 _ZN3btl10BtlvSeqSysD0Ev set=fpreg
BtlvSeqSys::~BtlvSeqSys() {
    delete reader;
    operator delete(data);
}

class BtlvModelPoke {
public:
    virtual ~BtlvModelPoke();
    virtual void v2();

    u8 unk_4[0x164];
    Unk_Owned* unk_168;
    Unk_Owned* unk_16C;
    u8 unk_170[0x2C];
    void* voice;
    u32 speaks;
};

//! DllBattle:0x0002DE58 _ZN3btl13BtlvModelPokeD0Ev set=fpreg
BtlvModelPoke::~BtlvModelPoke() {
    if (speaks != 0) {
        f_DllBattle_00000B58(voice);
    }
    delete unk_16C;
    delete unk_168;
}

namespace app {
class AppBase {
public:
    virtual ~AppBase();
    virtual void v2() = 0;

    t_DllBattle_00001758 list;
    void* unk_C;
    void* unk_10;
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
};

//! DllBattle:0x00057B54 _ZN3btl3app7AppBaseD2Ev
AppBase::~AppBase() {
    f_DllBattle_00001750(&list);
    Clear(unk_14);
    Clear(unk_18);
    if (unk_C != 0) {
        f_DllBattle_000001D0(unk_C);
        unk_C = 0;
    }
    if (unk_10 != 0) {
        f_DllBattle_000001D0(unk_10);
        unk_10 = 0;
    }
}
}
}
