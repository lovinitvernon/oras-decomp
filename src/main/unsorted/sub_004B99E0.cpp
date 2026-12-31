// file: src/main/unsorted/004B99E0.cpp
//! 0x004B99E0 sub_004B99E0
// Node, interface and helper signatures are guesses, as in sub_00315FA4.
struct Node;
extern "C" void sub_004B99F8(Node*);
struct Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual Node* GetNode();
};
extern "C" void sub_004B99E0(Owner* owner) {
    sub_004B99F8(owner->GetNode());
}
