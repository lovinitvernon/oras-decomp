#include "types.h"

// More of the Pokémon-Amie berry game (docs/findings/berry-picker.md): the step machine, the start
// animation, the falling berries, the waves of wishes, the result and what the parts share. All names
// are guesses.

struct t_DllNuts_00000308 { ~t_DllNuts_00000308(); };  // a member type known by its destructor
struct t_DllNuts_000005F8 { ~t_DllNuts_000005F8(); };  // the same
struct t_DllNuts_00000600 { ~t_DllNuts_00000600(); };  // the same
struct t_DllNuts_00000608 { ~t_DllNuts_00000608(); };  // the same

struct Unk_NutsPart {
    virtual ~Unk_NutsPart();
};

struct Unk_NutsRound {
    u32 m_level;  // 3 is the endless level
    s32 m_time;
    s32 m_tries;
};

// what the parts share; the name gives its destructor's address
struct t_DllNuts_000053B4 {
    ~t_DllNuts_000053B4();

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
typedef t_DllNuts_000053B4 Unk_NutsShared;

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

// the falling berries at the end
struct Unk_NutsFall {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    void* unk_14;
    Unk_NutsShared* m_shared;
    u8 m_step;
    s32 unk_20;
};

struct Unk_NutsFallKinds {
    u8 m_in;
    u8 m_loop;
    u8 unk_2;
};

// the clock and the questions
struct Unk_NutsFront {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    Unk_NutsShared* m_shared;
    u32 unk_18;
    bool unk_1C;
    void* unk_20;
    void* unk_24;
    s32 unk_28;
    u32 unk_2C;
};

// the result: points and rank
struct Unk_NutsScore {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_NutsShared* m_shared;
    void* m_layout;
    void* m_resource;
    void* unk_18;
    u8 m_step;
    s32 unk_20;
    u32 m_steps;
    u32 m_points;
    u32 m_shown;
    bool unk_30;
    bool unk_31;
    s32 m_tries;
    u8 unk_38;
    u8 unk_39;
    bool unk_3A;
};

// one wave of wishes; the table is described in berry-picker.md
struct Unk_NutsWave {
    u32 unk_0[3];
    u32 m_patience;
    u32 unk_10[3];
    u32 m_wait;
    u32 unk_20[3];
};

struct Unk_NutsWish {
    u8 pad_0[0x11];
    u8 m_isOpen;
    u8 pad_12[2];
};

// who wants what, and when
struct Unk_NutsWishes {
    void* unk_0;
    u32 m_level;
    u8 pad_8[0x54];
    Unk_NutsWish m_wishes[3];
    s32 m_wave;
    u32 m_place;
    u32 unk_A0;
    s32 m_lastWish;
    s32 unk_A8;
    u32 m_patience;
    u32 m_wait;
};

// the whole game
struct Unk_NutsProcess {
    void* unk_0;
    u32 m_ending;
    u8 pad_8[0x18];
    void* unk_20;
    void* unk_24;
    u8 pad_28[0x34];
    Unk_NutsPart* unk_5C;
    u32 unk_60;
    Unk_NutsShared* m_shared;
    Unk_NutsPart* m_start;
    Unk_NutsPart* m_rear;
    Unk_NutsPart* m_front;
    Unk_NutsPart* m_berries;
    Unk_NutsPart* m_fall;
    Unk_NutsPart* m_balloon;
    Unk_NutsWishes* m_wishes;
    Unk_NutsPart* m_model;
    Unk_NutsPart* m_score;
    Unk_NutsPart* m_reward;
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

extern const u8 data_DllNuts_0000D48C[];
extern const Unk_NutsFallKinds data_DllNuts_0000D16C[];
extern const u32 data_DllNuts_0000CE28[];  // the order of the waves on the endless level
extern const Unk_NutsWave data_DllNuts_00009048[][90];
extern const Unk_NutsChange data_DllNuts_00010C6C[];  // on the way in
extern const Unk_NutsRun data_DllNuts_00010C8C[];
extern const Unk_NutsChange data_DllNuts_00010CAC[];  // on the way out

void f_DllNuts_00000188(f32 speed);
void f_DllNuts_000001E8(void* a, void* layout, u32 b, u32 c, u32 d);
void f_DllNuts_00000210(void* a, void* layout, u32 b);
void f_DllNuts_00000230(void* a, void* layout, u32 pane);
bool f_DllNuts_00000238(void* a, void* layout, u32 b);
void f_DllNuts_00000240(void* a, void* layout, u32 pane);
bool f_DllNuts_00000248(void* a, u32 b);
void f_DllNuts_00000250(void* a, void* layout, u32 pane, void* b, u32 message);
void f_DllNuts_00000288(void* a);
void* f_DllNuts_000002A0(void* a);
void f_DllNuts_000002D8(u32 a, u32 b, s32 c, u32 d);
void f_DllNuts_00000588(void* a);
void f_DllNuts_00000590(void* a);
bool f_DllNuts_00000598(void* a);
u32 f_DllNuts_000005A0(void* a);
void f_DllNuts_000005A8(void* a);
void f_DllNuts_000005B0(void* a, u32 b, u32 c);
void* f_DllNuts_00000610(void* a);
void f_DllNuts_00000618(void* a);
void f_DllNuts_00000698(void* a);
void f_DllNuts_000011C0(Unk_NutsFront* self, u32 a, s32 b);
void f_DllNuts_000013F8(Unk_NutsFront* self);
void f_DllNuts_00003A68(Unk_NutsScore* self);
void f_DllNuts_00003CC4(Unk_NutsScore* self);

template <class T>
static inline void Delete(T* p) {
    if (p != 0) {
        delete p;
    }
}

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

//! DllNuts:0x00000CE8 f_DllNuts_00000CE8
void f_DllNuts_00000CE8(Unk_NutsWishes* self, s32 index) {
    for (s32 i = 0; i < 3; i++) {
        if (i != index && self->m_wishes[i].m_isOpen == 1) {
            self->m_lastWish = i;
        }
    }
    if (self->m_lastWish == index) {
        self->unk_A0 = 0;
        self->m_lastWish = -1;
        if (self->m_level == 3) {
            self->m_place++;
            if (self->m_place >= 90) {
                self->m_place = 0;
            } else if (data_DllNuts_0000CE28[self->m_place] >= 1000) {
                self->m_place = data_DllNuts_0000CE28[self->m_place] % 90;
            }
        } else if (self->m_wave <= 1) {
            self->m_wave++;
            if (self->m_wave == 1) {
                f_DllNuts_00000188(1.125f);
            } else if (self->m_wave == 2) {
                f_DllNuts_00000188(1.25f);
            }
        }
        u32 row = self->m_wave;
        if (self->m_level == 3) {
            row = data_DllNuts_0000CE28[self->m_place];
        }
        self->m_patience = data_DllNuts_00009048[self->m_level][row].m_patience;
        self->m_wait = data_DllNuts_00009048[self->m_level][row].m_wait;
    }
}

static inline void UpdateTries(Unk_NutsScore* self) {
    if (self->m_shared->m_round->m_level == 3) {
        s32 tries = self->m_shared->m_round->m_tries;
        if (self->m_tries != tries) {
            f_DllNuts_00000210(&self->unk_4, self->m_layout, data_DllNuts_0000D48C[self->m_tries]);
            self->m_tries = tries;
            f_DllNuts_000001E8(&self->unk_4, self->m_layout, data_DllNuts_0000D48C[tries], 0, 1);
        }
    }
}

static inline void CountUp(Unk_NutsScore* self) {
    self->m_steps++;
    if (self->m_steps % 3 == 0) {
        if (self->m_points != 0) {
            self->m_shown++;
        }
        f_DllNuts_00003CC4(self);
        if (self->m_points <= self->m_shown) {
            if (self->m_points <= 1) {
                self->unk_30 = true;
            }
            self->unk_31 = true;
            self->m_step = 3;
        } else if (self->m_points - 5 <= self->m_shown || self->m_points <= 5) {
            self->unk_30 = true;
        }
    }
}

static inline void ShowRank(Unk_NutsScore* self) {
    switch (self->m_step) {
    case 3:
        f_DllNuts_00003A68(self);
        break;
    case 4:
        self->unk_39++;
        if (self->unk_39 == 30) {
            self->unk_3A = true;
        }
        break;
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x000049C8 f_DllNuts_000049C8 set=fpreg
void f_DllNuts_000049C8(Unk_NutsScore* self, u32 state) {
    switch (state) {
    case 0:
        UpdateTries(self);
        break;
    case 1:
        if (!self->unk_31) {
            CountUp(self);
        }
        break;
    case 2:
        ShowRank(self);
        break;
    }
}

//! DllNuts:0x00004B10 f_DllNuts_00004B10
void f_DllNuts_00004B10(Unk_NutsFront* self, u32 state, u32 a, s32 b) {
    switch (state) {
    case 0:
        f_DllNuts_000011C0(self, a, b);
        break;
    case 1:
        if (f_DllNuts_00000248(self->m_layout, 0)) {
            if (f_DllNuts_00000238(&self->unk_4, self->m_layout, 0)) {
                self->unk_1C = true;
                f_DllNuts_00000210(&self->unk_4, self->m_layout, 0);
                f_DllNuts_00000240(&self->unk_4, self->m_layout, 5);
                f_DllNuts_00000240(&self->unk_4, self->m_layout, 4);
            }
        } else {
            f_DllNuts_000001E8(&self->unk_4, self->m_layout, 0, 0, 1);
            f_DllNuts_00000230(&self->unk_4, self->m_layout, 5);
            f_DllNuts_000002D8(0x10001A, 0, -1, 0);
        }
        break;
    case 2:
        f_DllNuts_000013F8(self);
        break;
    case 3:
        if (self->unk_28 != -1) {
            f_DllNuts_00000588(self->unk_24);
            f_DllNuts_00000590(self->unk_24);
            if (f_DllNuts_00000598(self->unk_24)) {
                self->unk_2C = f_DllNuts_000005A0(self->unk_24);
                f_DllNuts_00000288(self->unk_20);
                self->unk_28 = -1;
            }
        } else {
            f_DllNuts_000005A8(self->unk_20);
            f_DllNuts_000005B0(self->unk_24, 0, 10);
            self->unk_28 = 0;
        }
        break;
    }
}

//! DllNuts:0x000053B4 _ZN18t_DllNuts_000053B4D1Ev
t_DllNuts_000053B4::~t_DllNuts_000053B4() {
    delete unk_48;
    delete unk_44;
    delete unk_1C;
    delete m_system;
    delete unk_14;
    f_DllNuts_00000618(f_DllNuts_00000610(f_DllNuts_000002A0(unk_10)));
    SafeDelete(unk_8);
    SafeDelete(unk_C);
}

//! DllNuts:0x00007110 f_DllNuts_00007110
u32 f_DllNuts_00007110(Unk_NutsProcess* self) {
    switch (self->m_ending) {
    case 0:
        self->m_ending = 1;
        break;
    case 1:
        Delete(self->m_start);
        Delete(self->m_rear);
        Delete(self->m_front);
        Delete(self->m_berries);
        Delete(self->m_fall);
        Delete(self->m_balloon);
        Delete(self->m_wishes);
        Delete(self->m_model);
        Delete(self->m_score);
        Delete(self->m_reward);
        Delete(self->unk_5C);
        Delete(self->m_shared);
        f_DllNuts_00000698(self->unk_20);
        f_DllNuts_00000698(self->unk_24);
        return 1;
    }
    return 0;
}

static inline void Enter(Unk_NutsFall* self) {
    u32 level = self->m_shared->m_round->m_level;
    if (f_DllNuts_00000248(self->m_layout, data_DllNuts_0000D16C[level].m_in)) {
        if (f_DllNuts_00000238(&self->unk_4, self->m_layout, data_DllNuts_0000D16C[level].m_in)) {
            f_DllNuts_00000210(&self->unk_4, self->m_layout, data_DllNuts_0000D16C[level].m_in);
            f_DllNuts_000001E8(&self->unk_4, self->m_layout, data_DllNuts_0000D16C[level].m_loop, 0, 1);
            f_DllNuts_000002D8(0x10001E, 0, -1, 0);
            self->m_step = 1;
        }
    } else {
        f_DllNuts_000001E8(&self->unk_4, self->m_layout, data_DllNuts_0000D16C[level].m_in, 0, 1);
        f_DllNuts_000002D8(0x10001D, 0, -1, 0);
    }
}

static inline void Loop(Unk_NutsFall* self) {
    u32 level = self->m_shared->m_round->m_level;
    if (f_DllNuts_00000238(&self->unk_4, self->m_layout, data_DllNuts_0000D16C[level].m_loop)) {
        self->unk_20++;
        f_DllNuts_000001E8(&self->unk_4, self->m_layout, data_DllNuts_0000D16C[level].m_loop, 0, 1);
        self->m_step = 1;
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00007CC4 f_DllNuts_00007CC4 set=fpreg
void f_DllNuts_00007CC4(Unk_NutsFall* self) {
    switch (self->m_step) {
    case 0:
        Enter(self);
        break;
    case 1:
        Loop(self);
        break;
    }
}
