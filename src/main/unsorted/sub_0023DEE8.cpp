// file: src/main/unsorted/0023DEE8.cpp
//! 0x0023DEE8 _ZN2nn3nex15SocketTransport12TransportJobD0Ev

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

struct SocketTransport { struct TransportJob; };
struct SocketTransport::TransportJob : Job {
    virtual ~TransportJob();
};

SocketTransport::TransportJob::~TransportJob() {}
inline Job::~Job() {}
inline RefCountedObject::~RefCountedObject() {
    setCount(0);
}
inline void RefCountedObject::setCount(int value) { references = value; }
} }


