// file: src/main/unsorted/_ZN6netapp9tradelist11GraphicWorkD1Ev__DllTradelist_0x0000B0F8.cpp
#include "types.h"
// The end of the trade list's screen. The class names are the game's; the fields and every other name are guesses.
class t_DllTradelist_00000B18 {  // app::ui::UIView, known by its destructor
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllTradelist_00000B18();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    u8 pad_4[0x70];
};
class Unk_Deletable {
public:
    virtual ~Unk_Deletable();
};
class t_DllTradelist_00000AC8 {  // a list, known by its destructor
public:
    ~t_DllTradelist_00000AC8();
};
class Unk_InputListener {
public:
    virtual void Input0();
    virtual void Input1();
    virtual void Input2();
    virtual void Input3();
    virtual void Input4();
    virtual void Input5();
    virtual void Input6();
};
class Unk_ButtonListener {
public:
    virtual void Button0();
    virtual void Button1();
    virtual void Button2();
};
class Unk_ListListener {
public:
    virtual void List0();
};
class t_003612E8 {  // one line of text, known by its destructor
public:
    ~t_003612E8();
    u8 pad_0[0x18];
};
extern "C" {
void f_DllTradelist_0000601C(void*);
void f_DllTradelist_00000690(void*, void*);
void f_DllTradelist_00000AB8(void*);
void f_DllTradelist_00000AC0(void*);
void f_DllTradelist_00000AD0(void*);
void f_DllTradelist_00000AD8(void*);
void f_DllTradelist_00000470(void*, u32);
void f_DllTradelist_00000AE0(void*);
void f_DllTradelist_00000AE8(void*);
void f_DllTradelist_00000AF0(void*);
void f_DllTradelist_00000AF8(void*);
void f_DllTradelist_00000B00(void*);
void f_DllTradelist_00000B08(void*);
void f_DllTradelist_00000330(void*);
void f_DllTradelist_00000220(void*);
}
struct Unk_Memory {
    ~Unk_Memory() { f_DllTradelist_00000220(memory); }
    void* memory;
};
struct Unk_Textures {
    void* pool;
    void* first;
    void* second;
};
//! DllTradelist:0x0000B0F8 _ZN6netapp9tradelist11GraphicWorkD1Ev
static void EndList(Unk_Deletable* list) {
    f_DllTradelist_00000AD0(list);
    f_DllTradelist_00000AD8(list);
    delete list;
}
namespace netapp {
namespace tradelist {
class GraphicWork : public t_DllTradelist_00000B18, public Unk_InputListener, public Unk_ButtonListener, public Unk_ListListener {
public:
    virtual ~GraphicWork();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    void EndFirst() {
        delete m_12E0;
        m_12E0 = 0;
        delete m_12DC;
        m_12DC = 0;
    }
    void EndCamera() {
        if (!m_134) {
            return;
        }
        f_DllTradelist_00000470(m_1228, 0);
        m_134 = false;
        m_135 = false;
    }
    void EndViews() {
        EndCamera();
        delete m_130;
    }

    u8 pad_80[4];
    t_003612E8 m_lines[3];
    u8 pad_CC[4];
    Unk_Deletable* m_D0;
    t_DllTradelist_00000AC8* m_D4;
    u8 pad_D8[0x54];
    Unk_Deletable* m_12C;
    t_DllTradelist_00000B18* m_130;
    bool m_134;
    bool m_135;
    u8 pad_136[2];
    Unk_Deletable* m_138;
    u8 pad_13C[0xA10];
    Unk_Deletable* m_B4C;
    void* m_B50;
    Unk_Deletable* m_B54;
    Unk_Deletable* m_B58;
    u8 pad_B5C[4];
    Unk_Deletable* m_B60;
    Unk_Deletable* m_B64;
    u8 pad_B68[4];
    Unk_Deletable* m_B6C;
    u8 pad_B70[0x3A8];
    Unk_Deletable* m_F18;
    u8 pad_F1C[0x1C4];
    Unk_Textures m_textures;
    u8 pad_10EC[0x13C];
    u8 m_1228[0x94];
    Unk_Memory m_12BC;
    u8 pad_12C0[0x10];
    t_DllTradelist_00000B18* m_12D0;
    u8 pad_12D4[8];
    Unk_Deletable* m_12DC;
    Unk_Deletable* m_12E0;
    Unk_Deletable* m_12E4;
};
GraphicWork::~GraphicWork() {
    if (m_12DC != 0) {
        EndFirst();
    }
    if (m_B50 != 0) {
        f_DllTradelist_0000601C(this);
    }
    delete m_B60;
    delete m_B64;
    delete m_B58;
    if (m_12D0 != 0) {
        delete m_12D0;
        m_12D0 = 0;
    }
    delete m_B4C;
    delete m_138;
    if (m_textures.first != 0) {
        f_DllTradelist_00000690(m_textures.pool, m_textures.first);
    }
    if (m_textures.second != 0) {
        f_DllTradelist_00000690(m_textures.pool, m_textures.second);
    }
    f_DllTradelist_00000AB8(m_12C);
    f_DllTradelist_00000AC0(m_12C);
    delete m_12C;
    delete m_B54;
    delete m_D4;
    delete m_D0;
    EndList(m_12E4);
    EndViews();
    f_DllTradelist_00000AE0(m_B6C);
    delete m_F18;
    f_DllTradelist_00000AE8(m_B6C);
    f_DllTradelist_00000AF0(m_B6C);
    f_DllTradelist_00000AF8(m_B6C);
    delete m_B6C;
    f_DllTradelist_00000B00(this);
    f_DllTradelist_00000B08(this);
    f_DllTradelist_00000330(&m_lines[2]);
    f_DllTradelist_00000330(&m_lines[1]);
    f_DllTradelist_00000330(&m_lines[0]);
}
}
}
