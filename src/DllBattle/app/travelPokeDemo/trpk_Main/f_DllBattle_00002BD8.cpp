// file: src/DllBattle/app/travelPokeDemo/trpk_Main/f_DllBattle_00002BD8.cpp
#include "types.h"

// trpk_Main slot 2: makes the first scene (trpk_InitScene) on its heap and hands it the owner.
// Member names and the layout of the owner are guesses; only the offsets are the game's.

extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);  // import veneer to code.bin 0x1235a8 (allocate from a heap)

namespace app { namespace travelPokeDemo {
class trpk_Main;
template<class T> class trpk_IScene {
public:
    trpk_IScene() : owner(0), unk_8(0) {}
    virtual ~trpk_IScene();
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    T* owner;     // +0x4
    void* unk_8;  // +0x8
};
class trpk_InitScene : public trpk_IScene<trpk_Main> {
public:
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    trpk_InitScene() {}
    virtual ~trpk_InitScene();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};
}}

struct Unk_trpk_Main_2BD8 {
    u8 unk_00[0x14];
    app::travelPokeDemo::trpk_InitScene* scene;  // +0x14
    u8 unk_18[0x20 - 0x18];
    void* heap;  // +0x20
};

//! DllBattle:0x00002BD8 f_DllBattle_00002BD8
void f_DllBattle_00002BD8(Unk_trpk_Main_2BD8* self)
{
    self->scene = new (self->heap) app::travelPokeDemo::trpk_InitScene();
    self->scene->owner = (app::travelPokeDemo::trpk_Main*)self;
}
