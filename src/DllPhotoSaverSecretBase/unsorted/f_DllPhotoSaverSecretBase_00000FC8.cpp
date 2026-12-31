// file: src/main/unsorted/_d0s_DllPhotoSaverSecretBase_00000FC8.cpp
// file: src/main/unsorted/_ZN3app19PhotoSaverViewLowerD0Ev__DllPhotoSaverSecretBase_0x00001078.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};


//! DllPhotoSaverSecretBase:0x00000FC8 _ZN3app19PhotoSaverViewLowerD0Ev
class t_DllPhotoSaverSecretBase_00000300 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPhotoSaverSecretBase_00000300();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x70];
};

class t_DllPhotoSaverSecretBase_00000210 { public: ~t_DllPhotoSaverSecretBase_00000210(); u32 unk_0; };
class Unk_InputListener {
public:
    virtual void lf0();
};
extern "C" void* f_DllPhotoSaverSecretBase_00000218(void* view);
extern "C" void f_DllPhotoSaverSecretBase_00000220(void* layout);
extern "C" void f_DllPhotoSaverSecretBase_00000228(void* layout);
extern "C" void f_DllPhotoSaverSecretBase_00000230(void* view);
extern "C" void f_DllPhotoSaverSecretBase_000002F8(void* view);
namespace app {
class PhotoSaverViewLower : public t_DllPhotoSaverSecretBase_00000300, public Unk_InputListener {
public:
    virtual ~PhotoSaverViewLower();
    void End() {
        PhotoSaverViewLower* view = this;
        if (view->unk_80 != 0) {
            delete view->unk_80;
            view->unk_80 = 0;
        }
        if (unk_84 != 0) {
            delete unk_84;
            unk_84 = 0;
        }
        f_DllPhotoSaverSecretBase_00000220(f_DllPhotoSaverSecretBase_00000218(this));
        f_DllPhotoSaverSecretBase_00000228(f_DllPhotoSaverSecretBase_00000218(this));
        f_DllPhotoSaverSecretBase_00000230(this);
        f_DllPhotoSaverSecretBase_000002F8(this);
    }
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    u8 pad_78[8];
    t_DllPhotoSaverSecretBase_00000210* unk_80;
    Unk_Owned* unk_84;
};
PhotoSaverViewLower::~PhotoSaverViewLower() {
    End();
}
}
