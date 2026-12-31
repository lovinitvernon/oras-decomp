// file: src/main/unsorted/00160A04.cpp
//! 0x00160A04 sub_00160A04
#include "types.h"

// Inferred from the cancellation path in sub_0017ECCC and refcounting in sub_00171334.
struct Error {
    Error(u32 c, const char* f, int l) : code(c), file(f), line(l) {}
    u32 code;
    const char* file;
    int line;
};
struct Call;
extern "C" const char data_0059CFB8[];
extern "C" void sub_00178584(Call*, u32, Error, u32);
struct Listener {
    virtual ~Listener();
    virtual void Notify();
};
inline int Add(int* value, int delta) {
    int result;
    int amount = delta;
    do {
        int old = __ldrex(value);
        result = old + amount;
    } while (__strex(result, value) != 0);
    return result;
}
struct Call {
    virtual void vf0();
    virtual void Destroy();
    int references;
    bool ended;
    u8 pad9[7];
    u8 state;
    u8 pad11[0x3F];
    Listener* listener;

    bool End() {
        if (ended) return false;
        ended = true;
        return true;
    }
    void Release() {
        int left = Add(&references, -1);
        if (left == 0 && End()) {
            Destroy();
        }
    }
};

inline bool Finished(u32 state) {
    return state == 2 || state == 3 || state == 4;
}

extern "C" bool sub_00160A04(Call* call, u32 state) {
    if (Finished(call->state))
        return true;
    if (call->state != 1)
        return false;
    if (!Finished(state))
        return false;
    Add(&call->references, 1);
    sub_00178584(call, state, Error(0x80010001, data_0059CFB8, 111), 0);
    if (call->listener)
        call->listener->Notify();
    call->Release();
    return true;
}





