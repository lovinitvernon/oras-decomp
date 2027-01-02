// file: src/main/unsorted/fish11F8.cpp
//! DllFieldEventFishing:0x000011F8 f_DllFieldEventFishing_000011F8 set=fpreg
#include "types.h"

// Field names, layouts and helper signatures are guesses.
// Decision 0010: the default set differs in the saved registers for the base and mode.
class Unk_Model {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void SetRate(f32 rate, u32 slot); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual bool IsOver(u32 part);
    virtual void vfF8(); virtual void vfFC();
    virtual void SetMode(u32 mode, u32 slot);
    virtual void vf104();
    virtual void Bind(void* resource, void* part, u32 flags, u32 slot, s32 index, u32 option);
};
struct Unk_FishingEvent {
    u8 pad[0x5c];
    void* resource;
    void* other;
    void* parts[24];
    Unk_Model* model;
};

extern "C" void f_DllFieldEventFishing_000011F8(Unk_FishingEvent* me, u32 base, u32 mode) {
    for (s32 i = 0; i < 4; ++i) {
        me->model->Bind(0, 0, 0, i, -1, 0);
        me->model->Bind(me->resource, me->parts[base + i], 0, i, -1, 0);
        me->model->SetRate(1.0f, i);
        me->model->SetMode(mode, i);
    }
}
