#include "DllDendouDemo/Unk_DllDendouDemo_0000140C.h"

// runs 0x140C; once it says it has finished, the value at +0x1c, and 1 until then
//! DllDendouDemo:0x00001528 f_DllDendouDemo_00001528
u32 Unk_DllDendouDemo_0000140C::f_DllDendouDemo_00001528() {
    if (f_DllDendouDemo_0000140C()) {
        return m_result;
    }
    return 1;
}
