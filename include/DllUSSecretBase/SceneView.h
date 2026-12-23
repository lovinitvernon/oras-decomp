#ifndef DLLUSSECRETBASE_SCENEVIEW_H
#define DLLUSSECRETBASE_SCENEVIEW_H

#include "types.h"

struct Unk_View;

// The scene that DllUSSecretBase:0x0000B4D8 sets up. The class and all names are guesses.
struct Unk_SceneView {
    Unk_View* GetView() const;  // left out by the linker: src/DllUSSecretBase/inlined/SceneView.cpp

    u8 pad_0[0x1c4];
    Unk_View* m_view;
};

#endif
