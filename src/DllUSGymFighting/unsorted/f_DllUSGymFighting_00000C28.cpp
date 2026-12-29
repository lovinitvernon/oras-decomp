// file: src/main/unsorted/_ZN5field30FieldUniqueSequenceGymFightingD0Ev__DllUSGymFighting_0x00000C28.cpp
//! DllUSGymFighting:0x00000C28 _ZN5field30FieldUniqueSequenceGymFightingD0Ev set=fpreg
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
class FieldUniqueSequenceGymFighting : public FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequenceGymFighting();
    u8 pad_4[0x10];
    t_00381E20 m_parts[9];
};
FieldUniqueSequenceGymFighting::~FieldUniqueSequenceGymFighting() {
}
}
