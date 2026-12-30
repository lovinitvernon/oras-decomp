// file: src/main/unsorted/sub_0053FC64.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FC64 sub_0053FC64
namespace nn { namespace nex {
struct StepSequenceJob { class Step; };
} }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FC64(Callback<nn::nex::StepSequenceJob, nn::nex::StepSequenceJob::Step*>* self) {
    (self->owner->*self->method)(self->argument);
}

