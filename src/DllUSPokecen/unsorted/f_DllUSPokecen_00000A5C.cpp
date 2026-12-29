// file: src/main/unsorted/_ZN5field26FieldUniqueSequencePokecenD1Ev__DllUSPokecen_0x00000A5C.cpp
//! DllUSPokecen:0x00000A5C _ZN5field26FieldUniqueSequencePokecenD1Ev
#include "types.h"
struct t_00381E20 {
    u8 pad[0x1c];
    ~t_00381E20();
};
struct t_00381FD0 {
    u8 pad[0x10];
    ~t_00381FD0();
};
namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
}
namespace field {
class FieldUniqueSequencePokecen : public ::field::FieldUniqueSequence {
public:
    u8 pad_4[0x28];
    t_00381FD0 m_2C[1];
    t_00381E20 m_3C[7];
    t_00381E20 m_100[4];
    virtual ~FieldUniqueSequencePokecen();
};
FieldUniqueSequencePokecen::~FieldUniqueSequencePokecen() {
}
}
