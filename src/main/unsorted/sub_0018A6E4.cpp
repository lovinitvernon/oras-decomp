#include "types.h"

// Frees a text of NEX's: its block starts 4 bytes before it. All names are guesses.

// The 8 bytes before a NEX allocation: the first word is the function that frees the block (0: the heap).
struct Unk_BlockHeader {
    void (*free)(Unk_BlockHeader* block);
    u32 unk_4;
};

void sub_0030182C(void* block);

inline void Free(void* p) {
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

//! 0x0018A6E4 sub_0018A6E4
void sub_0018A6E4(void*, char* text) {
    if (text != 0) {
        Free(text - 4);
    }
}
