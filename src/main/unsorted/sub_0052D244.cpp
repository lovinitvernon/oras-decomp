// file: src/main/unsorted/sub_0052D244.cpp
// Layout, field names and signatures are guesses.
//! 0x0052D244 _ZN2nn3nex13MethodCallJobINS0_19CallContextRegisterEiNS0_11PeriodicJobEED0Ev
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

struct PeriodicJob : Job { virtual ~PeriodicJob() {} };
class CallContextRegister;
template<class T, class Arg, class Base>
struct MethodCallJob : Base {
    virtual ~MethodCallJob();
};

template<class T, class Arg, class Base>
MethodCallJob<T, Arg, Base>::~MethodCallJob() {}
template MethodCallJob<CallContextRegister, int, PeriodicJob>::~MethodCallJob();
inline Job::~Job() {}
inline RefCountedObject::~RefCountedObject() {
    setCount(0);
}
inline void RefCountedObject::setCount(int value) { references = value; }
} }

