// file: src/main/unsorted/_d0s_code.bin_00420980.cpp
// file: src/main/unsorted/_ZN6gflnet2IrD0Ev__0x00420980.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00420980 _ZN6gflnet2IrD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_NetGlobals { u8 pad_0[0x24]; Unk_Owned* m_ir; };
extern "C" Unk_NetGlobals data_00617970;
class t_0042D840 { public: virtual ~t_0042D840(); };
namespace gflnet {
class Ir : public ::t_0042D840 {
public:
    virtual ~Ir();
};
Ir::~Ir() {
    if (data_00617970.m_ir != 0) {
        delete data_00617970.m_ir;
        data_00617970.m_ir = 0;
    }
}
}
