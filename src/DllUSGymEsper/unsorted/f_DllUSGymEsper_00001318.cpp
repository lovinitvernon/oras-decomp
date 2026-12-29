// file: src/main/unsorted/_ZN5field27FieldUniqueSequenceGymEsperD0Ev__DllUSGymEsper_0x00001318.cpp
//! DllUSGymEsper:0x00001318 _ZN5field27FieldUniqueSequenceGymEsperD0Ev set=fpreg
#include "types.h"
struct t_00381E20 {
    ~t_00381E20();
    u8 pad_0[0x1C];
};
namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
class FieldUniqueSequenceGymEsper : public FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequenceGymEsper();
    u8 pad_4[0x1C];
    t_00381E20 m_parts[13];
};
FieldUniqueSequenceGymEsper::~FieldUniqueSequenceGymEsper() {
}
}
