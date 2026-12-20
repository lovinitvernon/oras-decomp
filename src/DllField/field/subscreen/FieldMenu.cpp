// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void f_DllField_000002D8(void*);  // a guess: frees what it is given

namespace field {
namespace subscreen {
namespace pss {
namespace interfare_guide {
class InterfareGuideListener {
public:
    virtual void InterfareGuideListener_vf0();  // a guess: the interface's first slot
};
}
}
}
}

namespace netapp {
namespace pss {
class PssTrainingItemListener {
public:
    virtual void PssTrainingItemListener_vf0();  // a guess: the interface's first slot
};
}
}

namespace xy_system {
namespace event {
class SystemEventListener {
public:
    virtual void SystemEventListener_vf0();  // a guess: the interface's first slot
};
}
}

namespace field {
namespace subscreen {
namespace pmn {
class PMN_PageChangeListener {
public:
    virtual void PMN_PageChangeListener_vf0();  // a guess: the interface's first slot
};
}
}
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { f_DllField_000002D8(m_14); m_14 = 0; }
    }
};
}
}

namespace field {
class SubWindowProc : public ::gfl::proc::BaseProcess {
public:
    u8 pad_18[12];  // to the next base
    virtual ~SubWindowProc() {
    }
};
}

namespace field {
namespace subscreen {
class FieldMenu : public ::field::SubWindowProc, public ::field::subscreen::pss::interfare_guide::InterfareGuideListener, public ::netapp::pss::PssTrainingItemListener, public ::xy_system::event::SystemEventListener, public ::field::subscreen::pmn::PMN_PageChangeListener {
public:
    virtual ~FieldMenu();
};
//! DllField:0x000D19E4 _ZN5field9subscreen9FieldMenuD1Ev
//! DllField:0x000D19AC _ZN5field9subscreen9FieldMenuD0Ev
FieldMenu::~FieldMenu() {
}
}
}
