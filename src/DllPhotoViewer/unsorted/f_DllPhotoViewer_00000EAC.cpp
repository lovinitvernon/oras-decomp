// file: src/main/unsorted/pv0EAC.cpp
//! DllPhotoViewer:0x00000EAC _ZN3app12photo_viewer15PhotoViewerProcC1EPv
#include "types.h"

// Field names, layouts and helper signatures are guesses.
// BaseProcess and heap constructors are identified by their module imports.
class t_DllPhotoViewer_00000260 {
public:
    t_DllPhotoViewer_00000260();
    virtual ~t_DllPhotoViewer_00000260();
    virtual void step0();
    virtual void step1();
    virtual void step2();
    virtual void step3();
    u8 reserved[0x1c];
};
class t_DllPhotoViewer_00000268 {
public:
    t_DllPhotoViewer_00000268();
    u8 storage[0x18];
};
namespace app { namespace ui {
struct UIInputListener {
    virtual void first0();
    virtual void first1();
    virtual void first2();
    virtual void first3();
    virtual void first4();
    virtual void first5();
    virtual void first6();
};
struct UITouchBarListener {
    virtual void second0();
};
} }
extern "C" void f_DllPhotoViewer_00000270(void*, u32);
extern "C" void f_DllPhotoViewer_00000278(void*, u32);

namespace app { namespace photo_viewer {
struct Tick {
    long long value;
    Tick(long long ticks) : value(ticks) {}
};
class PhotoViewerProc : public t_DllPhotoViewer_00000260, public ui::UIInputListener, public ui::UITouchBarListener {
public:
    PhotoViewerProc(void*);
    virtual ~PhotoViewerProc();
    virtual void own0();
    virtual void own1();
    virtual void own2();
    virtual void own3();
    virtual void own4();
    virtual void own5();
    virtual void own6();
    virtual void own7();
    virtual void own8();

    t_DllPhotoViewer_00000268 heaps;
    void* view;
    void* context;
    u32 state;
    bool again, result;
    u32 next;
    void* argument;
    bool ended;
    u8 step;
    s32 choices[23];
    u8 mode, primary, secondary, flagBB, flagBC;
    u32 route;
    s32 action;
    u8 resume;
    Tick tick;
    bool locked;
    u32 count, index;
    bool pending, disabled, flagE6;
    u32 selected;
    u8 flagEC;
    u16 name[64];
    u8 flag16E, afterWait;
    bool waiting, flag171;
    void* request;
    void* buffer;
};

PhotoViewerProc::PhotoViewerProc(void* arg)
    : view(0), context(arg), state(0), again(false), result(true), next(0),
      argument(0), ended(false), step(0), mode(0), primary(0), secondary(0),
      flagBB(0), flagBC(0), route(2), action(-1), resume(0), tick(0),
      locked(false), count(0), index(0), pending(false), disabled(false),
      flagE6(false), selected(255), flagEC(0), flag16E(0), afterWait(0),
      waiting(false), flag171(false), request(0), buffer(0) {
    f_DllPhotoViewer_00000270(choices, sizeof(choices));
    f_DllPhotoViewer_00000278(name, sizeof(name));
}
} }
