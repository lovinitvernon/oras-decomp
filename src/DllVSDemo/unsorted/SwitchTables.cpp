#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DemoScene {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x78];
    u32 unk_7C;

    void SetMode(bool mode) { unk_7C = mode ? 1 : 0; }
};

class Unk_DemoLoader {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Release();
    virtual void vf9();
    virtual void Close();
    virtual bool IsLoaded();
    virtual bool IsDone();
    virtual void Start();
};

struct Unk_Demo {
    u8 pad_0[0x4];
    Unk_DemoScene* unk_4;
    Unk_DemoLoader* unk_8;
    u32 unk_C;
    u8 pad_10[0x1c];
    u8 unk_2C;
};

extern "C" {
void f_DllVSDemo_00000198(Unk_DemoScene*, u32);
void f_DllVSDemo_000001E0(void*, u32, u32, u32, u32);
void f_DllVSDemo_000001E8(void*);
u8 f_DllVSDemo_00000424(Unk_Demo*);
void f_DllVSDemo_000004E8(Unk_Demo*);
}

static inline void Release(Unk_Demo* demo) {
    if (demo->unk_4 != 0) {
        demo->unk_4->SetMode(false);
    }
    if (demo->unk_8 != 0) {
        demo->unk_8->Close();
        if (demo->unk_8 != 0) {
            demo->unk_8->Release();
            demo->unk_8 = 0;
        }
    }
    if (demo->unk_4 != 0) {
        demo->unk_4->Release();
        demo->unk_4 = 0;
    }
    f_DllVSDemo_000001E8(&demo->unk_C);
}

static inline u8 Start(Unk_Demo* demo) {
    f_DllVSDemo_000001E0(&demo->unk_C, 0xD8, 0x100000, 0xD9, 0x200000);
    f_DllVSDemo_000004E8(demo);
    f_DllVSDemo_00000198(demo->unk_4, 0);
    return 1;
}

static inline u8 Load(Unk_Demo* demo) {
    if (!demo->unk_8->IsLoaded()) {
        return 1;
    }
    demo->unk_8->Start();
    f_DllVSDemo_00000198(demo->unk_4, 1);
    return 2;
}

static inline u8 Finish(Unk_Demo* demo) {
    if (demo->unk_8 != 0 && !demo->unk_8->IsDone()) {
        return 3;
    }
    Release(demo);
    return 4;
}

//! DllVSDemo:0x000007F4 f_DllVSDemo_000007F4
extern "C" bool f_DllVSDemo_000007F4(Unk_Demo* demo) {
    switch (demo->unk_2C) {
    case 0:
        demo->unk_2C = Start(demo);
        break;
    case 1:
        demo->unk_2C = Load(demo);
        break;
    case 2:
        demo->unk_2C = f_DllVSDemo_00000424(demo);
        break;
    case 3:
        demo->unk_2C = Finish(demo);
        if (demo->unk_2C != 4) {
            return true;
        }
    case 4:
        return false;
    }
    if (demo->unk_4 != 0) {
        demo->unk_4->Update();
    }
    return true;
}
