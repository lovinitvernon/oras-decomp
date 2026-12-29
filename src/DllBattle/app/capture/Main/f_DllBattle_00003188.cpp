// file: src/DllBattle/app/capture/Main/f_DllBattle_00003188.cpp
#include "types.h"

// app::capture::Main slot 2: makes the first scene (InitScene) on its heap and hands it the owner.
// Member names and the layout of the owner are guesses; only the offsets are the game's.

extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);  // import veneer to code.bin 0x1235a8 (allocate from a heap)

namespace app { namespace capture {
class Main;
template<class T> class IScene {
public:
    IScene() : owner(0), unk_8(0) {}
    virtual ~IScene();
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    T* owner;     // +0x4
    void* unk_8;  // +0x8
};
class InitScene : public IScene<Main> {
public:
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    InitScene() {}
    virtual ~InitScene();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};
}}

struct Unk_Main_3188 {
    u8 unk_00[0x10];
    app::capture::InitScene* scene;  // +0x10
    u8 unk_14[0x1c - 0x14];
    void* heap;  // +0x1c
};

//! DllBattle:0x00003188 f_DllBattle_00003188
void f_DllBattle_00003188(Unk_Main_3188* self)
{
    self->scene = new (self->heap) app::capture::InitScene();
    self->scene->owner = (app::capture::Main*)self;
}
