#include "types.h"

// Runs the destructor sub_002B00D4 and frees the memory with the function its header names. All names are guesses.

#include "Unk_AllocHeader.h"

void* sub_002B00D4(void* object);
void sub_0030182C(Unk_AllocHeader* header);

//! 0x002B00A4 sub_002B00A4
void sub_002B00A4(void* object) {
    void* memory = sub_002B00D4(object);
    if (memory) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(memory) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}
