#include "types.h"

// A function the executable has no copy of: the linker put its one instruction in place of the call and left it
// out (docs/decisions/0012). What shows the call, in 0x0041392C: the encoder on the stack is first put in r0 and the
// word is stored from there. The method's name is a guess.
namespace imgdb {
class JpegEncoder {
public:
    void SetKind(u32 kind);
    u8 pad_0[0x3C];
    u32 m_kind;
};
}

// inlined: _ZN5imgdb11JpegEncoder7SetKindEj
void imgdb::JpegEncoder::SetKind(u32 kind) {
    m_kind = kind;
}
