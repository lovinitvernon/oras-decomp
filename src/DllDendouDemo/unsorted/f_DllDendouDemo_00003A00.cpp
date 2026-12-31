// file: src/main/unsorted/_d0s_DllDendouDemo_00003A00.cpp
// file: src/main/unsorted/_ZN3app11dendou_demo9PokeModelD1Ev__DllDendouDemo_0x000039C4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllDendouDemo:0x00003A00 _ZN3app11dendou_demo9PokeModelD1Ev set=fpreg
struct t_DllDendouDemo_000007A8 { ~t_DllDendouDemo_000007A8(); u32 unk_0; };
extern "C" void f_DllDendouDemo_000007A0(t_DllDendouDemo_000007A8* model);
namespace app { namespace dendou_demo {
class PokeModel {
public:
    virtual ~PokeModel();
    u8 pad_4[0x10];
    ::t_DllDendouDemo_000007A8* m_14;
};
PokeModel::~PokeModel() {
    f_DllDendouDemo_000007A0(m_14);
    delete m_14;
}
} }
