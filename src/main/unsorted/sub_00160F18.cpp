#include "types.h"

// Frees a block of NEX's, as nn::nex::RootObject's operator delete does (0x001609E0). All names are
// guesses.

// The 8 bytes before a NEX allocation: the first word is the function that frees the block (0: the heap).
struct Unk_BlockHeader {
    void (*free)(Unk_BlockHeader* block);
    u32 unk_4;
};

void sub_0030182C(void* block);

//! 0x00160F18 sub_00160F18
void sub_00160F18(void* p) {
    if (p == 0) {
        return;
    }
    Unk_BlockHeader* block = static_cast<Unk_BlockHeader*>(p) - 1;
    if (block->free != 0) {
        block->free(block);
    } else {
        sub_0030182C(block);
    }
}
