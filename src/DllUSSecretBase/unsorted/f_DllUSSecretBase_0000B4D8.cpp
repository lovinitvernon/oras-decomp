#include "DllUSSecretBase/SceneView.h"

// gives the view of a scene its data. All names are guesses.

struct Unk_Inner {
    u8 pad_0[0x901c];
    u8 unk_901C;
};

struct Unk_Holder {
    u8 pad_0[0x10];
    Unk_Inner* unk_10;
};

struct Unk_System {
    u8 pad_0[0x1c];
    Unk_Holder* unk_1C;
};

struct Unk_Part {
    u8 pad_0[0x40];
    u8* unk_40;
};

struct Unk_View {
    u8 pad_0[0x1f8];
    u8* unk_1F8;
    u8 pad_1FC[0xa30];
    Unk_Part part;
};

extern "C" {
u8* f_DllUSSecretBase_000002A8();
Unk_View* f_DllUSSecretBase_00000668(Unk_View*);
Unk_System* f_DllUSSecretBase_000003E8();
}

static Unk_View* GetView(const Unk_SceneView* scene) {
    return scene->GetView();
}

//! DllUSSecretBase:0x0000B4D8 f_DllUSSecretBase_0000B4D8
extern "C" void f_DllUSSecretBase_0000B4D8(Unk_SceneView* scene) {
    Unk_View* view = GetView(scene);
    u8* data = f_DllUSSecretBase_000002A8();
    view->unk_1F8 = data != 0 ? data + 0x698 : 0;
    Unk_Part* part = &f_DllUSSecretBase_00000668(scene->m_view)->part;
    part->unk_40 = &f_DllUSSecretBase_000003E8()->unk_1C->unk_10->unk_901C;
}
