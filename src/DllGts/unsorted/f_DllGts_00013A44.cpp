// file: src/main/unsorted/_d0s_DllGts_00013A44.cpp
// file: src/main/unsorted/_ZN6netapp3gts16TitleGraphicWorkD0Ev__DllGts_0x00013B34.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllGts:0x00013A44 _ZN6netapp3gts16TitleGraphicWorkD0Ev set=fpreg
class t_DllGts_000008A4 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllGts_000008A4();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" {
void f_DllGts_0000099C(void*);
void f_DllGts_000009A4(void*);
void f_DllGts_00000874(void*);
void f_DllGts_0000087C(void*);
void f_DllGts_00000884(void*);
void f_DllGts_0000088C(void*);
void f_DllGts_00000894(void*);
void f_DllGts_0000089C(void*);
}

struct t_DllGts_00000C94 { ~t_DllGts_00000C94(); };  // known by its destructor
namespace netapp { namespace gts {
class TitleGraphicWork : public ::t_DllGts_000008A4, public ::Unk_InputListener {
public:
    virtual ~TitleGraphicWork();
    void End() {
        Unk_Owned* pane = unk_C4;
        f_DllGts_0000099C(pane);
        f_DllGts_000009A4(pane);
        delete pane;
        f_DllGts_00000874(unk_98);
        f_DllGts_0000087C(unk_98);
        f_DllGts_00000884(unk_98);
        f_DllGts_0000088C(unk_98);
        delete unk_98;
        f_DllGts_00000894(this);
        f_DllGts_0000089C(this);
    }
    u8 pad_78[0x20];
    Unk_Owned* unk_98;
    u8 pad_9C[0x14];
    Unk_Owned* unk_B0;
    t_DllGts_00000C94* unk_B4;
    u8 pad_B8[0xC];
    Unk_Owned* unk_C4;
};
TitleGraphicWork::~TitleGraphicWork() {
    delete unk_B4;
    delete unk_B0;
    End();
}
} }
