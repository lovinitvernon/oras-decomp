// file: src/main/unsorted/trainC50.cpp
//! DllTrainingAppManager:0x00000C50 _ZN3app8training11app_manager4ProcD1Ev
#include "types.h"
// Field names, layouts and helper types are guesses.
extern "C" void f_DllTrainingAppManager_000002B8(void*);
namespace gfl { namespace proc {
struct BaseProcess {
    u8 pad[16];
    void* data;
    u8 reserved[8];
    virtual ~BaseProcess() {
        void* owned = data;
        if (owned) { f_DllTrainingAppManager_000002B8(owned); data = 0; }
    }
};
}}
namespace app { namespace sparring {
struct SparringNet { virtual ~SparringNet(); };
}
namespace training { namespace app_manager {
// Heap type named by its imported destructor.
struct t_DllTrainingAppManager_000002B0 {
    u8 storage[24];
    ~t_DllTrainingAppManager_000002B0();
};
extern "C" void f_DllTrainingAppManager_000002A8(t_DllTrainingAppManager_000002B0*);
struct Entry { virtual ~Entry(); virtual void release(); };
struct Proc : gfl::proc::BaseProcess {
    void* context;
    t_DllTrainingAppManager_000002B0 heap;
    u8 padProc[108];
    Entry* entries[5];
    u8 buffers[0x520];
    sparring::SparringNet* net;
    void clearEntries() {
        for (int i = 0; i < 5; ++i) {
            if (entries[i]) {
                entries[i]->release();
                entries[i] = 0;
            }
        }
    }
    virtual ~Proc();
};
Proc::~Proc() {
    clearEntries();
    if (net) {
        delete net;
        net = 0;
    }
    f_DllTrainingAppManager_000002A8(&heap);
}
}}}
