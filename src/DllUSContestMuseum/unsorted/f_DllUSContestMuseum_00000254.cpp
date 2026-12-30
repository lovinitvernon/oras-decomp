// file: src/main/unsorted/Museum.cpp
//! DllUSContestMuseum:0x00000254 f_DllUSContestMuseum_00000254 set=fpreg
#include "types.h"

// Guessed resource layout for the contest sequence.
struct Display {
    virtual ~Display();
    virtual void vf2();
    virtual void Stop();
};
struct Entry {
    u32 unknown;
    void* buffer;
    u32 reserved;
    Display* display;
    u32 id;
    void* owner;
    u32 active;
};
struct Contest {
    u8 unknown[12];
    Entry* entries[15];
    void* manager;
};
extern "C" void f_DllUSContestMuseum_00000180(void*, u32, u32);
extern "C" void f_DllUSContestMuseum_00000188(void*);
extern "C" void f_DllUSContestMuseum_00000190(void*, u32);

// Stop each active display before releasing its resources.
extern "C" void f_DllUSContestMuseum_00000254(Contest* sequence) {
    for (u32 i = 0; i < 15; ++i) {
        Entry* entry = sequence->entries[i];
        if (entry->active) {
            if (entry->owner)
                f_DllUSContestMuseum_00000180(entry->owner, entry->id, 0);
            entry = sequence->entries[i];
            if (entry) {
                entry->display->Stop();
                entry = sequence->entries[i];
                if (entry->display) {
                    delete entry->display;
                    sequence->entries[i]->display = 0;
                }
            }
            entry = sequence->entries[i];
            if (entry->buffer) {
                f_DllUSContestMuseum_00000188(entry->buffer);
                sequence->entries[i]->buffer = 0;
            }
        }
    }
    f_DllUSContestMuseum_00000190(sequence->manager, 0x5B);
}
