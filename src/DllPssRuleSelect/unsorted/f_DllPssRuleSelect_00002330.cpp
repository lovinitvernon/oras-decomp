// file: src/main/unsorted/_d0s_DllPssRuleSelect_00002330.cpp
// file: src/main/unsorted/_ZN3app3pss15pss_rule_select11GraphicWorkD0Ev__DllPssRuleSelect_0x0000239C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! DllPssRuleSelect:0x00002330 _ZN3app3pss15pss_rule_select11GraphicWorkD0Ev set=fpreg
class Unk_Owned { public:  virtual ~Unk_Owned(); };
extern "C" void f_DllPssRuleSelect_000002E8(void* view);
extern "C" void f_DllPssRuleSelect_000002F0(void* view);
class t_DllPssRuleSelect_000002F8 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual ~t_DllPssRuleSelect_000002F8();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    u8 pad_4[0x70];
};
class Unk_Listener { public: virtual void l0(); };
namespace app { namespace pss { namespace pss_rule_select {
class GraphicWork : public ::t_DllPssRuleSelect_000002F8, public ::Unk_Listener {
public:
    virtual ~GraphicWork();
    u8 pad_78[0x8];
    ::Unk_Owned* m_80;
};
GraphicWork::~GraphicWork() {
    if (m_80 != 0) {
        delete m_80;
        m_80 = 0;
    }
    f_DllPssRuleSelect_000002E8(this);
    f_DllPssRuleSelect_000002F0(this);
}
} } }
