#include "DllUSSecretBase/SceneView.h"

// A function the module has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012). What shows the call: DllUSSecretBase:0x0000B4D8 loads the view to r0 and only then copies it
// to the register that keeps it. The compiler alone loads it there directly.

// inlined: _ZNK13Unk_SceneView7GetViewEv
Unk_View* Unk_SceneView::GetView() const {
    return m_view;
}
