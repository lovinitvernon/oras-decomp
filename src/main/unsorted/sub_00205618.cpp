// file: src/main/unsorted/_ZN2nn3nex10StationURLD1Ev__0x00205618.cpp
#include "nn/nex/MemAllocator.h"

// The destructor of NEX's StationURL. The class name is from the game's type information; every
// other name is a guess.
extern "C" void sub_0030182C(void* block);  // the heap free NEX's blocks go to

// a NEX allocation carries 8 bytes before the object, the first word the function that frees
// the block (0: the heap)
struct Unk_BlockHeader {
    void (*m_free)(Unk_BlockHeader* block);
    u32 unk_4;
};

inline void sub_00160F18(void* memory) {
    if (memory == 0) {
        return;
    }
    Unk_BlockHeader* block = static_cast<Unk_BlockHeader*>(memory) - 1;
    if (block->m_free != 0) {
        block->m_free(block);
    } else {
        sub_0030182C(block);
    }
}

namespace nn {
namespace nex {
class StationURL;
}
}
extern "C" void sub_002053D0(nn::nex::StationURL* url, u32);

//! 0x00205618 _ZN2nn3nex10StationURLD1Ev
namespace nn {
namespace nex {

class RootObject {
public:
    static void operator delete(void* memory) { sub_00160F18(memory); }
};

class Unk_Text {
public:
    virtual ~Unk_Text();
};

class Unk_Value_00188A88;
class Unk_Value_00189228;

class StationURL : public RootObject {
public:
    virtual ~StationURL();

private:
    typedef qMap<u32, Unk_Value_00189228*> NumberMap;
    typedef qMap<u32, Unk_Value_00188A88*>::Base TextMap;

    Unk_Text* m_text;
    u32 unk_8;
    NumberMap m_numbers;
    TextMap m_texts;
    TextMap m_names;
};

StationURL::~StationURL() {
    sub_002053D0(this, 0);
    delete m_text;
}

}  // namespace nex
}  // namespace nn
