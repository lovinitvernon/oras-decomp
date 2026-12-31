// file: src/main/unsorted/_d0s_code.bin_00460880.cpp
// file: src/main/unsorted/_ZN8savedata19PssPersonalSaveDataD0Ev__0x00460880.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00460880 _ZN8savedata19PssPersonalSaveDataD0Ev
extern "C" void sub_003016E0(void* dst, u32 size);
namespace savedata {
class SaveDataInterface {
public:
    virtual ~SaveDataInterface() {}
};
class PssPersonalSaveData : public SaveDataInterface {
public:
    virtual ~PssPersonalSaveData();
    u32 unk_4;
    u8 m_data[0x4E28];
};
PssPersonalSaveData::~PssPersonalSaveData() {
    sub_003016E0(m_data, sizeof(m_data));
}
}
