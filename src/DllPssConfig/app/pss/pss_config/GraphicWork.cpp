#include "app/ui/UIInputListener.h"
#include "app/ui/UIView.h"

// The key input of the PSS settings screen. The classes and their bases are the game's own (its type information);
// the names of methods, functions and fields are guesses.
//
// GraphicWork overrides slot 6 of its second base, UIInputListener. The compiler writes that method twice: 0x00000B6C
// for GraphicWork itself (slot 13) and 0x00001C58 for a caller that holds the UIInputListener, which first moves `this`
// back by 0x74. The next slot is the same kind of pair (0x00000C64 and 0x00001D48).

extern "C" {
bool f_DllPssConfig_000002C8(u32 input, u32 key, u32);
void f_DllPssConfig_000002D0(void*, u32 sound);
void f_DllPssConfig_00000FF0(void* work);
void f_DllPssConfig_00001110(void* work, u32 page);
}

namespace app {
namespace pss {
namespace pss_config {

class PssConfigUIListener {
public:
    virtual void OnCancel();
};

class GraphicWork : public ::app::ui::UIView, public ::app::ui::UIInputListener {
public:
    virtual bool UIInputListener_vf6(u32 input);

private:
    void LeavePage();
    void ShowFirstPage();

    bool m_busy;
    bool m_hasPage;
    u8 m_page;
    PssConfigUIListener* m_listener;
};

inline void GraphicWork::LeavePage() {
    switch (m_page) {
    case 0:
    case 4:
    case 5:
    case 6:
        f_DllPssConfig_00000FF0(this);
        break;
    case 1:
    case 2:
    case 3:
        ShowFirstPage();
        break;
    }
}

// A guess, and 0x00000B6C needs it: with the call written in LeavePage 19 words differ (0x00001C58 matches both ways).
// The other calls of 0x00001110 ask for pages 0 to 6.
inline void GraphicWork::ShowFirstPage() {
    f_DllPssConfig_00001110(this, 0);
}

//! DllPssConfig:0x00000B6C _ZN3app3pss10pss_config11GraphicWork19UIInputListener_vf6Ej
//! DllPssConfig:0x00001C58 _ZThn116_N3app3pss10pss_config11GraphicWork19UIInputListener_vf6Ej
bool GraphicWork::UIInputListener_vf6(u32 input) {
    if (f_DllPssConfig_000002C8(input, 0x20, 0)) {
        if (!m_busy) {
            if (m_hasPage && m_page != 0) {
                LeavePage();
            } else {
                f_DllPssConfig_000002D0(field_10, 0xE);
            }
        }
        return false;
    }
    if (!f_DllPssConfig_000002C8(input, 0x40, 0)) {
        return true;
    }
    if (m_listener != 0 && !m_busy) {
        m_listener->OnCancel();
    }
    return false;
}

}
}
}
