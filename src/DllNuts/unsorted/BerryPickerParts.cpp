#include "types.h"

// More of the Pokémon-Amie berry game (docs/findings/berry-picker.md): the step machine, the start
// animation and what the parts share. All names are guesses.

struct t_DllNuts_00000308 { ~t_DllNuts_00000308(); };  // a member type known by its destructor
struct t_DllNuts_000005F8 { ~t_DllNuts_000005F8(); };  // the same
struct t_DllNuts_00000600 { ~t_DllNuts_00000600(); };  // the same
struct t_DllNuts_00000608 { ~t_DllNuts_00000608(); };  // the same

struct Unk_NutsPart {
    virtual ~Unk_NutsPart();
};

struct Unk_NutsRound {
    u32 m_level;  // 3 is the endless level
};

// what the parts share
struct Unk_NutsShared {
    ~Unk_NutsShared();

    u32 unk_0;
    u32 unk_4;
    Unk_NutsPart* unk_8;
    Unk_NutsPart* unk_C;
    void* unk_10;
    t_DllNuts_00000608* unk_14;
    t_DllNuts_00000600* m_system;
    t_DllNuts_00000308* unk_1C;
    u8 pad_20[0x24];
    Unk_NutsPart* unk_44;
    t_DllNuts_000005F8* unk_48;
    Unk_NutsRound* m_round;
};

struct Unk_NutsStart {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    void* unk_14;
    Unk_NutsShared* m_shared;
    bool unk_1C;
    s32 unk_20;
};

// runs one step a frame and changes to the one it asks for
struct Unk_NutsStates {
    u8 pad_0[0x9E];
    u8 m_state;
    u8 m_next;

    void Update(u32 arg);
};

typedef void (Unk_NutsStates::*Unk_NutsChange)();
typedef u8 (Unk_NutsStates::*Unk_NutsRun)(u32 arg);

extern const Unk_NutsChange data_DllNuts_00010C6C[];  // on the way in
extern const Unk_NutsRun data_DllNuts_00010C8C[];
extern const Unk_NutsChange data_DllNuts_00010CAC[];  // on the way out

void f_DllNuts_00000230(void* a, void* layout, u32 pane);
void f_DllNuts_00000240(void* a, void* layout, u32 pane);
void f_DllNuts_00000250(void* a, void* layout, u32 pane, void* b, u32 message);
void* f_DllNuts_000002A0(void* a);
void* f_DllNuts_00000610(void* a);
void f_DllNuts_00000618(void* a);

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00004CCC _ZN14Unk_NutsStates6UpdateEj set=fpreg
void Unk_NutsStates::Update(u32 arg) {
    if (m_state != m_next) {
        m_state = m_next;
        (this->*data_DllNuts_00010C6C[m_state])();
    }
    m_next = (this->*data_DllNuts_00010C8C[m_state])(arg);
    if (m_state != m_next) {
        (this->*data_DllNuts_00010CAC[m_state])();
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00004F8C f_DllNuts_00004F8C set=fpreg
void f_DllNuts_00004F8C(Unk_NutsStart* self) {
    self->unk_1C = false;
    self->unk_20 = -1;
    f_DllNuts_00000240(&self->unk_4, self->m_layout, 0x2A);
    f_DllNuts_00000230(&self->unk_4, self->m_layout, 0x2B);
    void* text = self->m_shared->unk_44;
    f_DllNuts_00000230(&self->unk_4, self->m_layout, 0x2C);
    if (self->m_shared->m_round->m_level == 3) {
        f_DllNuts_00000250(&self->unk_4, self->m_layout, 0x2C, text, 0x31);
    } else {
        f_DllNuts_00000250(&self->unk_4, self->m_layout, 0x2C, text, 0x30);
    }
    f_DllNuts_00000250(&self->unk_4, self->m_layout, 0x20, text, 0);
    f_DllNuts_00000250(&self->unk_4, self->m_layout, 0x22, text, 1);
}

//! DllNuts:0x000053B4 _ZN14Unk_NutsSharedD1Ev
Unk_NutsShared::~Unk_NutsShared() {
    delete unk_48;
    delete unk_44;
    delete unk_1C;
    delete m_system;
    delete unk_14;
    f_DllNuts_00000618(f_DllNuts_00000610(f_DllNuts_000002A0(unk_10)));
    SafeDelete(unk_8);
    SafeDelete(unk_C);
}
