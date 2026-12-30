// file: src/main/unsorted/sub_00279F5C.cpp
// Layout, field names and signatures are guesses.
//! 0x00279F5C _ZN2nn3nex21UdsSocketTransportJobD0Ev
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

struct Job : RefCountedObject {
    virtual ~Job();
};

struct UdsSocketTransportJob : Job {
    virtual ~UdsSocketTransportJob();
};

UdsSocketTransportJob::~UdsSocketTransportJob() {}
inline Job::~Job() {}
inline RefCountedObject::~RefCountedObject() {
    setCount(0);
}
inline void RefCountedObject::setCount(int value) { references = value; }
} }

