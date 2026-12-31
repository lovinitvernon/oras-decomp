// file: src/main/unsorted/_d0s_DllPhotoViewer_00001300.cpp
// file: src/main/unsorted/_ZN3app12photo_viewer15PhotoViewerViewD0Ev__DllPhotoViewer_0x0000139C.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllPhotoViewer:0x00001300 _ZN3app12photo_viewer15PhotoViewerViewD0Ev
class t_DllPhotoViewer_00000368 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPhotoViewer_00000368();
    virtual void vf7();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" {
void f_DllPhotoViewer_000002B8(void*);
void f_DllPhotoViewer_00000350(void*);
void f_DllPhotoViewer_00000358(void*);
void f_DllPhotoViewer_00000360(void*);
}

class Unk_Stack {
public:
    ~Unk_Stack() { Close(); }
    void Close() { m_open = false; }
    u32 unk_0;
    bool m_open;
};
namespace app { namespace photo_viewer {
class PhotoViewerView : public ::t_DllPhotoViewer_00000368 {
public:
    virtual ~PhotoViewerView();
    u8 pad_74[0xC];
    Unk_Owned* m_80;
    u8 pad_84[8];
    Unk_Stack* m_stack;
    void* m_memory;
};
PhotoViewerView::~PhotoViewerView() {
    if (m_stack != 0) {
        m_stack->Close();
        f_DllPhotoViewer_000002B8(m_memory);
        SafeDelete(m_stack);
    }
    SafeDelete(m_80);
    f_DllPhotoViewer_00000350(m_5C);
    f_DllPhotoViewer_00000358(this);
    f_DllPhotoViewer_00000360(this);
}
} }
