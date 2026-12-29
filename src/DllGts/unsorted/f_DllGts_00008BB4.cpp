// file: src/main/unsorted/_ZN6netapp3gts15InputMainSystemC1EPNS0_9Unk_FilesEPNS0_10Unk_ResultE__DllGts_0x00008BB4.cpp
#include "types.h"
// Class names are from the game's type information; all other names are guesses.
//! DllGts:0x00008BB4 _ZN6netapp3gts15InputMainSystemC1EPNS0_9Unk_FilesEPNS0_10Unk_ResultE set=fpreg
struct Unk_Heap;
extern "C" void* f_DllGts_00000294(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllGts_00000294(size, heap); }
class t_DllGts_0000020C {
public:
    t_DllGts_0000020C(u32 length, Unk_Heap* heap);
    virtual ~t_DllGts_0000020C();
    u32 unk_4[3];
};
class t_DllGts_00000324 {
public:
    t_DllGts_00000324();
    u32 unk_0;
    Unk_Heap* heap;
    u8 unk_8[0x10];
};
class t_DllGts_0000E7F8 {
public:
    ~t_DllGts_0000E7F8();
    u8 unk_0[0x20];
};
class t_DllGts_0000EB40 : public t_DllGts_0000E7F8 {
public:
    t_DllGts_0000EB40(t_DllGts_00000324* heap, void* files);
};
extern "C" void f_DllGts_00000214(void* view, u32 a1, u32 a2, u32 a3);
extern "C" const u32 data_DllGts_0001DAB4[];
extern "C" const u32 data_DllGts_0001DAC4[];
struct Unk_InputView {
    u8 pad_0[0x15C];
    u32 unk_15C;
    u8 pad_160[4];
    void* unk_164;
    u8 pad_168[0x5BC];
    u16 index;
    u8 pad_726[2];
    u32 unk_728;
    u32 unk_72C;
    void SetFirst(u32 value) { unk_728 = value; }
    void SetSecond(u32 value) { unk_72C = value; }
    u32 GetFirst() const { return data_DllGts_0001DAB4[unk_728]; }
    u32 GetSecond() const { return data_DllGts_0001DAC4[unk_72C]; }
};
struct Unk_Name {
    const void* text;
    u32 unk_4;
};
extern "C" {
extern const u32 data_DllGts_0001DAB4[];
extern const u32 data_DllGts_0001DAC4[];
extern const u32 data_DllGts_0001D258[];
Unk_InputView* f_DllGts_0000784C(void* me);
void f_DllGts_0000075C(void* a0, void* text);
void f_DllGts_00000764(void* text);
void f_DllGts_0000022C(void* view, u32 a1, u32 a2, void* text);
u16 f_DllGts_000003E4(const void* text);
void f_DllGts_0000074C(const void* text, u32 a1);
u32 f_DllGts_0000E898(void* finder, const void* name);
void f_DllGts_0000ECA0(void* view, const void* text);
void f_DllGts_00000214(void* view, u32 a1, u32 a2, u32 a3);
void f_DllGts_0000070C(void* a0, u32 a1);
u32 f_DllGts_000002A4(void* view, u32 a1);
void f_DllGts_00000734(void* a0, u32 a1, u32 a2);
}
namespace netapp { namespace gts {
struct Unk_Files {
    u8 pad_0[0x10];
    void* unk_10;
    void* unk_14;
};
struct Unk_Result {
    u8 pad_0[0x224];
    u16 index;
    u8 unk_226;
    u8 unk_227;
    u8 pad_228[4];
    Unk_Name name;
    u8 pad_234[0x4224];
    u32 unk_4458;
};
class GtsSubSystem {
public:
    GtsSubSystem() { m_4 = 0; }
    virtual void Vf0();
    u8 m_4;
    Unk_Files* m_files;
    Unk_Result* m_result;
    ::Unk_InputView* m_10;
    u8 pad_14[0xC];
};
class InputMainSystem : public GtsSubSystem {
public:
    InputMainSystem(Unk_Files* files, Unk_Result* result);
    virtual void Vf0();
    ::Unk_InputView* m_view;
    ::t_DllGts_00000324 m_heap;
    u8 m_3C;
    u8 pad_3D[0xB];
    ::t_DllGts_0000EB40* m_48;
    u32 unk_4C;
    u32 m_50;
};
static void SetText(::Unk_InputView* view, u32 on, const u32& pane, void* text) {
    f_DllGts_0000022C(view, on, pane, text);
}
static u32 LineOfFirst(const u32* lines, const ::Unk_InputView* view) {
    return lines[view->unk_728];
}
static u32 LineOfSecond(const u32* lines, const ::Unk_InputView* view) {
    return lines[view->unk_72C];
}
static void TakeFirst(const Unk_Result* result, InputMainSystem* me) {
    me->m_view->SetFirst(result->unk_226);
}
static void TakeSecond(::Unk_InputView* view, u32 value) {
    view->unk_72C = value;
}
InputMainSystem::InputMainSystem(Unk_Files* files, Unk_Result* result) {
    m_50 = 0;
    m_files = files;
    m_result = result;
    m_view = 0;
    m_3C = 0;
    m_10 = f_DllGts_0000784C(this);
    ::t_DllGts_0000020C* text = new (m_heap.heap) ::t_DllGts_0000020C(0x11, m_heap.heap);
    f_DllGts_0000075C(m_files->unk_10, text);
    f_DllGts_00000764(text);
    SetText(m_view, 1, 0x205, text);
    delete text;
    if (f_DllGts_000003E4(m_result->name.text) == 0) {
        f_DllGts_0000074C(m_result->name.text, m_result->name.unk_4);
    }
    if (f_DllGts_000003E4(m_result->name.text) != 0) {
        m_48 = new (m_heap.heap) ::t_DllGts_0000EB40(&m_heap, m_files->unk_14);
        u32 index = f_DllGts_0000E898(m_48, m_result->name.text);
        if (index == 0) {
            m_result->index = 0;
            m_view->index = 0;
        } else {
            m_view->index = index;
            m_result->index = index;
        }
        delete m_48;
        m_result->unk_226 = 0;
    }
    u16 index = m_result->index;
    m_view->index = index;
    TakeFirst(m_result, this);
    TakeSecond(m_view, m_result->unk_227);
    f_DllGts_0000ECA0(m_view, m_result->name.text);
    f_DllGts_00000214(m_view, 1, 0x1FA, LineOfFirst(data_DllGts_0001DAB4, m_view));
    f_DllGts_00000214(m_view, 1, 0x1FF, LineOfSecond(data_DllGts_0001DAC4, m_view));
    if (m_result->unk_4458 == 1) {
        ::Unk_InputView* view = m_view;
        view->unk_15C = 3;
        f_DllGts_0000070C(view->unk_164, 1);
        f_DllGts_00000734(view->unk_164, f_DllGts_000002A4(view, 1), data_DllGts_0001D258[3]);
        m_result->unk_4458 = 0;
    }
}
} }
