#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
bool f_DllPssConfig_000002C8(void*, u32, u32);
void f_DllPssConfig_000002D0(void*, u32);
}

class Unk_ConfigCallback {
public:
    virtual void Run();
};

struct Unk_ConfigBase {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x5c];
    u32 unk_70;
};

struct Unk_ConfigListener {
    u32 unk_0;
};

struct Unk_Config : Unk_ConfigBase, Unk_ConfigListener {
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;
    Unk_ConfigCallback* unk_7C;
};

extern "C" {
void f_DllPssConfig_00000FF0(Unk_Config*);
void f_DllPssConfig_00001110(Unk_Config*, u32);
}

static inline void Open(Unk_Config* config, u32 kind) {
    switch (kind) {
    case 0:
    case 4:
    case 5:
    case 6:
        f_DllPssConfig_00000FF0(config);
        break;
    case 1:
    case 2:
    case 3:
        f_DllPssConfig_00001110(config, 0);
        break;
    }
}

static inline bool HandleInput(Unk_Config* config, void* input) {
    if (f_DllPssConfig_000002C8(input, 0x20, 0)) {
        if (config->unk_78 == 0) {
            if (config->unk_79 != 0 && config->unk_7A != 0) {
                Open(config, config->unk_7A);
            } else {
                f_DllPssConfig_000002D0(config->unk_10, 0xE);
            }
        }
        return false;
    }
    if (!f_DllPssConfig_000002C8(input, 0x40, 0)) {
        return true;
    }
    if (config->unk_7C != 0 && config->unk_78 == 0) {
        config->unk_7C->Run();
    }
    return false;
}

//! DllPssConfig:0x00001C58 f_DllPssConfig_00001C58
extern "C" bool f_DllPssConfig_00001C58(Unk_ConfigListener* listener, void* input) {
    Unk_Config& config = static_cast<Unk_Config&>(*listener);
    return HandleInput(&config, input);
}
