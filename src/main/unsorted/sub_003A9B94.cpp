// file: src/main/unsorted/sub_003A9B94.cpp
#include "types.h"
//! 0x003A9B94 sub_003A9B94 set=fpreg
struct Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(void* a);
};
extern "C" void sub_003A9B94(void* a, void* b, Obj* o) {
    o->v4C();
    o->v5C(a);
}
