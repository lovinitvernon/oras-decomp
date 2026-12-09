#ifndef DLLBATTLE_UNK_HANDLERTABLE_H
#define DLLBATTLE_UNK_HANDLERTABLE_H

#include "types.h"

// an entry of a constant table of handlers: a number (an event, a guess) and the function
// that handles it. the names and the handler's type are guesses: only the 8-byte layout,
// a word and then a code address, is the game's.
struct Unk_HandlerEntry {
    u32 event;
    void (*handler)();
};

#endif
