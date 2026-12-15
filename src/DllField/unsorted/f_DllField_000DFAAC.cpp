#include "types.h"

// field::mmodel::DrawCodeVanishMesh virtual slot 6 (forwards to slot 5)
struct Unk_DrawCodeBase_Slot6 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(void* arg);
};

//! DllField:0x000DFAAC f_DllField_000DFAAC
void f_DllField_000DFAAC(Unk_DrawCodeBase_Slot6* self, void* arg) {
    self->v5(arg);
}
