// file: src/main/unsorted/00240C98.cpp
//! 0x00240C98 _ZN2nn3nex15StepSequenceJobD0Ev

// Layout, field names and signatures are guesses.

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

struct StepSequenceJob : Job {
    virtual ~StepSequenceJob();
};

StepSequenceJob::~StepSequenceJob() {}
inline Job::~Job() {}
inline RefCountedObject::~RefCountedObject() {
    setCount(0);
}
inline void RefCountedObject::setCount(int value) { references = value; }
} }


