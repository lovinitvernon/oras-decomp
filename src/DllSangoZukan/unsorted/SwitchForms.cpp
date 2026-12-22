#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_ZukanStep {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Update();
    virtual bool Step0();
    virtual bool Step1();
    virtual bool Step2();
    virtual bool Step3();
    virtual bool Step4();
    virtual bool Step5();
    virtual bool Step6();
    virtual bool Step7();
    virtual bool Step8();
    virtual bool Step9();
    virtual bool Step10();
    virtual bool Step11();
    u8 unk_4;
};

//! DllSangoZukan:0x00015BB0 f_DllSangoZukan_00015BB0
extern "C" void f_DllSangoZukan_00015BB0(Unk_ZukanStep* object) {
    object->Update();
    bool done;
    do {
        switch (object->unk_4) {
        case 1:
            done = object->Step1();
            break;
        case 2:
            done = object->Step2();
            break;
        case 3:
            done = object->Step3();
            break;
        case 4:
            done = object->Step4();
            break;
        case 5:
            done = object->Step5();
            break;
        case 6:
            done = object->Step6();
            break;
        case 7:
            done = object->Step7();
            break;
        case 8:
            done = object->Step8();
            break;
        case 9:
            done = object->Step9();
            break;
        case 10:
            done = object->Step10();
            break;
        case 11:
            done = object->Step11();
            break;
        default:
            done = object->Step0();
            break;
        }
    } while (!done);
}
