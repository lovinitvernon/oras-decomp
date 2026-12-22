#include "types.h"

// The functions that read the replies of NEX's remote calls (ProtocolCalls_*.cpp put them in their
// tables): each reads one result into the place the caller gave for it, or, when it gave none, into
// one that is thrown away. Every name here is a guess from the code.

namespace nn {
namespace nex {

class Reader;

class Unk_ReplyContext {
public:
    void* sub_001722D0(u32 index);  // the place for a result
};

extern "C" void sub_00170CD8(Reader& reader, bool& value);

inline void GetFlag(Reader& reader, bool& value) {
    Reader* from = &reader;
    sub_00170CD8(*from, value);
}

inline void ReadFlag(Reader& reader, Unk_ReplyContext* context, u32 index) {
    bool* result = static_cast<bool*>(context->sub_001722D0(index));
    if (result) {
        bool& value = *result;
        GetFlag(reader, value);
    } else {
        bool skipped;
        GetFlag(reader, skipped);
    }
}

//! 0x0028FB90 sub_0028FB90
extern "C" void sub_0028FB90(Reader& reader, Unk_ReplyContext* context) {
    ReadFlag(reader, context, 0);
}

//! 0x00294A5C sub_00294A5C
extern "C" void sub_00294A5C(Reader& reader, Unk_ReplyContext* context) {
    ReadFlag(reader, context, 0);
}

}  // namespace nex
}  // namespace nn
