// file: src/main/unsorted/_d0s_code.bin_004408E0.cpp
// file: src/main/unsorted/_ZN6netapp3pss18PssPacketEventListD1Ev__0x004408E0.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x004408E0 _ZN6netapp3pss18PssPacketEventListD1Ev set=fpreg
extern "C" void sub_00134924(void* list, void* first, void** end);
namespace netapp { namespace pss {
class PssPacketEventList {
public:
    virtual ~PssPacketEventList();
    u32 unk_4;
    u32 unk_8;
    void* m_first;
};
PssPacketEventList::~PssPacketEventList() {
    sub_00134924(&unk_8, m_first, &m_first);
}
}}
