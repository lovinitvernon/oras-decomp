// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_00046C5C.cpp
#include "types.h"

// Class guess: only the slot (vtable offset 0xA0) comes from the game.
class Unk46C5C {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual int GetKind(u32 arg); // vtable +0xA0
};

//! DllBattle:0x00046C5C f_DllBattle_00046C5C
bool f_DllBattle_00046C5C(Unk46C5C* obj, u32 arg) {
    switch (obj->GetKind(arg)) {
    case 0x67:
        return false;
    case 0x68:
        return true;
    }
    return false;
}
