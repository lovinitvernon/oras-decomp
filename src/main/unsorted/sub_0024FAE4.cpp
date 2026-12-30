// file: src/main/unsorted/sub_0024FAE4.cpp
// Layout, field names and signatures are guesses.
//! 0x0024FAE4 _ZN2nn3nex16RefCountedObjectD0Ev
void sub_0030182C(void* block);

namespace nn { namespace nex {
struct BlockHeader {
    void (*release)(BlockHeader*);
    unsigned size;
};

struct RootObject {
    static void operator delete(void* p) {
        if (p) {
            BlockHeader* block = static_cast<BlockHeader*>(p) - 1;
            if (block->release)
                block->release(block);
            else
                sub_0030182C(block);
        }
    }
};

struct RefCountedObject : RootObject {
    virtual ~RefCountedObject();
    void setCount(int value);
    int references;
};

RefCountedObject::~RefCountedObject() {
    setCount(0);
}
inline void RefCountedObject::setCount(int value) { references = value; }
} }

