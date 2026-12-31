// file: src/main/unsorted/_d0s_DllField_0000D5FC.cpp
// file: src/DllField/app/pss/pss_top_list/PssPersonalEventList/f_DllField_0000D5CC.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllField:0x0000D5FC _ZN3app3pss12pss_top_list20PssPersonalEventListD1Ev set=fpreg
extern "C" void f_DllField_00000598(void* list, void* first, void** end);
namespace app { namespace pss { namespace pss_top_list {
class PssPersonalEventList {
public:
    virtual ~PssPersonalEventList();
    u32 unk_4;
    void* m_first;
};
PssPersonalEventList::~PssPersonalEventList() {
    f_DllField_00000598(&unk_4, m_first, &m_first);
}
}}}
