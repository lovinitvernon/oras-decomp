// file: src/main/unsorted/_ZN10t_00236E48D1Ev__0x00236E48.cpp
#include "types.h"

extern "C" void sub_0030182C(void* header);

// The block's header, 8 bytes in front of it, may name its own way back.
struct Unk_AllocHeader {
    void (*free)(Unk_AllocHeader* header);
    u32 unk_4;
};

extern "C" inline void sub_00160F18(void* memory) {
    if (memory == 0) {
        return;
    }
    {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(memory) - 1;
        if (header->free != 0) {
            header->free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

#include "nn/nex/MemAllocator.h"

// Two maps of a NEX object and their end. Every name is a guess.
namespace nn {
namespace nex {
class Unk_Value_00553438;
class Unk_Value_0055B890;
}
}

typedef std::map<u32, nn::nex::Unk_Value_0055B890*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, nn::nex::Unk_Value_0055B890*> > > First;
typedef std::map<u32, nn::nex::Unk_Value_00553438*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, nn::nex::Unk_Value_00553438*> > > Second;

struct t_00236E48 {
    u32 unk_0;
    First first;
    Second second;
    ~t_00236E48();
    bool Remove(u32 id);
};

//! 0x00236E48 _ZN10t_00236E48D1Ev set=fpreg
t_00236E48::~t_00236E48() {}

// A member that uses the map; not an address of the game.
bool t_00236E48::Remove(u32 id) {
    Second::iterator it = second.find(id);
    if (it == second.end()) {
        return true;
    }
    second.erase(it);
    return true;
}
