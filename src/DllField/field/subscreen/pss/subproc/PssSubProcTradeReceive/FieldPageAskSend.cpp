#include "types.h"

// A page that asks for another page and sends its state at once.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Vt8b;
struct Unk_Text16;
struct Unk_Param38;
struct Unk_RowC;

extern "C" {
void* f_DllField_000005C8(void* a0);
void f_DllField_00000808(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_Vt8b* f_DllField_00003C78(void* a0, Unk_Param38* a1);
void f_DllField_000051C8(void* a0, const Unk_Text16& a1, u32 a2, u32 a3);
}

extern const Unk_RowC* data_DllField_00142168[];
extern const u32 data_DllField_000F3FC4[];
extern const Unk_RowC* data_DllField_00142154[];
extern const u32 data_DllField_000F3FB0[];
extern const u32* data_DllField_001423B0[8];
extern const u8 data_DllField_000F346C[][3];
extern const u32 data_DllField_000FCD84[];
extern const Unk_Text16 data_DllField_000FCD9C;
extern const u32 data_DllField_000FD3B8[][10];
extern const u32 data_DllField_000FD430[][10];
extern const u32 data_DllField_000FD598[][10];
extern const u32 data_DllField_000FD750[3];
extern u8 data_DllField_0014244C[3];
extern const Unk_Text16 data_DllField_000FD0E8[][10];
extern const u32 data_DllField_000FAB48[4];

extern "C" void* memset(void*, int, unsigned int);

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Named10 {
public:
    virtual Unk_Text16 vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_Param38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 pad_2F[9];
};

struct Unk_PageA {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    void* unk_24;
    Unk_Param38* unk_28;
    u32 unk_2C;
    u8 pad_30[0xC];
    Unk_Named10* unk_3C;
    Unk_Named10* unk_40;
    Unk_Named10* unk_44;
    Unk_Named10* unk_48;
    u8 pad_4C[4];
    u8 unk_50;
    u8 pad_51[7];
    u32 unk_58;
    u8 pad_5C[4];
    void* unk_60;
    void* unk_64;
    void* unk_68;
    void* unk_6C;
};

static void SendA(Unk_PageA* page, u32 on) {
    if (page->unk_6C != 0) {
        void* store = f_DllField_000005C8(page->unk_68);
        f_DllField_000051C8(store, page->unk_40->vf0(), page->unk_40->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
    }
}

struct Unk_RowC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

extern "C" const Unk_RowC* data_DllField_00142168[];
extern "C" const u32 data_DllField_000F3FC4[];
extern "C" const Unk_RowC* data_DllField_00142154[];
extern "C" const u32 data_DllField_000F3FB0[];
extern "C" const u32* data_DllField_001423B0[8];
extern "C" const u8 data_DllField_000F346C[][3];
extern "C" const u32 data_DllField_000FCD84[];
extern "C" const Unk_Text16 data_DllField_000FCD9C;
extern "C" const u32 data_DllField_000FD3B8[][10];
extern "C" const u32 data_DllField_000FD430[][10];
extern "C" const u32 data_DllField_000FD598[][10];
extern "C" const u32 data_DllField_000FD750[3];
extern "C" u8 data_DllField_0014244C[3];
extern "C" const Unk_Text16 data_DllField_000FD0E8[][10];
extern "C" const u32 data_DllField_000FAB48[4];

//! DllField:0x000B94EC f_DllField_000B94EC set=fpreg
extern "C" void f_DllField_000B94EC(Unk_PageA* a0) {
    Unk_Param38* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_Param38));
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = reinterpret_cast<u32>(a0->unk_60);
    ask->unk_C = reinterpret_cast<u32>(a0->unk_64);
    ask->unk_10 = 3;
    ask->unk_28 = 0x7A;
    ask->unk_0 = a0->unk_58;
    ask->unk_2C = 1;
    ask->unk_2D = 1;
    f_DllField_00000808(&a0->unk_8);
    a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    SendA(a0, 1);
}
